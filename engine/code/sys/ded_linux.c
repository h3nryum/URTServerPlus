// Dedicated Linux adapter for the event API in this engine.
#include "../qcommon/q_shared.h"
#include "../qcommon/qcommon.h"
extern char *CON_Input(void);
extern qboolean Sys_GetPacket(netadr_t *,msg_t *);
void Sys_ShowConsole(int level,qboolean quitOnClose){}
qboolean Sys_DetectAltivec(void){return qfalse;}
void S_ClearSoundBuffer(void){}
sysEvent_t Sys_GetEvent(void){
 sysEvent_t e={0}; static byte buf[MAX_MSGLEN]; msg_t msg; netadr_t from={0};
 char *s=CON_Input();
 e.evTime=Sys_Milliseconds();
 if(s){
  e.evType=SE_CONSOLE; e.evPtrLength=strlen(s)+1;
  e.evPtr=Z_Malloc(e.evPtrLength); memcpy(e.evPtr,s,e.evPtrLength);
 }else{
  MSG_Init(&msg,buf,sizeof(buf));
  if(Sys_GetPacket(&from,&msg)){
   e.evType=SE_PACKET; e.evPtrLength=sizeof(from)+msg.cursize;
   e.evPtr=Z_Malloc(e.evPtrLength); memcpy(e.evPtr,&from,sizeof(from));
   memcpy((byte*)e.evPtr+sizeof(from),buf,msg.cursize);
  }
 }
 return e;
}
