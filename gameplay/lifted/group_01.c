#define DATA_MASK 67108863
typedef struct { int words[1024]; int top; int failed; } LiftStack;
#define CELL(address) (*(int *)(address))
#define LEFT words[top - 1]
#define RIGHT words[top]
#define PUSH(value) do { ++top; RIGHT = (value); } while (0)
extern int LiftCall(LiftStack *stack, int sp, int entry);
extern float LiftFloat(int bits);
extern int LiftWord(float value);
extern void LiftCopy(int target, int source, int bytes);

extern int LiftSegment(int entry, int sp);
extern int Lift_0(LiftStack *, int);
extern int Lift_171(LiftStack *, int);
extern int Lift_840(LiftStack *, int);
extern int Lift_1036(LiftStack *, int);
extern int Lift_1230(LiftStack *, int);
extern int Lift_1249(LiftStack *, int);
extern int Lift_1264(LiftStack *, int);
extern int Lift_1383(LiftStack *, int);
extern int Lift_1954(LiftStack *, int);
extern int Lift_2163(LiftStack *, int);
extern int Lift_2294(LiftStack *, int);
extern int Lift_2319(LiftStack *, int);
extern int Lift_2344(LiftStack *, int);
extern int Lift_2589(LiftStack *, int);
extern int Lift_2592(LiftStack *, int);
extern int Lift_2677(LiftStack *, int);
extern int Lift_2950(LiftStack *, int);
extern int Lift_3877(LiftStack *, int);
extern int Lift_5046(LiftStack *, int);
extern int Lift_5096(LiftStack *, int);
extern int Lift_5123(LiftStack *, int);
extern int Lift_5150(LiftStack *, int);
extern int Lift_5274(LiftStack *, int);
extern int Lift_5315(LiftStack *, int);
extern int Lift_5356(LiftStack *, int);
extern int Lift_5441(LiftStack *, int);
extern int Lift_5864(LiftStack *, int);
extern int Lift_6328(LiftStack *, int);
extern int Lift_6369(LiftStack *, int);
extern int Lift_6439(LiftStack *, int);
extern int Lift_6534(LiftStack *, int);
extern int Lift_6575(LiftStack *, int);
extern int Lift_6717(LiftStack *, int);
extern int Lift_6825(LiftStack *, int);
extern int Lift_6939(LiftStack *, int);
extern int Lift_7188(LiftStack *, int);
extern int Lift_7259(LiftStack *, int);
extern int Lift_7367(LiftStack *, int);
extern int Lift_7525(LiftStack *, int);
extern int Lift_7662(LiftStack *, int);
extern int Lift_7805(LiftStack *, int);
extern int Lift_8418(LiftStack *, int);
extern int Lift_8618(LiftStack *, int);
extern int Lift_8745(LiftStack *, int);
extern int Lift_8827(LiftStack *, int);
extern int Lift_9114(LiftStack *, int);
extern int Lift_9287(LiftStack *, int);
extern int Lift_9427(LiftStack *, int);
extern int Lift_11595(LiftStack *, int);
extern int Lift_11612(LiftStack *, int);
extern int Lift_11709(LiftStack *, int);
extern int Lift_11891(LiftStack *, int);
extern int Lift_12033(LiftStack *, int);
extern int Lift_12344(LiftStack *, int);
extern int Lift_12401(LiftStack *, int);
extern int Lift_12689(LiftStack *, int);
extern int Lift_12951(LiftStack *, int);
extern int Lift_13132(LiftStack *, int);
extern int Lift_13179(LiftStack *, int);
extern int Lift_13242(LiftStack *, int);
extern int Lift_14094(LiftStack *, int);
extern int Lift_14269(LiftStack *, int);
extern int Lift_14426(LiftStack *, int);
extern int Lift_14625(LiftStack *, int);
extern int Lift_14760(LiftStack *, int);
extern int Lift_14961(LiftStack *, int);
extern int Lift_15186(LiftStack *, int);
extern int Lift_16094(LiftStack *, int);
extern int Lift_16126(LiftStack *, int);
extern int Lift_16201(LiftStack *, int);
extern int Lift_16245(LiftStack *, int);
extern int Lift_16283(LiftStack *, int);
extern int Lift_16319(LiftStack *, int);
extern int Lift_16328(LiftStack *, int);
extern int Lift_16346(LiftStack *, int);
extern int Lift_16398(LiftStack *, int);
extern int Lift_16646(LiftStack *, int);
extern int Lift_16685(LiftStack *, int);
extern int Lift_16737(LiftStack *, int);
extern int Lift_16817(LiftStack *, int);
extern int Lift_16934(LiftStack *, int);
extern int Lift_17148(LiftStack *, int);
extern int Lift_17154(LiftStack *, int);
extern int Lift_17387(LiftStack *, int);
extern int Lift_17564(LiftStack *, int);
extern int Lift_17754(LiftStack *, int);
extern int Lift_17920(LiftStack *, int);
extern int Lift_18090(LiftStack *, int);
extern int Lift_18112(LiftStack *, int);
extern int Lift_18137(LiftStack *, int);
extern int Lift_18164(LiftStack *, int);
extern int Lift_18177(LiftStack *, int);
extern int Lift_18183(LiftStack *, int);
extern int Lift_20280(LiftStack *, int);
extern int Lift_20297(LiftStack *, int);
extern int Lift_20588(LiftStack *, int);
extern int Lift_20680(LiftStack *, int);
extern int Lift_21186(LiftStack *, int);
extern int Lift_21247(LiftStack *, int);
extern int Lift_21458(LiftStack *, int);
extern int Lift_21493(LiftStack *, int);
extern int Lift_21581(LiftStack *, int);
extern int Lift_21730(LiftStack *, int);
extern int Lift_21770(LiftStack *, int);
extern int Lift_21920(LiftStack *, int);
extern int Lift_22009(LiftStack *, int);
extern int Lift_23092(LiftStack *, int);
extern int Lift_25341(LiftStack *, int);
extern int Lift_25835(LiftStack *, int);
extern int Lift_26038(LiftStack *, int);
extern int Lift_26105(LiftStack *, int);
extern int Lift_26161(LiftStack *, int);
extern int Lift_26212(LiftStack *, int);
extern int Lift_26257(LiftStack *, int);
extern int Lift_26300(LiftStack *, int);
extern int Lift_26390(LiftStack *, int);
extern int Lift_27168(LiftStack *, int);
extern int Lift_29547(LiftStack *, int);
extern int Lift_29913(LiftStack *, int);
extern int Lift_29972(LiftStack *, int);
extern int Lift_30550(LiftStack *, int);
extern int Lift_30993(LiftStack *, int);
extern int Lift_31449(LiftStack *, int);
extern int Lift_31691(LiftStack *, int);
extern int Lift_31729(LiftStack *, int);
extern int Lift_31977(LiftStack *, int);
extern int Lift_32047(LiftStack *, int);
extern int Lift_32117(LiftStack *, int);
extern int Lift_32155(LiftStack *, int);
extern int Lift_32189(LiftStack *, int);
extern int Lift_32254(LiftStack *, int);
extern int Lift_33391(LiftStack *, int);
extern int Lift_33715(LiftStack *, int);
extern int Lift_33740(LiftStack *, int);
extern int Lift_34087(LiftStack *, int);
extern int Lift_34351(LiftStack *, int);
extern int Lift_34364(LiftStack *, int);
extern int Lift_34470(LiftStack *, int);
extern int Lift_34829(LiftStack *, int);
extern int Lift_34964(LiftStack *, int);
extern int Lift_35095(LiftStack *, int);
extern int Lift_36038(LiftStack *, int);
extern int Lift_36123(LiftStack *, int);
extern int Lift_36185(LiftStack *, int);
extern int Lift_36306(LiftStack *, int);
extern int Lift_36489(LiftStack *, int);
extern int Lift_36520(LiftStack *, int);
extern int Lift_36590(LiftStack *, int);
extern int Lift_36639(LiftStack *, int);
extern int Lift_36710(LiftStack *, int);
extern int Lift_36717(LiftStack *, int);
extern int Lift_36779(LiftStack *, int);
extern int Lift_37144(LiftStack *, int);
extern int Lift_37159(LiftStack *, int);
extern int Lift_37279(LiftStack *, int);
extern int Lift_37498(LiftStack *, int);
extern int Lift_37768(LiftStack *, int);
extern int Lift_37914(LiftStack *, int);
extern int Lift_38326(LiftStack *, int);
extern int Lift_38355(LiftStack *, int);
extern int Lift_39238(LiftStack *, int);
extern int Lift_39253(LiftStack *, int);
extern int Lift_39338(LiftStack *, int);
extern int Lift_39383(LiftStack *, int);
extern int Lift_39439(LiftStack *, int);
extern int Lift_39482(LiftStack *, int);
extern int Lift_39525(LiftStack *, int);
extern int Lift_39552(LiftStack *, int);
extern int Lift_39595(LiftStack *, int);
extern int Lift_39988(LiftStack *, int);
extern int Lift_40275(LiftStack *, int);
extern int Lift_40397(LiftStack *, int);
extern int Lift_40679(LiftStack *, int);
extern int Lift_40966(LiftStack *, int);
extern int Lift_41486(LiftStack *, int);
extern int Lift_41768(LiftStack *, int);
extern int Lift_41848(LiftStack *, int);
extern int Lift_42486(LiftStack *, int);
extern int Lift_42838(LiftStack *, int);
extern int Lift_43626(LiftStack *, int);
extern int Lift_45201(LiftStack *, int);
extern int Lift_45461(LiftStack *, int);
extern int Lift_45887(LiftStack *, int);
extern int Lift_45912(LiftStack *, int);
extern int Lift_46296(LiftStack *, int);
extern int Lift_46527(LiftStack *, int);
extern int Lift_46773(LiftStack *, int);
extern int Lift_47217(LiftStack *, int);
extern int Lift_47422(LiftStack *, int);
extern int Lift_47884(LiftStack *, int);
extern int Lift_48716(LiftStack *, int);
extern int Lift_48798(LiftStack *, int);
extern int Lift_49028(LiftStack *, int);
extern int Lift_49117(LiftStack *, int);
extern int Lift_49327(LiftStack *, int);
extern int Lift_49652(LiftStack *, int);
extern int Lift_49918(LiftStack *, int);
extern int Lift_50250(LiftStack *, int);
extern int Lift_50309(LiftStack *, int);
extern int Lift_50397(LiftStack *, int);
extern int Lift_50525(LiftStack *, int);
extern int Lift_50746(LiftStack *, int);
extern int Lift_53048(LiftStack *, int);
extern int Lift_53186(LiftStack *, int);
extern int Lift_53352(LiftStack *, int);
extern int Lift_53418(LiftStack *, int);
extern int Lift_54475(LiftStack *, int);
extern int Lift_54981(LiftStack *, int);
extern int Lift_55465(LiftStack *, int);
extern int Lift_56214(LiftStack *, int);
extern int Lift_56335(LiftStack *, int);
extern int Lift_56639(LiftStack *, int);
extern int Lift_57312(LiftStack *, int);
extern int Lift_57714(LiftStack *, int);
extern int Lift_59710(LiftStack *, int);
extern int Lift_60091(LiftStack *, int);
extern int Lift_60215(LiftStack *, int);
extern int Lift_60236(LiftStack *, int);
extern int Lift_60254(LiftStack *, int);
extern int Lift_60271(LiftStack *, int);
extern int Lift_60294(LiftStack *, int);
extern int Lift_60317(LiftStack *, int);
extern int Lift_60408(LiftStack *, int);
extern int Lift_60438(LiftStack *, int);
extern int Lift_60549(LiftStack *, int);
extern int Lift_60695(LiftStack *, int);
extern int Lift_60803(LiftStack *, int);
extern int Lift_61092(LiftStack *, int);
extern int Lift_62067(LiftStack *, int);
extern int Lift_62566(LiftStack *, int);
extern int Lift_62944(LiftStack *, int);
extern int Lift_63122(LiftStack *, int);
extern int Lift_63177(LiftStack *, int);
extern int Lift_63203(LiftStack *, int);
extern int Lift_63538(LiftStack *, int);
extern int Lift_63675(LiftStack *, int);
extern int Lift_63730(LiftStack *, int);
extern int Lift_63746(LiftStack *, int);
extern int Lift_63795(LiftStack *, int);
extern int Lift_63876(LiftStack *, int);
extern int Lift_63890(LiftStack *, int);
extern int Lift_63917(LiftStack *, int);
extern int Lift_63933(LiftStack *, int);
extern int Lift_63978(LiftStack *, int);
extern int Lift_64779(LiftStack *, int);
extern int Lift_64922(LiftStack *, int);
extern int Lift_64977(LiftStack *, int);
extern int Lift_65090(LiftStack *, int);
extern int Lift_65136(LiftStack *, int);
extern int Lift_65229(LiftStack *, int);
extern int Lift_65359(LiftStack *, int);
extern int Lift_65413(LiftStack *, int);
extern int Lift_65456(LiftStack *, int);
extern int Lift_65501(LiftStack *, int);
extern int Lift_65546(LiftStack *, int);
extern int Lift_65575(LiftStack *, int);
extern int Lift_65613(LiftStack *, int);
extern int Lift_65655(LiftStack *, int);
extern int Lift_65730(LiftStack *, int);
extern int Lift_65785(LiftStack *, int);
extern int Lift_65829(LiftStack *, int);
extern int Lift_65880(LiftStack *, int);
extern int Lift_65911(LiftStack *, int);
extern int Lift_66374(LiftStack *, int);
extern int Lift_66395(LiftStack *, int);
extern int Lift_66796(LiftStack *, int);
extern int Lift_66805(LiftStack *, int);
extern int Lift_66938(LiftStack *, int);
extern int Lift_67093(LiftStack *, int);
extern int Lift_67208(LiftStack *, int);
extern int Lift_67281(LiftStack *, int);
extern int Lift_67380(LiftStack *, int);
extern int Lift_67500(LiftStack *, int);
extern int Lift_67526(LiftStack *, int);
extern int Lift_67562(LiftStack *, int);
extern int Lift_67611(LiftStack *, int);
extern int Lift_67644(LiftStack *, int);
extern int Lift_67716(LiftStack *, int);
extern int Lift_67736(LiftStack *, int);
extern int Lift_67756(LiftStack *, int);
extern int Lift_67770(LiftStack *, int);
extern int Lift_67784(LiftStack *, int);
extern int Lift_67800(LiftStack *, int);
extern int Lift_67816(LiftStack *, int);
extern int Lift_67830(LiftStack *, int);
extern int Lift_67844(LiftStack *, int);
extern int Lift_67876(LiftStack *, int);
extern int Lift_67887(LiftStack *, int);
extern int Lift_67938(LiftStack *, int);
extern int Lift_67944(LiftStack *, int);
extern int Lift_68005(LiftStack *, int);
extern int Lift_68013(LiftStack *, int);
extern int Lift_68039(LiftStack *, int);
extern int Lift_68045(LiftStack *, int);
extern int Lift_68106(LiftStack *, int);
extern int Lift_68124(LiftStack *, int);
extern int Lift_68130(LiftStack *, int);
extern int Lift_68151(LiftStack *, int);
extern int Lift_68166(LiftStack *, int);
extern int Lift_68198(LiftStack *, int);
extern int Lift_68230(LiftStack *, int);
extern int Lift_68285(LiftStack *, int);
extern int Lift_68518(LiftStack *, int);
extern int Lift_68840(LiftStack *, int);
extern int Lift_68881(LiftStack *, int);
extern int Lift_68943(LiftStack *, int);
extern int Lift_68999(LiftStack *, int);
extern int Lift_69062(LiftStack *, int);
extern int Lift_69121(LiftStack *, int);
extern int Lift_69190(LiftStack *, int);
extern int Lift_69211(LiftStack *, int);
extern int Lift_69232(LiftStack *, int);
extern int Lift_69253(LiftStack *, int);
extern int Lift_69286(LiftStack *, int);
extern int Lift_69338(LiftStack *, int);
extern int Lift_69386(LiftStack *, int);
extern int Lift_69525(LiftStack *, int);
extern int Lift_69607(LiftStack *, int);
extern int Lift_69723(LiftStack *, int);
extern int Lift_69913(LiftStack *, int);
extern int Lift_69972(LiftStack *, int);
extern int Lift_70031(LiftStack *, int);
extern int Lift_70075(LiftStack *, int);
extern int Lift_70158(LiftStack *, int);
extern int Lift_70241(LiftStack *, int);
extern int Lift_70386(LiftStack *, int);
extern int Lift_70458(LiftStack *, int);
extern int Lift_70503(LiftStack *, int);
extern int Lift_70731(LiftStack *, int);
extern int Lift_70879(LiftStack *, int);
extern int Lift_71089(LiftStack *, int);
extern int Lift_71287(LiftStack *, int);
extern int Lift_71390(LiftStack *, int);
extern int Lift_71598(LiftStack *, int);
extern int Lift_71798(LiftStack *, int);
extern int Lift_71832(LiftStack *, int);
extern int Lift_71838(LiftStack *, int);
extern int Lift_71903(LiftStack *, int);
extern int Lift_71958(LiftStack *, int);
extern int Lift_72147(LiftStack *, int);
extern int Lift_72272(LiftStack *, int);
extern int Lift_72384(LiftStack *, int);
extern int Lift_72653(LiftStack *, int);
extern int Lift_73189(LiftStack *, int);
extern int Lift_77211(LiftStack *, int);
extern int Lift_77859(LiftStack *, int);
extern int Lift_77919(LiftStack *, int);
extern int Lift_77986(LiftStack *, int);
extern int Lift_78014(LiftStack *, int);
extern int Lift_78038(LiftStack *, int);
extern int Lift_78069(LiftStack *, int);
extern int Lift_78238(LiftStack *, int);
extern int Lift_78370(LiftStack *, int);
extern int Lift_78501(LiftStack *, int);
extern int Lift_78968(LiftStack *, int);
extern int Lift_79560(LiftStack *, int);
extern int Lift_79582(LiftStack *, int);
extern int Lift_80686(LiftStack *, int);
extern int Lift_80749(LiftStack *, int);
extern int Lift_81395(LiftStack *, int);
extern int Lift_81458(LiftStack *, int);
extern int Lift_82335(LiftStack *, int);
extern int Lift_82366(LiftStack *, int);
extern int Lift_82411(LiftStack *, int);
extern int Lift_83120(LiftStack *, int);
extern int Lift_83149(LiftStack *, int);
extern int Lift_83859(LiftStack *, int);
extern int Lift_83881(LiftStack *, int);
extern int Lift_84701(LiftStack *, int);
extern int Lift_84723(LiftStack *, int);
extern int Lift_85408(LiftStack *, int);
extern int Lift_85800(LiftStack *, int);
extern int Lift_86008(LiftStack *, int);
extern int Lift_86055(LiftStack *, int);
extern int Lift_86090(LiftStack *, int);
extern int Lift_86178(LiftStack *, int);
extern int Lift_86212(LiftStack *, int);
extern int Lift_86232(LiftStack *, int);
extern int Lift_86252(LiftStack *, int);
extern int Lift_86298(LiftStack *, int);
extern int Lift_86342(LiftStack *, int);
extern int Lift_86360(LiftStack *, int);
extern int Lift_86378(LiftStack *, int);
extern int Lift_86383(LiftStack *, int);
extern int Lift_86456(LiftStack *, int);
extern int Lift_86593(LiftStack *, int);
extern int Lift_86857(LiftStack *, int);
extern int Lift_86914(LiftStack *, int);
extern int Lift_88394(LiftStack *, int);
extern int Lift_88468(LiftStack *, int);
extern int Lift_89478(LiftStack *, int);
extern int Lift_89481(LiftStack *, int);
extern int Lift_89944(LiftStack *, int);
extern int Lift_90011(LiftStack *, int);
extern int Lift_90014(LiftStack *, int);
extern int Lift_90561(LiftStack *, int);
extern int Lift_90564(LiftStack *, int);
extern int Lift_90599(LiftStack *, int);
extern int Lift_90662(LiftStack *, int);
extern int Lift_90740(LiftStack *, int);
extern int Lift_90812(LiftStack *, int);
extern int Lift_90897(LiftStack *, int);
extern int Lift_90998(LiftStack *, int);
extern int Lift_91145(LiftStack *, int);
extern int Lift_91512(LiftStack *, int);
extern int Lift_91550(LiftStack *, int);
extern int Lift_91848(LiftStack *, int);
extern int Lift_92031(LiftStack *, int);
extern int Lift_92227(LiftStack *, int);
extern int Lift_92489(LiftStack *, int);
extern int Lift_92579(LiftStack *, int);
extern int Lift_92582(LiftStack *, int);
extern int Lift_92585(LiftStack *, int);
extern int Lift_92588(LiftStack *, int);
extern int Lift_92631(LiftStack *, int);
extern int Lift_92652(LiftStack *, int);
extern int Lift_92706(LiftStack *, int);
extern int Lift_92746(LiftStack *, int);
extern int Lift_92772(LiftStack *, int);
extern int Lift_92866(LiftStack *, int);
extern int Lift_92911(LiftStack *, int);
extern int Lift_92942(LiftStack *, int);
extern int Lift_92978(LiftStack *, int);
extern int Lift_92991(LiftStack *, int);
extern int Lift_93304(LiftStack *, int);
extern int Lift_93386(LiftStack *, int);
extern int Lift_93461(LiftStack *, int);
extern int Lift_93466(LiftStack *, int);
extern int Lift_93471(LiftStack *, int);
extern int Lift_93476(LiftStack *, int);
extern int Lift_93598(LiftStack *, int);
extern int Lift_93920(LiftStack *, int);
extern int Lift_93972(LiftStack *, int);
extern int Lift_94021(LiftStack *, int);
extern int Lift_94470(LiftStack *, int);
extern int Lift_95387(LiftStack *, int);
extern int Lift_95507(LiftStack *, int);
extern int Lift_95644(LiftStack *, int);
extern int Lift_96219(LiftStack *, int);
extern int Lift_96843(LiftStack *, int);
extern int Lift_96964(LiftStack *, int);
extern int Lift_97046(LiftStack *, int);
extern int Lift_97167(LiftStack *, int);
extern int Lift_97383(LiftStack *, int);
extern int Lift_97492(LiftStack *, int);
extern int Lift_97601(LiftStack *, int);
extern int Lift_99606(LiftStack *, int);
extern int Lift_100410(LiftStack *, int);
extern int Lift_100901(LiftStack *, int);
extern int Lift_101028(LiftStack *, int);
extern int Lift_101276(LiftStack *, int);
extern int Lift_102885(LiftStack *, int);
extern int Lift_103088(LiftStack *, int);
extern int Lift_103418(LiftStack *, int);
extern int Lift_103479(LiftStack *, int);
extern int Lift_103627(LiftStack *, int);
extern int Lift_103645(LiftStack *, int);
extern int Lift_103725(LiftStack *, int);
extern int Lift_103835(LiftStack *, int);
extern int Lift_105014(LiftStack *, int);
extern int Lift_105097(LiftStack *, int);
extern int Lift_105227(LiftStack *, int);
extern int Lift_105349(LiftStack *, int);
extern int Lift_106381(LiftStack *, int);
extern int Lift_106625(LiftStack *, int);
extern int Lift_107130(LiftStack *, int);
extern int Lift_107171(LiftStack *, int);
extern int Lift_107174(LiftStack *, int);
extern int Lift_107186(LiftStack *, int);
extern int Lift_107791(LiftStack *, int);
extern int Lift_107906(LiftStack *, int);
extern int Lift_107933(LiftStack *, int);
extern int Lift_108032(LiftStack *, int);
extern int Lift_108191(LiftStack *, int);
extern int Lift_108284(LiftStack *, int);
extern int Lift_108807(LiftStack *, int);
extern int Lift_108943(LiftStack *, int);
extern int Lift_109061(LiftStack *, int);
extern int Lift_109213(LiftStack *, int);
extern int Lift_109446(LiftStack *, int);
extern int Lift_109452(LiftStack *, int);
extern int Lift_109491(LiftStack *, int);
extern int Lift_109618(LiftStack *, int);
extern int Lift_109667(LiftStack *, int);
extern int Lift_109962(LiftStack *, int);
extern int Lift_109996(LiftStack *, int);
extern int Lift_110053(LiftStack *, int);
extern int Lift_110279(LiftStack *, int);
extern int Lift_110358(LiftStack *, int);
extern int Lift_110374(LiftStack *, int);
extern int Lift_110428(LiftStack *, int);
extern int Lift_110482(LiftStack *, int);
extern int Lift_110497(LiftStack *, int);
extern int Lift_111201(LiftStack *, int);
extern int Lift_112089(LiftStack *, int);
extern int Lift_112714(LiftStack *, int);
extern int Lift_113596(LiftStack *, int);
extern int Lift_113700(LiftStack *, int);
extern int Lift_113798(LiftStack *, int);
extern int Lift_114042(LiftStack *, int);
extern int Lift_114924(LiftStack *, int);
extern int Lift_116189(LiftStack *, int);
extern int Lift_117071(LiftStack *, int);
extern int Lift_117953(LiftStack *, int);
extern int Lift_118009(LiftStack *, int);
extern int Lift_118891(LiftStack *, int);
extern int Lift_119773(LiftStack *, int);
extern int Lift_119873(LiftStack *, int);
extern int Lift_120431(LiftStack *, int);
extern int Lift_120521(LiftStack *, int);
extern int Lift_120631(LiftStack *, int);
extern int Lift_120680(LiftStack *, int);
extern int Lift_120749(LiftStack *, int);
extern int Lift_120798(LiftStack *, int);
extern int Lift_120801(LiftStack *, int);
extern int Lift_120920(LiftStack *, int);
extern int Lift_121314(LiftStack *, int);
extern int Lift_121537(LiftStack *, int);
extern int Lift_121900(LiftStack *, int);
extern int Lift_121987(LiftStack *, int);
extern int Lift_122143(LiftStack *, int);
extern int Lift_122230(LiftStack *, int);
extern int Lift_122288(LiftStack *, int);
extern int Lift_122306(LiftStack *, int);
extern int Lift_122318(LiftStack *, int);
extern int Lift_122324(LiftStack *, int);
extern int Lift_122363(LiftStack *, int);
extern int Lift_122403(LiftStack *, int);
extern int Lift_122514(LiftStack *, int);
extern int Lift_123132(LiftStack *, int);
extern int Lift_123918(LiftStack *, int);
extern int Lift_124193(LiftStack *, int);
extern int Lift_124210(LiftStack *, int);
extern int Lift_124329(LiftStack *, int);
extern int Lift_124990(LiftStack *, int);
extern int Lift_125041(LiftStack *, int);
extern int Lift_125185(LiftStack *, int);
extern int Lift_125750(LiftStack *, int);
extern int Lift_125908(LiftStack *, int);
extern int Lift_126189(LiftStack *, int);
extern int Lift_126257(LiftStack *, int);
extern int Lift_127018(LiftStack *, int);
extern int Lift_127502(LiftStack *, int);
extern int Lift_127688(LiftStack *, int);
extern int Lift_127738(LiftStack *, int);
extern int Lift_127851(LiftStack *, int);
extern int Lift_127978(LiftStack *, int);
extern int Lift_128105(LiftStack *, int);
extern int Lift_128245(LiftStack *, int);
extern int Lift_128385(LiftStack *, int);
extern int Lift_128608(LiftStack *, int);
extern int Lift_128641(LiftStack *, int);
extern int Lift_128762(LiftStack *, int);
extern int Lift_128845(LiftStack *, int);
extern int Lift_128964(LiftStack *, int);
extern int Lift_129114(LiftStack *, int);
extern int Lift_129288(LiftStack *, int);
extern int Lift_129447(LiftStack *, int);
extern int Lift_129606(LiftStack *, int);
extern int Lift_129939(LiftStack *, int);
extern int Lift_130451(LiftStack *, int);
extern int Lift_130756(LiftStack *, int);
extern int Lift_130933(LiftStack *, int);
extern int Lift_131161(LiftStack *, int);
extern int Lift_131418(LiftStack *, int);
extern int Lift_131631(LiftStack *, int);
extern int Lift_132029(LiftStack *, int);
extern int Lift_132054(LiftStack *, int);
extern int Lift_134142(LiftStack *, int);
extern int Lift_134205(LiftStack *, int);
extern int Lift_134266(LiftStack *, int);
extern int Lift_134393(LiftStack *, int);
extern int Lift_134510(LiftStack *, int);
extern int Lift_134659(LiftStack *, int);
extern int Lift_134746(LiftStack *, int);
extern int Lift_135048(LiftStack *, int);
extern int Lift_135329(LiftStack *, int);
extern int Lift_135481(LiftStack *, int);
extern int Lift_136050(LiftStack *, int);
extern int Lift_136232(LiftStack *, int);
extern int Lift_136384(LiftStack *, int);
extern int Lift_136845(LiftStack *, int);
extern int Lift_137001(LiftStack *, int);
extern int Lift_137144(LiftStack *, int);
extern int Lift_137272(LiftStack *, int);
extern int Lift_137395(LiftStack *, int);
extern int Lift_137586(LiftStack *, int);
extern int Lift_137701(LiftStack *, int);
extern int Lift_137808(LiftStack *, int);
extern int Lift_137915(LiftStack *, int);
extern int Lift_138009(LiftStack *, int);
extern int Lift_138353(LiftStack *, int);
extern int Lift_138447(LiftStack *, int);
extern int Lift_138547(LiftStack *, int);
extern int Lift_138620(LiftStack *, int);
extern int Lift_138715(LiftStack *, int);
extern int Lift_138830(LiftStack *, int);
extern int Lift_138884(LiftStack *, int);
extern int Lift_139191(LiftStack *, int);
extern int Lift_139232(LiftStack *, int);
extern int Lift_139406(LiftStack *, int);
extern int Lift_139712(LiftStack *, int);
extern int Lift_140062(LiftStack *, int);
extern int Lift_140219(LiftStack *, int);
extern int Lift_140440(LiftStack *, int);
extern int Lift_140477(LiftStack *, int);
extern int Lift_140530(LiftStack *, int);
extern int Lift_140896(LiftStack *, int);
extern int Lift_141001(LiftStack *, int);
extern int Lift_141096(LiftStack *, int);
extern int Lift_141224(LiftStack *, int);
extern int Lift_141239(LiftStack *, int);
extern int Lift_141307(LiftStack *, int);
extern int Lift_141526(LiftStack *, int);
extern int Lift_141758(LiftStack *, int);
extern int Lift_141788(LiftStack *, int);
extern int Lift_141865(LiftStack *, int);
extern int Lift_141881(LiftStack *, int);
extern int Lift_141927(LiftStack *, int);
extern int Lift_142003(LiftStack *, int);
extern int Lift_142091(LiftStack *, int);
extern int Lift_142179(LiftStack *, int);
extern int Lift_142182(LiftStack *, int);
extern int Lift_142502(LiftStack *, int);
extern int Lift_142773(LiftStack *, int);
extern int Lift_143031(LiftStack *, int);
extern int Lift_143100(LiftStack *, int);
extern int Lift_144082(LiftStack *, int);
extern int Lift_144165(LiftStack *, int);
extern int Lift_144413(LiftStack *, int);
extern int Lift_144493(LiftStack *, int);
extern int Lift_144766(LiftStack *, int);
extern int Lift_146623(LiftStack *, int);
extern int Lift_146629(LiftStack *, int);
extern int Lift_146807(LiftStack *, int);
extern int Lift_147052(LiftStack *, int);
extern int Lift_147391(LiftStack *, int);
extern int Lift_148149(LiftStack *, int);
extern int Lift_148649(LiftStack *, int);
extern int Lift_148693(LiftStack *, int);
extern int Lift_148853(LiftStack *, int);
extern int Lift_149671(LiftStack *, int);
extern int Lift_150382(LiftStack *, int);
extern int Lift_150692(LiftStack *, int);
extern int Lift_151133(LiftStack *, int);
extern int Lift_151223(LiftStack *, int);
extern int Lift_151254(LiftStack *, int);
extern int Lift_151954(LiftStack *, int);
extern int Lift_152219(LiftStack *, int);
extern int Lift_152386(LiftStack *, int);
extern int Lift_152673(LiftStack *, int);
extern int Lift_152792(LiftStack *, int);
extern int Lift_153419(LiftStack *, int);
extern int Lift_154089(LiftStack *, int);
extern int Lift_155718(LiftStack *, int);
extern int Lift_155772(LiftStack *, int);
extern int Lift_155902(LiftStack *, int);
extern int Lift_156173(LiftStack *, int);
extern int Lift_156413(LiftStack *, int);
extern int Lift_156523(LiftStack *, int);
extern int Lift_156962(LiftStack *, int);
extern int Lift_157638(LiftStack *, int);
extern int Lift_157677(LiftStack *, int);
extern int Lift_157725(LiftStack *, int);
extern int Lift_159022(LiftStack *, int);
extern int Lift_159308(LiftStack *, int);
extern int Lift_159470(LiftStack *, int);
extern int Lift_159492(LiftStack *, int);
extern int Lift_159751(LiftStack *, int);
extern int Lift_160010(LiftStack *, int);
extern int Lift_160138(LiftStack *, int);
extern int Lift_160303(LiftStack *, int);
extern int Lift_160364(LiftStack *, int);
extern int Lift_160447(LiftStack *, int);
extern int Lift_160820(LiftStack *, int);
extern int Lift_160994(LiftStack *, int);
extern int Lift_161079(LiftStack *, int);
extern int Lift_161206(LiftStack *, int);
extern int Lift_161529(LiftStack *, int);
extern int Lift_161590(LiftStack *, int);
extern int Lift_161649(LiftStack *, int);
extern int Lift_161708(LiftStack *, int);
extern int Lift_161744(LiftStack *, int);
extern int Lift_161842(LiftStack *, int);
extern int Lift_162443(LiftStack *, int);
extern int Lift_162573(LiftStack *, int);
extern int Lift_162827(LiftStack *, int);
extern int Lift_163005(LiftStack *, int);
extern int Lift_163133(LiftStack *, int);
extern int Lift_163269(LiftStack *, int);
extern int Lift_163312(LiftStack *, int);
extern int Lift_163377(LiftStack *, int);
extern int Lift_163406(LiftStack *, int);
extern int Lift_163436(LiftStack *, int);
extern int Lift_163480(LiftStack *, int);
extern int Lift_163526(LiftStack *, int);
extern int Lift_163644(LiftStack *, int);
extern int Lift_164247(LiftStack *, int);
extern int Lift_164736(LiftStack *, int);
extern int Lift_164959(LiftStack *, int);
extern int Lift_165243(LiftStack *, int);
extern int Lift_165308(LiftStack *, int);
extern int Lift_165336(LiftStack *, int);
extern int Lift_165352(LiftStack *, int);
extern int Lift_165818(LiftStack *, int);
extern int Lift_165947(LiftStack *, int);
extern int Lift_166169(LiftStack *, int);
extern int Lift_167097(LiftStack *, int);
extern int Lift_167279(LiftStack *, int);
extern int Lift_167557(LiftStack *, int);
extern int Lift_167614(LiftStack *, int);
extern int Lift_167635(LiftStack *, int);
extern int Lift_167638(LiftStack *, int);
extern int Lift_167767(LiftStack *, int);
extern int Lift_167885(LiftStack *, int);
extern int Lift_167977(LiftStack *, int);
extern int Lift_168114(LiftStack *, int);
extern int Lift_168504(LiftStack *, int);
extern int Lift_168558(LiftStack *, int);
extern int Lift_168657(LiftStack *, int);
extern int Lift_168673(LiftStack *, int);
extern int Lift_168760(LiftStack *, int);
extern int Lift_168815(LiftStack *, int);
extern int Lift_168894(LiftStack *, int);
extern int Lift_169005(LiftStack *, int);
extern int Lift_169112(LiftStack *, int);
extern int Lift_169205(LiftStack *, int);
extern int Lift_169309(LiftStack *, int);
extern int Lift_169397(LiftStack *, int);
extern int Lift_169462(LiftStack *, int);
extern int Lift_169538(LiftStack *, int);
extern int Lift_169705(LiftStack *, int);
extern int Lift_171020(LiftStack *, int);
extern int Lift_171428(LiftStack *, int);
extern int Lift_171668(LiftStack *, int);
extern int Lift_173979(LiftStack *, int);
extern int Lift_174399(LiftStack *, int);
extern int Lift_175123(LiftStack *, int);
extern int Lift_176672(LiftStack *, int);
extern int Lift_177406(LiftStack *, int);
extern int Lift_177569(LiftStack *, int);
extern int Lift_177756(LiftStack *, int);
extern int Lift_178161(LiftStack *, int);
extern int Lift_178777(LiftStack *, int);
extern int Lift_178896(LiftStack *, int);
extern int Lift_179015(LiftStack *, int);
extern int Lift_179363(LiftStack *, int);
extern int Lift_179736(LiftStack *, int);
extern int Lift_180087(LiftStack *, int);
extern int Lift_180742(LiftStack *, int);
extern int Lift_180796(LiftStack *, int);
extern int Lift_180858(LiftStack *, int);
extern int Lift_180965(LiftStack *, int);
extern int Lift_181100(LiftStack *, int);
extern int Lift_181226(LiftStack *, int);
extern int Lift_181632(LiftStack *, int);
extern int Lift_182230(LiftStack *, int);
extern int Lift_182299(LiftStack *, int);
extern int Lift_182368(LiftStack *, int);
extern int Lift_182456(LiftStack *, int);
extern int Lift_182505(LiftStack *, int);
extern int Lift_182592(LiftStack *, int);
extern int Lift_182896(LiftStack *, int);
extern int Lift_183025(LiftStack *, int);
extern int Lift_183102(LiftStack *, int);
extern int Lift_183936(LiftStack *, int);
extern int Lift_184405(LiftStack *, int);
extern int Lift_184640(LiftStack *, int);
extern int Lift_184787(LiftStack *, int);
extern int Lift_185212(LiftStack *, int);
extern int Lift_186435(LiftStack *, int);
extern int Lift_186721(LiftStack *, int);
extern int Lift_187381(LiftStack *, int);
extern int Lift_187911(LiftStack *, int);
extern int Lift_189344(LiftStack *, int);
extern int Lift_189466(LiftStack *, int);
extern int Lift_189582(LiftStack *, int);
extern int Lift_189689(LiftStack *, int);
extern int Lift_189749(LiftStack *, int);
extern int Lift_189910(LiftStack *, int);
extern int Lift_190282(LiftStack *, int);
extern int Lift_190389(LiftStack *, int);
extern int Lift_190423(LiftStack *, int);
extern int Lift_192717(LiftStack *, int);
extern int Lift_192938(LiftStack *, int);
extern int Lift_193192(LiftStack *, int);
extern int Lift_193479(LiftStack *, int);
extern int Lift_193620(LiftStack *, int);
extern int Lift_193829(LiftStack *, int);
extern int Lift_194335(LiftStack *, int);
extern int Lift_194444(LiftStack *, int);
extern int Lift_194754(LiftStack *, int);
extern int Lift_195069(LiftStack *, int);
extern int Lift_195236(LiftStack *, int);
extern int Lift_195411(LiftStack *, int);
extern int Lift_195444(LiftStack *, int);
extern int Lift_196464(LiftStack *, int);
extern int Lift_196608(LiftStack *, int);
extern int Lift_197004(LiftStack *, int);
extern int Lift_197066(LiftStack *, int);
extern int Lift_197103(LiftStack *, int);
extern int Lift_197277(LiftStack *, int);
extern int Lift_197643(LiftStack *, int);
extern int Lift_197845(LiftStack *, int);
extern int Lift_198516(LiftStack *, int);
extern int Lift_198610(LiftStack *, int);
extern int Lift_198796(LiftStack *, int);
extern int Lift_198856(LiftStack *, int);
extern int Lift_198971(LiftStack *, int);
extern int Lift_199287(LiftStack *, int);
extern int Lift_199542(LiftStack *, int);
extern int Lift_199701(LiftStack *, int);
extern int Lift_200076(LiftStack *, int);
extern int Lift_200270(LiftStack *, int);
extern int Lift_200387(LiftStack *, int);
extern int Lift_200405(LiftStack *, int);
extern int Lift_200718(LiftStack *, int);
extern int Lift_200954(LiftStack *, int);
extern int Lift_201378(LiftStack *, int);
extern int Lift_202188(LiftStack *, int);
extern int Lift_202306(LiftStack *, int);
extern int Lift_202315(LiftStack *, int);
extern int Lift_202619(LiftStack *, int);
extern int Lift_202771(LiftStack *, int);
extern int Lift_203011(LiftStack *, int);
extern int Lift_203269(LiftStack *, int);
extern int Lift_203402(LiftStack *, int);
extern int Lift_203529(LiftStack *, int);
extern int Lift_204035(LiftStack *, int);
extern int Lift_205207(LiftStack *, int);
extern int Lift_205260(LiftStack *, int);
extern int Lift_205330(LiftStack *, int);
extern int Lift_205502(LiftStack *, int);
extern int Lift_205653(LiftStack *, int);
extern int Lift_205685(LiftStack *, int);
extern int Lift_205694(LiftStack *, int);
extern int Lift_205953(LiftStack *, int);
extern int Lift_206128(LiftStack *, int);
extern int Lift_207156(LiftStack *, int);
extern int Lift_210182(LiftStack *, int);
extern int Lift_210723(LiftStack *, int);
extern int Lift_211197(LiftStack *, int);
extern int Lift_211239(LiftStack *, int);
extern int Lift_213009(LiftStack *, int);
extern int Lift_213211(LiftStack *, int);
extern int Lift_213767(LiftStack *, int);
extern int Lift_214573(LiftStack *, int);
extern int Lift_214860(LiftStack *, int);
extern int Lift_215284(LiftStack *, int);
extern int Lift_215325(LiftStack *, int);
extern int Lift_215667(LiftStack *, int);
extern int Lift_215855(LiftStack *, int);
extern int Lift_216120(LiftStack *, int);
extern int Lift_216449(LiftStack *, int);
extern int Lift_216477(LiftStack *, int);
extern int Lift_217198(LiftStack *, int);
extern int Lift_217494(LiftStack *, int);
extern int Lift_217992(LiftStack *, int);
extern int Lift_218392(LiftStack *, int);
extern int Lift_218401(LiftStack *, int);
extern int Lift_218742(LiftStack *, int);
extern int Lift_218824(LiftStack *, int);
extern int Lift_218836(LiftStack *, int);
extern int Lift_218860(LiftStack *, int);
extern int Lift_218863(LiftStack *, int);
extern int Lift_218888(LiftStack *, int);
extern int Lift_219007(LiftStack *, int);
extern int Lift_219367(LiftStack *, int);
extern int Lift_219576(LiftStack *, int);
extern int Lift_219594(LiftStack *, int);
extern int Lift_219603(LiftStack *, int);
extern int Lift_219621(LiftStack *, int);
extern int Lift_219630(LiftStack *, int);
extern int Lift_220014(LiftStack *, int);
extern int Lift_220017(LiftStack *, int);
extern int Lift_220026(LiftStack *, int);
extern int Lift_220268(LiftStack *, int);
extern int Lift_220382(LiftStack *, int);
extern int Lift_220466(LiftStack *, int);
extern int Lift_220469(LiftStack *, int);
extern int Lift_220505(LiftStack *, int);
extern int Lift_220615(LiftStack *, int);
extern int Lift_220624(LiftStack *, int);
extern int Lift_220808(LiftStack *, int);
extern int Lift_220971(LiftStack *, int);
extern int Lift_220995(LiftStack *, int);
extern int Lift_221201(LiftStack *, int);
extern int Lift_221662(LiftStack *, int);
extern int Lift_221806(LiftStack *, int);
extern int Lift_222409(LiftStack *, int);
extern int Lift_223156(LiftStack *, int);
extern int Lift_223393(LiftStack *, int);
extern int Lift_224382(LiftStack *, int);
extern int Lift_224698(LiftStack *, int);
extern int Lift_224921(LiftStack *, int);
extern int Lift_225134(LiftStack *, int);
extern int Lift_225606(LiftStack *, int);
extern int Lift_226242(LiftStack *, int);
extern int Lift_226251(LiftStack *, int);
extern int Lift_227581(LiftStack *, int);
extern int Lift_227606(LiftStack *, int);
extern int Lift_227730(LiftStack *, int);
extern int Lift_227968(LiftStack *, int);
extern int Lift_228023(LiftStack *, int);
extern int Lift_228131(LiftStack *, int);
extern int Lift_228798(LiftStack *, int);
extern int Lift_229579(LiftStack *, int);
extern int Lift_229957(LiftStack *, int);
extern int Lift_230037(LiftStack *, int);
extern int Lift_230707(LiftStack *, int);
extern int Lift_230739(LiftStack *, int);
extern int Lift_230801(LiftStack *, int);
extern int Lift_231052(LiftStack *, int);
extern int Lift_232104(LiftStack *, int);
extern int Lift_232740(LiftStack *, int);
extern int Lift_233346(LiftStack *, int);
extern int Lift_233433(LiftStack *, int);
extern int Lift_233436(LiftStack *, int);
extern int Lift_233609(LiftStack *, int);
extern int Lift_233632(LiftStack *, int);
extern int Lift_234484(LiftStack *, int);
extern int Lift_234527(LiftStack *, int);
extern int Lift_234569(LiftStack *, int);
extern int Lift_234837(LiftStack *, int);
extern int Lift_235133(LiftStack *, int);
extern int Lift_235136(LiftStack *, int);
extern int Lift_235606(LiftStack *, int);
extern int Lift_235622(LiftStack *, int);
extern int Lift_235903(LiftStack *, int);
extern int Lift_236068(LiftStack *, int);
extern int Lift_236084(LiftStack *, int);
extern int Lift_236225(LiftStack *, int);
extern int Lift_236252(LiftStack *, int);
extern int Lift_236736(LiftStack *, int);
extern int Lift_236926(LiftStack *, int);
extern int Lift_236967(LiftStack *, int);
extern int Lift_237443(LiftStack *, int);
extern int Lift_237929(LiftStack *, int);
extern int Lift_238046(LiftStack *, int);
extern int Lift_238152(LiftStack *, int);
extern int Lift_238515(LiftStack *, int);
extern int Lift_239146(LiftStack *, int);
extern int Lift_241038(LiftStack *, int);
extern int Lift_241095(LiftStack *, int);
extern int Lift_241267(LiftStack *, int);
extern int Lift_241451(LiftStack *, int);
extern int Lift_241753(LiftStack *, int);
extern int Lift_242934(LiftStack *, int);
extern int Lift_243132(LiftStack *, int);
extern int Lift_243171(LiftStack *, int);
extern int Lift_243645(LiftStack *, int);
extern int Lift_244069(LiftStack *, int);
extern int Lift_244665(LiftStack *, int);
extern int Lift_244849(LiftStack *, int);
extern int Lift_245184(LiftStack *, int);
extern int Lift_245200(LiftStack *, int);
extern int Lift_245206(LiftStack *, int);
extern int Lift_245623(LiftStack *, int);
extern int Lift_246167(LiftStack *, int);
extern int Lift_246554(LiftStack *, int);
extern int Lift_246746(LiftStack *, int);
extern int Lift_246938(LiftStack *, int);
extern int Lift_246963(LiftStack *, int);
extern int Lift_247219(LiftStack *, int);
extern int Lift_247520(LiftStack *, int);
extern int Lift_247808(LiftStack *, int);
extern int Lift_247940(LiftStack *, int);
extern int Lift_249007(LiftStack *, int);
extern int Lift_249060(LiftStack *, int);
extern int Lift_249209(LiftStack *, int);
extern int Lift_249243(LiftStack *, int);
extern int Lift_249277(LiftStack *, int);
extern int Lift_249324(LiftStack *, int);
extern int Lift_249327(LiftStack *, int);
extern int Lift_249471(LiftStack *, int);
extern int Lift_249639(LiftStack *, int);
extern int Lift_249742(LiftStack *, int);
extern int Lift_249966(LiftStack *, int);
extern int Lift_250100(LiftStack *, int);
extern int Lift_250592(LiftStack *, int);
extern int Lift_250657(LiftStack *, int);
extern int Lift_250806(LiftStack *, int);
extern int Lift_251177(LiftStack *, int);
extern int Lift_251444(LiftStack *, int);
extern int Lift_251499(LiftStack *, int);
extern int Lift_251548(LiftStack *, int);
extern int Lift_251621(LiftStack *, int);
extern int Lift_251670(LiftStack *, int);
extern int Lift_251743(LiftStack *, int);
extern int Lift_251835(LiftStack *, int);
extern int Lift_251915(LiftStack *, int);
extern int Lift_251995(LiftStack *, int);
extern int Lift_252024(LiftStack *, int);
extern int Lift_252067(LiftStack *, int);
extern int Lift_252127(LiftStack *, int);
extern int Lift_252213(LiftStack *, int);
extern int Lift_252304(LiftStack *, int);
extern int Lift_252500(LiftStack *, int);
extern int Lift_252643(LiftStack *, int);
extern int Lift_252829(LiftStack *, int);
extern int Lift_252933(LiftStack *, int);
extern int Lift_253100(LiftStack *, int);
extern int Lift_253245(LiftStack *, int);
extern int Lift_253296(LiftStack *, int);
extern int Lift_253382(LiftStack *, int);
extern int Lift_253561(LiftStack *, int);
extern int Lift_253892(LiftStack *, int);
extern int Lift_253986(LiftStack *, int);
extern int Lift_254693(LiftStack *, int);
extern int Lift_254696(LiftStack *, int);
extern int Lift_255175(LiftStack *, int);
extern int Lift_255237(LiftStack *, int);
extern int Lift_255377(LiftStack *, int);
extern int Lift_255592(LiftStack *, int);
extern int Lift_255682(LiftStack *, int);
extern int Lift_256101(LiftStack *, int);
extern int Lift_256219(LiftStack *, int);
extern int Lift_256248(LiftStack *, int);
extern int Lift_256651(LiftStack *, int);
extern int Lift_256747(LiftStack *, int);
extern int Lift_256775(LiftStack *, int);
extern int Lift_256837(LiftStack *, int);
extern int Lift_256899(LiftStack *, int);
extern int Lift_257011(LiftStack *, int);
extern int Lift_257793(LiftStack *, int);
extern int Lift_257897(LiftStack *, int);
extern int Lift_258422(LiftStack *, int);
extern int Lift_258648(LiftStack *, int);
extern int Lift_258840(LiftStack *, int);
extern int Lift_259468(LiftStack *, int);
extern int Lift_259639(LiftStack *, int);
extern int Lift_260039(LiftStack *, int);
extern int Lift_260275(LiftStack *, int);
extern int Lift_260283(LiftStack *, int);
extern int Lift_260367(LiftStack *, int);
extern int Lift_260677(LiftStack *, int);
extern int Lift_260987(LiftStack *, int);
extern int Lift_261402(LiftStack *, int);
extern int Lift_261461(LiftStack *, int);
extern int Lift_261701(LiftStack *, int);
extern int Lift_261880(LiftStack *, int);
extern int Lift_262012(LiftStack *, int);
extern int Lift_263143(LiftStack *, int);
extern int Lift_263227(LiftStack *, int);
extern int Lift_263236(LiftStack *, int);
extern int Lift_263393(LiftStack *, int);
extern int Lift_263396(LiftStack *, int);
extern int Lift_263415(LiftStack *, int);
extern int Lift_263474(LiftStack *, int);
extern int Lift_263525(LiftStack *, int);
extern int Lift_263549(LiftStack *, int);
extern int Lift_263571(LiftStack *, int);
extern int Lift_263706(LiftStack *, int);
extern int Lift_263715(LiftStack *, int);
extern int Lift_263830(LiftStack *, int);
extern int Lift_264163(LiftStack *, int);
extern int Lift_264593(LiftStack *, int);
extern int Lift_264620(LiftStack *, int);
extern int Lift_264635(LiftStack *, int);
extern int Lift_264666(LiftStack *, int);
extern int Lift_264669(LiftStack *, int);
extern int Lift_264687(LiftStack *, int);
extern int Lift_264740(LiftStack *, int);
extern int Lift_264779(LiftStack *, int);
extern int Lift_264915(LiftStack *, int);
extern int Lift_264924(LiftStack *, int);
extern int Lift_264949(LiftStack *, int);
extern int Lift_264958(LiftStack *, int);
extern int Lift_264976(LiftStack *, int);
extern int Lift_265090(LiftStack *, int);
extern int Lift_265129(LiftStack *, int);
extern int Lift_265197(LiftStack *, int);
extern int Lift_265618(LiftStack *, int);
extern int Lift_265640(LiftStack *, int);
extern int Lift_265669(LiftStack *, int);
extern int Lift_265698(LiftStack *, int);
extern int Lift_265727(LiftStack *, int);
extern int Lift_265764(LiftStack *, int);
extern int Lift_265850(LiftStack *, int);
extern int Lift_265893(LiftStack *, int);
extern int Lift_265970(LiftStack *, int);
extern int Lift_266207(LiftStack *, int);
extern int Lift_266265(LiftStack *, int);
extern int Lift_266334(LiftStack *, int);
extern int Lift_266416(LiftStack *, int);
extern int Lift_266664(LiftStack *, int);
extern int Lift_266689(LiftStack *, int);
extern int Lift_266760(LiftStack *, int);
extern int Lift_266885(LiftStack *, int);
extern int Lift_266974(LiftStack *, int);
extern int Lift_267027(LiftStack *, int);
extern int Lift_267079(LiftStack *, int);
extern int Lift_267180(LiftStack *, int);
extern int Lift_267755(LiftStack *, int);
extern int Lift_268008(LiftStack *, int);
extern int Lift_268248(LiftStack *, int);
extern int Lift_268637(LiftStack *, int);
extern int Lift_268678(LiftStack *, int);
extern int Lift_268820(LiftStack *, int);
extern int Lift_268889(LiftStack *, int);
extern int Lift_269027(LiftStack *, int);
extern int Lift_269668(LiftStack *, int);
extern int Lift_270200(LiftStack *, int);
extern int Lift_270211(LiftStack *, int);
extern int Lift_270531(LiftStack *, int);
extern int Lift_270797(LiftStack *, int);
extern int Lift_270910(LiftStack *, int);
extern int Lift_271090(LiftStack *, int);
extern int Lift_271257(LiftStack *, int);
extern int Lift_271490(LiftStack *, int);
extern int Lift_271638(LiftStack *, int);
extern int Lift_271756(LiftStack *, int);
extern int Lift_271826(LiftStack *, int);
extern int Lift_271892(LiftStack *, int);
extern int Lift_271960(LiftStack *, int);
extern int Lift_272220(LiftStack *, int);
extern int Lift_273257(LiftStack *, int);
extern int Lift_273501(LiftStack *, int);
extern int Lift_273669(LiftStack *, int);
extern int Lift_273762(LiftStack *, int);
extern int Lift_273816(LiftStack *, int);
extern int Lift_273879(LiftStack *, int);
extern int Lift_273888(LiftStack *, int);
extern int Lift_274091(LiftStack *, int);
extern int Lift_274103(LiftStack *, int);
extern int Lift_274124(LiftStack *, int);
extern int Lift_274329(LiftStack *, int);
extern int Lift_274351(LiftStack *, int);
extern int Lift_274369(LiftStack *, int);
extern int Lift_274405(LiftStack *, int);
extern int Lift_274757(LiftStack *, int);
extern int Lift_274818(LiftStack *, int);
extern int Lift_274885(LiftStack *, int);
extern int Lift_275069(LiftStack *, int);
extern int Lift_275155(LiftStack *, int);
extern int Lift_275226(LiftStack *, int);
extern int Lift_275250(LiftStack *, int);
extern int Lift_275374(LiftStack *, int);
extern int Lift_275451(LiftStack *, int);
extern int Lift_275470(LiftStack *, int);
extern int Lift_275511(LiftStack *, int);
extern int Lift_275553(LiftStack *, int);
extern int Lift_275563(LiftStack *, int);
extern int Lift_275602(LiftStack *, int);
extern int Lift_275664(LiftStack *, int);
extern int Lift_275695(LiftStack *, int);
extern int Lift_275817(LiftStack *, int);
extern int Lift_275930(LiftStack *, int);
extern int Lift_276000(LiftStack *, int);
extern int Lift_276108(LiftStack *, int);
extern int Lift_276127(LiftStack *, int);
extern int Lift_276146(LiftStack *, int);
extern int Lift_276208(LiftStack *, int);
extern int Lift_276269(LiftStack *, int);
extern int Lift_276350(LiftStack *, int);
extern int Lift_276433(LiftStack *, int);
extern int Lift_276505(LiftStack *, int);
extern int Lift_276586(LiftStack *, int);
extern int Lift_276688(LiftStack *, int);
extern int Lift_276783(LiftStack *, int);
extern int Lift_276829(LiftStack *, int);
extern int Lift_276889(LiftStack *, int);
extern int Lift_277042(LiftStack *, int);
extern int Lift_277125(LiftStack *, int);
extern int Lift_277165(LiftStack *, int);
extern int Lift_277347(LiftStack *, int);
extern int Lift_277400(LiftStack *, int);
extern int Lift_277695(LiftStack *, int);
extern int Lift_277779(LiftStack *, int);
extern int Lift_277976(LiftStack *, int);
extern int Lift_278003(LiftStack *, int);
extern int Lift_278124(LiftStack *, int);
extern int Lift_278138(LiftStack *, int);
extern int Lift_278201(LiftStack *, int);
extern int Lift_278587(LiftStack *, int);
extern int Lift_278692(LiftStack *, int);
extern int Lift_278733(LiftStack *, int);
extern int Lift_278834(LiftStack *, int);
extern int Lift_279586(LiftStack *, int);
extern int Lift_279720(LiftStack *, int);
extern int Lift_279820(LiftStack *, int);
extern int Lift_280298(LiftStack *, int);
extern int Lift_282986(LiftStack *, int);
extern int Lift_283085(LiftStack *, int);
extern int Lift_283166(LiftStack *, int);
extern int Lift_283243(LiftStack *, int);
extern int Lift_283285(LiftStack *, int);
extern int Lift_283325(LiftStack *, int);
extern int Lift_283385(LiftStack *, int);
extern int Lift_283463(LiftStack *, int);
extern int Lift_283488(LiftStack *, int);
extern int Lift_283555(LiftStack *, int);
extern int Lift_283622(LiftStack *, int);
extern int Lift_284555(LiftStack *, int);
extern int Lift_284610(LiftStack *, int);
extern int Lift_285142(LiftStack *, int);
extern int Lift_285227(LiftStack *, int);
extern int Lift_285486(LiftStack *, int);
extern int Lift_285580(LiftStack *, int);
extern int Lift_285615(LiftStack *, int);
extern int Lift_285840(LiftStack *, int);
extern int Lift_285971(LiftStack *, int);
extern int Lift_286473(LiftStack *, int);
extern int Lift_287330(LiftStack *, int);
extern int Lift_288061(LiftStack *, int);
extern int Lift_288672(LiftStack *, int);
extern int Lift_288779(LiftStack *, int);
extern int Lift_288871(LiftStack *, int);
extern int Lift_288903(LiftStack *, int);
extern int Lift_289235(LiftStack *, int);
extern int Lift_289594(LiftStack *, int);
extern int Lift_290493(LiftStack *, int);
extern int Lift_291641(LiftStack *, int);
extern int Lift_292545(LiftStack *, int);
extern int Lift_293732(LiftStack *, int);
extern int Lift_294100(LiftStack *, int);
extern int Lift_294171(LiftStack *, int);
extern int Lift_295018(LiftStack *, int);
extern int Lift_296199(LiftStack *, int);
extern int Lift_296778(LiftStack *, int);
extern int Lift_297428(LiftStack *, int);
extern int Lift_298195(LiftStack *, int);
extern int Lift_298272(LiftStack *, int);
extern int Lift_298842(LiftStack *, int);
extern int Lift_317682(LiftStack *, int);
extern int Lift_318790(LiftStack *, int);
extern int Lift_320537(LiftStack *, int);
extern int Lift_320634(LiftStack *, int);
extern int Lift_320688(LiftStack *, int);
extern int Lift_321149(LiftStack *, int);
extern int Lift_321477(LiftStack *, int);
extern int Lift_322236(LiftStack *, int);
extern int Lift_322239(LiftStack *, int);
extern int Lift_322498(LiftStack *, int);
extern int Lift_322868(LiftStack *, int);
extern int Lift_324042(LiftStack *, int);
extern int Lift_324229(LiftStack *, int);
extern int Lift_324275(LiftStack *, int);
extern int Lift_324382(LiftStack *, int);
extern int Lift_325222(LiftStack *, int);
extern int Lift_326179(LiftStack *, int);
extern int Lift_326216(LiftStack *, int);
extern int Lift_326250(LiftStack *, int);
extern int Lift_326290(LiftStack *, int);
extern int Lift_326383(LiftStack *, int);
extern int Lift_326420(LiftStack *, int);
extern int Lift_326457(LiftStack *, int);
extern int Lift_326500(LiftStack *, int);
extern int Lift_326618(LiftStack *, int);
extern int Lift_326639(LiftStack *, int);
extern int Lift_326718(LiftStack *, int);
extern int Lift_326730(LiftStack *, int);
extern int Lift_326751(LiftStack *, int);
extern int Lift_326775(LiftStack *, int);
extern int Lift_326793(LiftStack *, int);
extern int Lift_326814(LiftStack *, int);
extern int Lift_326838(LiftStack *, int);
extern int Lift_326859(LiftStack *, int);
extern int Lift_326883(LiftStack *, int);
extern int Lift_326904(LiftStack *, int);
extern int Lift_326928(LiftStack *, int);
extern int Lift_326958(LiftStack *, int);
extern int Lift_326988(LiftStack *, int);
extern int Lift_327012(LiftStack *, int);
extern int Lift_327039(LiftStack *, int);
extern int Lift_327056(LiftStack *, int);
extern int Lift_327247(LiftStack *, int);
extern int Lift_327268(LiftStack *, int);
extern int Lift_327301(LiftStack *, int);
extern int Lift_327334(LiftStack *, int);
extern int Lift_327519(LiftStack *, int);
extern int Lift_327614(LiftStack *, int);
extern int Lift_327650(LiftStack *, int);
extern int Lift_327689(LiftStack *, int);
extern int Lift_327747(LiftStack *, int);
extern int Lift_327780(LiftStack *, int);
extern int Lift_327810(LiftStack *, int);
extern int Lift_327867(LiftStack *, int);
extern int Lift_327889(LiftStack *, int);
extern int Lift_327912(LiftStack *, int);
extern int Lift_327960(LiftStack *, int);
extern int Lift_327980(LiftStack *, int);
extern int Lift_328028(LiftStack *, int);
extern int Lift_328048(LiftStack *, int);
extern int Lift_328099(LiftStack *, int);
extern int Lift_328119(LiftStack *, int);
extern int Lift_328158(LiftStack *, int);
extern int Lift_328200(LiftStack *, int);
extern int Lift_328245(LiftStack *, int);
extern int Lift_328269(LiftStack *, int);
extern int Lift_328291(LiftStack *, int);
extern int Lift_328532(LiftStack *, int);
extern int Lift_328575(LiftStack *, int);
extern int Lift_328614(LiftStack *, int);
extern int Lift_328684(LiftStack *, int);
extern int Lift_328706(LiftStack *, int);
extern int Lift_328895(LiftStack *, int);
extern int Lift_329051(LiftStack *, int);
extern int Lift_329115(LiftStack *, int);
extern int Lift_329200(LiftStack *, int);
extern int Lift_329236(LiftStack *, int);
extern int Lift_329293(LiftStack *, int);
extern int Lift_329347(LiftStack *, int);
extern int Lift_329472(LiftStack *, int);
extern int Lift_329505(LiftStack *, int);
extern int Lift_329544(LiftStack *, int);
extern int Lift_329595(LiftStack *, int);
extern int Lift_329652(LiftStack *, int);
extern int Lift_329777(LiftStack *, int);
extern int Lift_329790(LiftStack *, int);
extern int Lift_329826(LiftStack *, int);
extern int Lift_329839(LiftStack *, int);
extern int Lift_330048(LiftStack *, int);
extern int Lift_330084(LiftStack *, int);
extern int Lift_330272(LiftStack *, int);
extern int Lift_330413(LiftStack *, int);
extern int Lift_330449(LiftStack *, int);
extern int Lift_330493(LiftStack *, int);
extern int Lift_330527(LiftStack *, int);
extern int Lift_330609(LiftStack *, int);
extern int Lift_330670(LiftStack *, int);
extern int Lift_330738(LiftStack *, int);
extern int Lift_330795(LiftStack *, int);
extern int Lift_330803(LiftStack *, int);
extern int Lift_330811(LiftStack *, int);
extern int Lift_330912(LiftStack *, int);
extern int Lift_330969(LiftStack *, int);
extern int Lift_331011(LiftStack *, int);
extern int Lift_331064(LiftStack *, int);
extern int Lift_331526(LiftStack *, int);
extern int Lift_331656(LiftStack *, int);
extern int Lift_331785(LiftStack *, int);
extern int Lift_331815(LiftStack *, int);
extern int Lift_331819(LiftStack *, int);
extern int Lift_331892(LiftStack *, int);
extern int Lift_331921(LiftStack *, int);
extern int Lift_332987(LiftStack *, int);
extern int Lift_333311(LiftStack *, int);
extern int Lift_333553(LiftStack *, int);
extern int Lift_333597(LiftStack *, int);
extern int Lift_333614(LiftStack *, int);
extern int Lift_333649(LiftStack *, int);
extern int Lift_333737(LiftStack *, int);
extern int Lift_334145(LiftStack *, int);
extern int Lift_334298(LiftStack *, int);
extern int Lift_334464(LiftStack *, int);
extern int Lift_334547(LiftStack *, int);
extern int Lift_334628(LiftStack *, int);
extern int Lift_334882(LiftStack *, int);
extern int Lift_335150(LiftStack *, int);
extern int Lift_335565(LiftStack *, int);
extern int Lift_335621(LiftStack *, int);
extern int Lift_335657(LiftStack *, int);
extern int Lift_335784(LiftStack *, int);
extern int Lift_341216(LiftStack *, int);
extern int Lift_341249(LiftStack *, int);
extern int Lift_345229(LiftStack *, int);
extern int Lift_345287(LiftStack *, int);
extern int Lift_345306(LiftStack *, int);
extern int Lift_345358(LiftStack *, int);
extern int Lift_345383(LiftStack *, int);
extern int Lift_345465(LiftStack *, int);
extern int Lift_345493(LiftStack *, int);
extern int Lift_345673(LiftStack *, int);
extern int Lift_345749(LiftStack *, int);
extern int Lift_345798(LiftStack *, int);
extern int Lift_346011(LiftStack *, int);
extern int Lift_346063(LiftStack *, int);
extern int Lift_346403(LiftStack *, int);
extern int Lift_346444(LiftStack *, int);
extern int Lift_346480(LiftStack *, int);
extern int Lift_346516(LiftStack *, int);
extern int Lift_346555(LiftStack *, int);
extern int Lift_346591(LiftStack *, int);
extern int Lift_346630(LiftStack *, int);
extern int Lift_346936(LiftStack *, int);
extern int Lift_347050(LiftStack *, int);
extern int Lift_347174(LiftStack *, int);
extern int Lift_347289(LiftStack *, int);
extern int Lift_347299(LiftStack *, int);
extern int Lift_347523(LiftStack *, int);
extern int Lift_347620(LiftStack *, int);
extern int Lift_347774(LiftStack *, int);
extern int Lift_347813(LiftStack *, int);
extern int Lift_347852(LiftStack *, int);
extern int Lift_347897(LiftStack *, int);
extern int Lift_347942(LiftStack *, int);
extern int Lift_347987(LiftStack *, int);
extern int Lift_348021(LiftStack *, int);
extern int Lift_348081(LiftStack *, int);
extern int Lift_348311(LiftStack *, int);
extern int Lift_348361(LiftStack *, int);
extern int Lift_348374(LiftStack *, int);
extern int Lift_348405(LiftStack *, int);
extern int Lift_348440(LiftStack *, int);
extern int Lift_348484(LiftStack *, int);
extern int Lift_348546(LiftStack *, int);
extern int Lift_348556(LiftStack *, int);
extern int Lift_348718(LiftStack *, int);
extern int Lift_348739(LiftStack *, int);
extern int Lift_348862(LiftStack *, int);
extern int Lift_348981(LiftStack *, int);
extern int Lift_349120(LiftStack *, int);
extern int Lift_349138(LiftStack *, int);
extern int Lift_349176(LiftStack *, int);
extern int Lift_349426(LiftStack *, int);
extern int Lift_349483(LiftStack *, int);
extern int Lift_349571(LiftStack *, int);
extern int Lift_349625(LiftStack *, int);
extern int Lift_349945(LiftStack *, int);
extern int Lift_349994(LiftStack *, int);
extern int Lift_350083(LiftStack *, int);
extern int Lift_350151(LiftStack *, int);
extern int Lift_350316(LiftStack *, int);
extern int Lift_350357(LiftStack *, int);
extern int Lift_350498(LiftStack *, int);
extern int Lift_350716(LiftStack *, int);
extern int Lift_350866(LiftStack *, int);
extern int Lift_350948(LiftStack *, int);
extern int Lift_351095(LiftStack *, int);
extern int Lift_351273(LiftStack *, int);
extern int Lift_351581(LiftStack *, int);
extern int Lift_351601(LiftStack *, int);
extern int Lift_352082(LiftStack *, int);
extern int Lift_352468(LiftStack *, int);
int Lift_5356(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = (*(int *)(34992592));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L5398;
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3116))));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) + (unsigned)(1))));
    CELL(sp + 8) = (*(int *)((sp + 12)));
    v0 = Lift_171668(stack, sp);
L5398:
    *(int *)((sp + 12)) = (*(int *)(34992596));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L5439;
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3120))));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) + (unsigned)(1))));
    CELL(sp + 8) = (*(int *)((sp + 12)));
    v0 = Lift_171668(stack, sp);
L5439:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_5441(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3108))))) & DATA_MASK))) == (3)) goto L5476;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3112))))) & DATA_MASK))) >= (0)) goto L5480;
L5476:
    return 1;
L5480:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3108))))) & DATA_MASK))) == (3)) goto L5494;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3112))))) & DATA_MASK))) >= (0)) goto L5498;
L5494:
    return -1;
L5498:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(468))))) & DATA_MASK))) != (1)) goto L5509;
    return 1;
L5509:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(468))))) & DATA_MASK))) != (1)) goto L5520;
    return -1;
L5520:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L5568;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L5568;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3104))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3104))))) & DATA_MASK)))) goto L5549;
    return -1;
L5549:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3104))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3104))))) & DATA_MASK)))) goto L5564;
    return 1;
L5564:
    return 0;
L5568:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L5579;
    return 1;
L5579:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L5590;
    return -1;
L5590:
    if (((*(int *)(34090788))) != (9)) goto L5709;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5608;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5633;
L5608:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK)))) goto L5637;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5637;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5637;
L5633:
    return -1;
L5637:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) != (0)) goto L5651;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK))) != (0)) goto L5676;
L5651:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK)))) goto L5680;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5680;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5680;
L5676:
    return 1;
L5680:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) != (0)) goto L5694;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK))) == (0)) goto L5705;
L5694:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(308))))) & DATA_MASK))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(308))))) & DATA_MASK)))) goto L5709;
L5705:
    return 0;
L5709:
    if (((*(int *)(34090788))) != (11)) goto L5743;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(696))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(696))))) & DATA_MASK)))) goto L5728;
    return -1;
L5728:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(696))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(696))))) & DATA_MASK)))) goto L5743;
    return 1;
L5743:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(248))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(248))))) & DATA_MASK)))) goto L5762;
    if (((*(int *)(34090788))) == (9)) goto L5762;
    return -1;
L5762:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(248))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(248))))) & DATA_MASK)))) goto L5781;
    if (((*(int *)(34090788))) == (9)) goto L5781;
    return 1;
L5781:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(280))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(280))))) & DATA_MASK)))) goto L5800;
    if (((*(int *)(34090788))) == (9)) goto L5800;
    return 1;
L5800:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(280))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(280))))) & DATA_MASK)))) goto L5819;
    if (((*(int *)(34090788))) == (9)) goto L5819;
    return -1;
L5819:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 28);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) == (0)) goto L5860;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3032))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3032))))) & DATA_MASK)))) goto L5845;
    return -1;
L5845:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(3032))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3032))))) & DATA_MASK)))) goto L5860;
    return 1;
L5860:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_5864(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3;
    *(int *)(34992848) = -1;
    *(int *)(34992852) = -1;
    *(int *)(34992580) = 0;
    *(int *)(34992584) = 0;
    *(int *)(34992588) = 0;
    *(int *)(34994928) = 0;
    *(int *)((sp + 24)) = 0;
L5886:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34997012))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    if (((*(int *)((sp + 24)))) < (2)) goto L5886;
    *(int *)((sp + 24)) = 0;
    goto L6081;
L5909:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) == (0)) goto L6075;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992580))) << ((2) & 31))))) + (unsigned)(34992592))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((sp + 44)) = 34992580;
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) + (unsigned)(1))));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L6075;
    *(int *)((sp + 48)) = 34992584;
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) + (unsigned)(1))));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L6075;
    *(int *)((sp + 52)) = 34992588;
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)(1))));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) != (0)) goto L6057;
    *(int *)((sp + 56)) = 34994928;
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)(1))));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L6034;
    *(int *)((sp + 60)) = 34997012;
    *(int *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) + (unsigned)(1))));
    goto L6057;
L6034:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L6057;
    *(int *)((sp + 60)) = 34997016;
    *(int *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) + (unsigned)(1))));
L6057:
    if (((*(int *)(34992848))) != (-1)) goto L6067;
    *(int *)(34992848) = (*(int *)((sp + 24)));
    goto L6075;
L6067:
    if (((*(int *)(34992852))) != (-1)) goto L6075;
    *(int *)(34992852) = (*(int *)((sp + 24)));
L6075:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L6081:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L5909;
    CELL(sp + 8) = 34992592;
    CELL(sp + 12) = (*(int *)(34992580));
    CELL(sp + 16) = 4;
    CELL(sp + 20) = 5441;
    v0 = Lift_35095(stack, sp);
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 44);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L6173;
    *(int *)((sp + 24)) = 0;
    goto L6166;
L6114:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)(34992556))) != ((*(int *)(34992560)))) goto L6141;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = 2;
    goto L6160;
L6141:
    if (((*(int *)(34992556))) <= ((*(int *)(34992560)))) goto L6154;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = 0;
    goto L6160;
L6154:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = 1;
L6160:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L6166:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992580)))) goto L6114;
    goto L6316;
L6173:
    *(int *)((sp + 36)) = -1;
    *(int *)((sp + 40)) = 0;
    *(int *)((sp + 24)) = 0;
    goto L6311;
L6184:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)(34090788))) != (9)) goto L6211;
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(308))))) & DATA_MASK));
    goto L6231;
L6211:
    if (((*(int *)(34090788))) != (11)) goto L6224;
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(696))))) & DATA_MASK));
    goto L6231;
L6224:
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(248))))) & DATA_MASK));
L6231:
    if (((*(int *)((sp + 24)))) == (0)) goto L6240;
    if (((*(int *)((sp + 32)))) == ((*(int *)((sp + 40))))) goto L6263;
L6240:
    *(int *)((sp + 36)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    goto L6301;
L6263:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34992588))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 36)))) | (16384))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 36)))) | (16384))));
L6301:
    *(int *)((sp + 40)) = (*(int *)((sp + 32)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L6311:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992588)))) goto L6184;
L6316:
    v0 = Lift_7805(stack, sp);
    if (((*(int *)(34999596))) == (0)) goto L6326;
    v0 = Lift_6328(stack, sp);
L6326:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6328(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    goto L6362;
L6334:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L6356;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    v0 = Lift_179363(stack, sp);
L6356:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L6362:
    if (((*(int *)((sp + 12)))) < ((*(int *)(34992524)))) goto L6334;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6369(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 32)))) != (0)) goto L6376;
    goto L6437;
L6376:
    *(int *)((sp + 20)) = (*(int *)((sp + 32)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L6394;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L6396;
L6394:
    goto L6437;
L6396:
    *(int *)((sp + 16)) = 0;
    goto L6432;
L6401:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L6426;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    v0 = Lift_179736(stack, sp);
L6426:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L6432:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L6401;
L6437:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6439(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 40)))) == (0)) goto L6448;
    if (((*(int *)((sp + 44)))) != (0)) goto L6450;
L6448:
    goto L6532;
L6450:
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L6486;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L6486;
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L6486;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L6488;
L6486:
    goto L6532;
L6488:
    *(int *)((sp + 20)) = 0;
    goto L6527;
L6493:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L6521;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    v0 = Lift_180087(stack, sp);
L6521:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L6527:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L6493;
L6532:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6534(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    goto L6568;
L6540:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L6562;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    v0 = Lift_180742(stack, sp);
L6562:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L6568:
    if (((*(int *)((sp + 12)))) < ((*(int *)(34992524)))) goto L6540;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6575(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    *(int *)((sp + 8)) = (*(int *)((sp + 28)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & DATA_MASK))) == (2)) goto L6600;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L6600;
L6600:
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(92)))), 34999612, 12);
    LiftCopy(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20)))), 34999612, 12);
    LiftCopy(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(152)))), 34999624, 12);
    *(int *)((sp + 12)) = (*(int *)((sp + 28)));
    *(int *)((sp + 16)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 5;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(104))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(156))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(460))))) & (DATA_MASK & ~3)) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6717(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2, v3;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = -2104846030;
    v0 = (sp + 40);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 20)))) != (0)) goto L6745;
    CELL(sp + 8) = 21348;
    CELL(sp + 12) = 34999612;
    CELL(sp + 16) = 34999624;
    v0 = Lift_168114(stack, sp);
    goto L6823;
L6745:
    LiftCopy(34999612, ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(92)))), 12);
    LiftCopy(34999624, ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(116)))), 12);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(604))))) & DATA_MASK))) == (0)) goto L6823;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(604))))) & DATA_MASK));
    v0 = (sp + 44);
    v1 = Lift_276586(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 44)));
    if (((*(int *)((sp + 24)))) == (0)) goto L6823;
    *(int *)((sp + 48)) = (*(int *)((sp + 24)));
    *(float *)((sp + 28)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(92))))) & DATA_MASK)) - (*(float *)(34999612)));
    *(float *)((sp + 32)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(96))))) & DATA_MASK)) - (*(float *)(34999616)));
    *(float *)((sp + 36)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(100))))) & DATA_MASK)) - (*(float *)(34999620)));
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 34999624;
    v0 = Lift_62944(stack, sp);
L6823:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6825(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    if (((*(int *)(34999596))) == (0)) goto L6832;
    goto L6937;
L6832:
    *(int *)(34999596) = (*(int *)(34992532));
    v0 = Lift_6717(stack, sp);
    if (((*(int *)(34081612))) == (0)) goto L6853;
    CELL(sp + 8) = 39479;
    CELL(sp + 12) = 39982;
    v0 = LiftCall(stack, sp, -6);
    v0 = Lift_156523(stack, sp);
L6853:
    *(int *)((sp + 16)) = 0;
    goto L6929;
L6858:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L6876;
    goto L6923;
L6876:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(140))))) & DATA_MASK))) == ((*(int *)((sp + 16))))) goto L6894;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(6156))))) & DATA_MASK));
L6894:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_175123(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_6575(stack, sp);
L6923:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L6929:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L6858;
    v0 = Lift_6328(stack, sp);
L6937:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_6939(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3;
    if (((*(int *)(35000500))) <= (0)) goto L7070;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 28);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) == (0)) goto L7070;
    if (((*(int *)(34071252))) == (0)) goto L6983;
    if ((((int)((((*(int *)(35000468))) & (2))))) == (0)) goto L6971;
    if ((((int)((((*(int *)(35000468))) & (4))))) != (0)) goto L6983;
L6971:
    *(int *)(35000500) = 1;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 0;
    v0 = Lift_256248(stack, sp);
    goto L7186;
L6983:
    *(int *)(35000500) = 0;
    *(int *)(34999596) = 0;
    *(int *)(34999592) = 0;
    *(int *)(35000504) = (*(int *)(34992560));
    *(int *)(35000508) = (*(int *)(34992556));
    *(int *)(34992556) = 0;
    *(int *)(34992560) = 0;
    *(int *)((sp + 32)) = 35000468;
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-3))));
    *(int *)((sp + 36)) = 35000468;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) & (-5))));
    CELL(sp + 8) = 35084;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 40);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 34751;
    CELL(sp + 12) = (*(int *)(35000504));
    CELL(sp + 16) = (*(int *)(35000508));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -19);
    v0 = Lift_256651(stack, sp);
    goto L7186;
L7070:
    v0 = Lift_122230(stack, sp);
    v0 = Lift_7188(stack, sp);
    *(int *)(34999600) = 0;
    *(int *)(34999596) = 0;
    *(int *)(34992556) = 0;
    *(int *)(34992560) = 0;
    *(int *)((sp + 20)) = 0;
    goto L7139;
L7093:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L7111;
    goto L7133;
L7111:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(248))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)(34090788))) != (9)) goto L7133;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(304))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(308))))) & (DATA_MASK & ~3)) = 0;
L7133:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L7139:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34089604)))) goto L7093;
    v0 = Lift_249007(stack, sp);
    *(int *)((sp + 20)) = 0;
    goto L7181;
L7152:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L7175;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & (DATA_MASK & ~3)) = 1;
L7175:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L7181:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34089604)))) goto L7152;
L7186:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7188(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 156;
    int v0, v1, v2;
    CELL(sp + 8) = 34067112;
    v0 = (sp + 20);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) <= (0)) goto L7249;
    CELL(sp + 8) = 34802;
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = 128;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = 34736;
    CELL(sp + 12) = (sp + 24);
    v0 = LiftCall(stack, sp, -6);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 34067112;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 38695;
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -6);
    CELL(sp + 8) = 34728;
    CELL(sp + 12) = (sp + 24);
    v0 = (sp + 152);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 152)));
    v0 = LiftCall(stack, sp, -15);
    goto L7257;
L7249:
    v0 = (sp + 24);
    v1 = Lift_221662(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L7257;
L7257:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7259(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2100;
    int v0, v1, v2, v3, v4;
    goto L347752;
L7262:
    *(int *)((v0) & (DATA_MASK & ~3)) = ((int)((((*(int *)((v1) & DATA_MASK))) / (1000))));
    *(int *)((sp + 2088)) = ((int)((((*(int *)((sp + 32)))) / (60))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(((int)(((unsigned)((*(int *)((sp + 2088)))) * (unsigned)(60))))))));
    *(int *)((sp + 2092)) = ((int)((((*(int *)((sp + 32)))) / (10))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(((int)(((unsigned)((*(int *)((sp + 2092)))) * (unsigned)(10))))))));
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 2048;
    CELL(sp + 16) = 34718;
    CELL(sp + 20) = (*(int *)((sp + 2088)));
    CELL(sp + 24) = (*(int *)((sp + 2092)));
    CELL(sp + 28) = (*(int *)((sp + 32)));
    v0 = Lift_70386(stack, sp);
    *(int *)((sp + 2084)) = (sp + 2112);
    CELL(sp + 8) = (sp + 43);
    CELL(sp + 12) = (*(int *)((sp + 2108)));
    CELL(sp + 16) = (*(int *)((sp + 2084)));
    v0 = Lift_37914(stack, sp);
    *(int *)((sp + 2084)) = 0;
    if (((*(int *)(34090492))) == (0)) goto L7342;
    CELL(sp + 8) = 35251;
    CELL(sp + 12) = (sp + 43);
    v0 = Lift_2294(stack, sp);
L7342:
    if (((*(int *)(34992520))) != (0)) goto L7348;
    goto L7365;
L7348:
    CELL(sp + 8) = (sp + 36);
    v0 = (sp + 2096);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (*(int *)((sp + 2096)));
    CELL(sp + 16) = (*(int *)(34992520));
    v0 = LiftCall(stack, sp, -13);
L7365:
    return 0;
L347752:
    CELL(sp + 8) = (*(int *)((sp + 2108)));
    v0 = Lift_347620(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 2108)));
    CELL(sp + 12) = (*(int *)((sp + 2112)));
    CELL(sp + 16) = (*(int *)((sp + 2116)));
    v0 = Lift_345798(stack, sp);
    v0 = (sp + 32);
    v1 = 34992532;
    goto L7262;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7367(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3;
    CELL(sp + 8) = 34708;
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = Lift_7259(stack, sp);
    *(int *)(34999592) = ((int)(((unsigned)((*(int *)(34992532))) - (unsigned)(50))));
    v0 = Lift_6328(stack, sp);
    CELL(sp + 8) = 22;
    CELL(sp + 12) = 39731;
    v0 = LiftCall(stack, sp, -19);
    *(int *)((sp + 36)) = (*(int *)(34992580));
    if (((*(int *)((sp + 36)))) <= (32)) goto L7403;
    *(int *)((sp + 36)) = 32;
L7403:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 40);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) == (0)) goto L7425;
    CELL(sp + 8) = 34691;
    CELL(sp + 12) = (*(int *)(34992556));
    CELL(sp + 16) = (*(int *)(34992560));
    v0 = Lift_7259(stack, sp);
L7425:
    *(int *)((sp + 32)) = 0;
    goto L7518;
L7430:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L7453;
    goto L7512;
L7453:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L7462;
    goto L7512;
L7462:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(452))))) & DATA_MASK))) >= (999)) goto L7478;
    *(int *)((sp + 48)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(452))))) & DATA_MASK));
    goto L7481;
L7478:
    *(int *)((sp + 48)) = 999;
L7481:
    *(int *)((sp + 44)) = (*(int *)((sp + 48)));
    CELL(sp + 8) = 34655;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 44)));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    v0 = Lift_7259(stack, sp);
L7512:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
L7518:
    if (((*(int *)((sp + 32)))) < ((*(int *)((sp + 36))))) goto L7430;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7525(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 12)) = 0;
    goto L7614;
L7540:
    *(int *)((sp + 8)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L7558;
    goto L7608;
L7558:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L7574;
    goto L7608;
L7574:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(4036))))) & DATA_MASK))) == (0)) goto L7602;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 12)))) >= (16)) goto L7608;
    *(int *)((sp + 24)) = ((int)((((*(int *)((sp + 24)))) | (((int)(((unsigned)(1) << (((*(int *)((sp + 12)))) & 31))))))));
    goto L7608;
L7602:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L7608:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L7614:
    if (((*(int *)((sp + 12)))) < ((*(int *)(34089604)))) goto L7540;
    if (((*(int *)(34992532))) >= (((int)(((unsigned)((*(int *)(34999596))) + (unsigned)(5000)))))) goto L7628;
    goto L7660;
L7628:
    if (((*(int *)((sp + 16)))) != (0)) goto L7637;
    v0 = Lift_6939(stack, sp);
    goto L7660;
L7637:
    if (((*(int *)(34999604))) != (0)) goto L7648;
    *(int *)(34999604) = 1;
    *(int *)(34999608) = (*(int *)(34992532));
L7648:
    if (((*(int *)(34992532))) >= (((int)(((unsigned)((*(int *)(34999608))) + (unsigned)(10000)))))) goto L7657;
    goto L7660;
L7657:
    v0 = Lift_6939(stack, sp);
L7660:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7662(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    if (((*(int *)(34992588))) >= (2)) goto L7671;
    return 0;
L7671:
    if (((*(int *)(98884))) != (0)) goto L7679;
    return 0;
L7679:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 20);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) == (0)) goto L7708;
    if (((*(int *)(34992556))) != ((*(int *)(34992560)))) goto L7700;
    *(int *)((sp + 24)) = 1;
    goto L7703;
L7700:
    *(int *)((sp + 24)) = 0;
L7703:
    return (*(int *)((sp + 24)));
L7708:
    if (((*(int *)(34090788))) != (9)) goto L7738;
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992592))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(308))))) & DATA_MASK));
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992596))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(308))))) & DATA_MASK));
    goto L7792;
L7738:
    if (((*(int *)(34090788))) != (11)) goto L7768;
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992592))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(696))))) & DATA_MASK));
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992596))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(696))))) & DATA_MASK));
    goto L7792;
L7768:
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992592))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(248))))) & DATA_MASK));
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992596))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(248))))) & DATA_MASK));
L7792:
    if (((*(int *)((sp + 12)))) != ((*(int *)((sp + 16))))) goto L7801;
    return 1;
L7801:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_7805(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 76;
    int v0, v1, v2, v3;
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 36)) = 0;
    if (((*(int *)(34999596))) == (0)) goto L7821;
    v0 = Lift_7525(stack, sp);
    goto L8416;
L7821:
    if (((*(int *)(34999592))) == (0)) goto L7857;
    if (((*(int *)(34081612))) == (0)) goto L7834;
    *(int *)((sp + 52)) = 5000;
    goto L7837;
L7834:
    *(int *)((sp + 52)) = 1000;
L7837:
    *(int *)((sp + 48)) = (*(int *)((sp + 52)));
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34999592))))))) < ((*(int *)((sp + 48))))) goto L8416;
    *(int *)(34999592) = 0;
    v0 = Lift_6825(stack, sp);
    goto L8416;
L7857:
    if (((*(int *)(34090788))) != (11)) goto L7945;
    *(int *)((sp + 28)) = 0;
    goto L7940;
L7866:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L7884;
    goto L7934;
L7884:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L7893;
    goto L7934;
L7893:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(696))))) & DATA_MASK))) <= (20)) goto L7934;
    CELL(sp + 8) = 34641;
    v0 = Lift_7367(stack, sp);
    CELL(sp + 8) = 34618;
    CELL(sp + 12) = 16;
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -18);
    goto L8416;
L7934:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L7940:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34089604)))) goto L7866;
L7945:
    v0 = (sp + 48);
    v1 = Lift_7662(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 48)))) == (0)) goto L7955;
    goto L8416;
L7955:
    if (((*(int *)(34068588))) == (0)) goto L7989;
    if (((*(int *)(34081020))) == (0)) goto L7989;
    if (((*(int *)(35000376))) < ((*(int *)(34068588)))) goto L8227;
    if ((((int)(((unsigned)((*(int *)(34999652))) - (unsigned)(4500))))) <= ((*(int *)(34992532)))) goto L8227;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34593;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34577;
    v0 = Lift_7367(stack, sp);
    goto L8416;
L7989:
    if (((*(int *)(34088124))) == (0)) goto L8227;
    if (((*(int *)(34992512))) != (0)) goto L8227;
    if (((*(int *)(34081020))) == (0)) goto L8005;
    if (((*(int *)(34999652))) == (0)) goto L8227;
L8005:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34999656))))))) < (((int)(((unsigned)((*(int *)(34088124))) * (unsigned)(60000)))))) goto L8227;
    if (((*(int *)(34090788))) != (9)) goto L8213;
    *(int *)((sp + 28)) = 0;
    goto L8208;
L8024:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L8042;
    goto L8202;
L8042:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L8051;
    goto L8202;
L8051:
    *(int *)((sp + 44)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3692))))) & DATA_MASK))) == (0)) goto L8202;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(304))))) & DATA_MASK))) <= (0)) goto L8202;
    CELL(sp + 8) = 34540;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3700))))) & DATA_MASK));
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 34500;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 60);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 60)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3692))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3700))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(304))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(308))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(300))));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) & (-256))));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(24))));
    CELL(sp + 12) = 69;
    v0 = (sp + 68);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 44)))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(428))))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 44)))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) | (256))));
L8202:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L8208:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L8024;
L8213:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34476;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34461;
    v0 = Lift_7367(stack, sp);
    goto L8416;
L8227:
    if (((*(int *)(34992588))) >= (2)) goto L8233;
    goto L8416;
L8233:
    if (((*(int *)(34090788))) > (5)) goto L8246;
    if (((*(int *)(34088420))) == (0)) goto L8246;
    *(int *)((sp + 32)) = 1;
    goto L8257;
L8246:
    if (((*(int *)(34090788))) <= (5)) goto L8257;
    if (((*(int *)(34087828))) == (0)) goto L8257;
    *(int *)((sp + 36)) = 1;
L8257:
    if (((*(int *)((sp + 32)))) == (0)) goto L8376;
    if (((*(int *)(34992556))) < ((*(int *)(34088420)))) goto L8280;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34429;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34414;
    v0 = Lift_7367(stack, sp);
    goto L8416;
L8280:
    if (((*(int *)(34992560))) < ((*(int *)(34088420)))) goto L8299;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34381;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34414;
    v0 = Lift_7367(stack, sp);
    goto L8416;
L8299:
    *(int *)((sp + 28)) = 0;
    goto L8371;
L8304:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L8322;
    goto L8365;
L8322:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L8331;
    goto L8365;
L8331:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(248))))) & DATA_MASK))) < ((*(int *)(34088420)))) goto L8365;
    CELL(sp + 8) = 34414;
    v0 = Lift_7367(stack, sp);
    CELL(sp + 8) = 34348;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -18);
    goto L8416;
L8365:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L8371:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34089604)))) goto L8304;
L8376:
    if (((*(int *)((sp + 36)))) == (0)) goto L8416;
    if (((*(int *)(34992556))) < ((*(int *)(34087828)))) goto L8399;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34313;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34295;
    v0 = Lift_7367(stack, sp);
    goto L8416;
L8399:
    if (((*(int *)(34992560))) < ((*(int *)(34087828)))) goto L8416;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 34259;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 34295;
    v0 = Lift_7367(stack, sp);
L8416:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_8418(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 36)) = 0;
    if (((*(int *)(34090788))) == (6)) goto L8431;
    goto L8616;
L8431:
    if (((*(int *)(34081020))) == (0)) goto L8437;
    goto L8616;
L8437:
    if (((*(int *)(34999592))) != (0)) goto L8445;
    if (((*(int *)(34999596))) == (0)) goto L8447;
L8445:
    goto L8616;
L8447:
    if (((*(int *)(34992532))) >= ((*(int *)(35000352)))) goto L8454;
    goto L8616;
L8454:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (*(int *)(35000356));
    v0 = Lift_265850(stack, sp);
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)(35000360));
    v0 = Lift_265850(stack, sp);
    *(int *)(35000352) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34079540))) * (unsigned)(1000))))))));
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(35000352));
    v0 = (sp + 40);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1002;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, -19);
    *(int *)((sp + 36)) = 0;
L8499:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L8516;
    goto L8586;
L8516:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(536))))) & DATA_MASK))) != (0)) goto L8525;
    goto L8586;
L8525:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(540))))) & DATA_MASK))) != (303209758)) goto L8586;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = 34244;
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(160))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(92))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(96))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(100))))) & DATA_MASK));
    v0 = (sp + 48);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(608))));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -19);
L8586:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (1024)) goto L8499;
    *(int *)(35000360) = 0;
    *(int *)(35000356) = 0;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 1;
    v0 = Lift_266689(stack, sp);
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 2;
    v0 = Lift_266689(stack, sp);
L8616:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_8618(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    if (((*(int *)(34090788))) == (5)) goto L8625;
    goto L8743;
L8625:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 20);
    v1 = Lift_169397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 12)))) == (-1)) goto L8651;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & (DATA_MASK & ~3)) = 0;
L8651:
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    goto L8724;
L8662:
    if (((*(int *)((sp + 12)))) < (64)) goto L8669;
    *(int *)((sp + 12)) = 0;
L8669:
    *(int *)((sp + 28)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 28)))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L8712;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 28)))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 40))))) goto L8712;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 28)))))))) + (unsigned)(3740))))) & DATA_MASK))) != (0)) goto L8712;
    goto L8728;
L8712:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L8724:
    if (((*(int *)((sp + 16)))) < (64)) goto L8662;
L8728:
    if (((*(int *)((sp + 16)))) >= (64)) goto L8743;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & (DATA_MASK & ~3)) = 1;
L8743:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_8745(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    if (((*(int *)(34999672))) != ((*(int *)(34999668)))) goto L8759;
    return (*(int *)((sp + 12)));
L8759:
    if (((*(int *)(34999672))) == (0)) goto L8772;
    if (((*(int *)(34999668))) == (0)) goto L8772;
    return (*(int *)((sp + 12)));
L8772:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(34999672))) - (unsigned)((*(int *)(34999668))))));
    if (((*(int *)((sp + 8)))) >= (0)) goto L8788;
    *(int *)((sp + 8)) = ((int)((0u - (unsigned)((*(int *)((sp + 8)))))));
L8788:
    if (((*(int *)((sp + 8)))) < (2)) goto L8822;
    v0 = (sp + 20);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = ((int)((((*(int *)((sp + 20)))) % (200))));
    *(int *)((sp + 24)) = (*(int *)((sp + 16)));
    if (((*(int *)((sp + 24)))) < (140)) goto L8819;
    if (((*(int *)((sp + 24)))) > (150)) goto L8819;
    *(int *)((sp + 12)) = 2;
    goto L8822;
L8819:
    *(int *)((sp + 12)) = 1;
L8822:
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_8827(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 28)) = 0;
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34992544))))))) >= (5000)) goto L8845;
    return 0;
L8845:
    if (((*(int *)(35000356))) == (0)) goto L8852;
    *(int *)((sp + 24)) = 1;
L8852:
    if (((*(int *)(35000360))) == (0)) goto L8859;
    *(int *)((sp + 28)) = 1;
L8859:
    if (((*(int *)((sp + 24)))) == (0)) goto L8883;
    if (((*(int *)((sp + 28)))) == (0)) goto L8883;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34222;
    v0 = Lift_7259(stack, sp);
    return 1;
L8883:
    if (((*(int *)((sp + 24)))) != (0)) goto L8891;
    if (((*(int *)((sp + 28)))) == (0)) goto L9110;
L8891:
    if (((*(int *)((sp + 24)))) == (0)) goto L8900;
    *(int *)((sp + 36)) = 1;
    goto L8903;
L8900:
    *(int *)((sp + 36)) = 2;
L8903:
    CELL(sp + 8) = (*(int *)((sp + 36)));
    v0 = (sp + 40);
    v1 = Lift_169397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 24)))) == (0)) goto L8923;
    *(int *)((sp + 44)) = 1;
    goto L8926;
L8923:
    *(int *)((sp + 44)) = 2;
L8926:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = 5;
    v0 = Lift_265850(stack, sp);
    if (((*(int *)((sp + 24)))) == (0)) goto L8943;
    *(int *)((sp + 48)) = 1;
    goto L8946;
L8943:
    *(int *)((sp + 48)) = 2;
L8946:
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = 34205;
    v0 = Lift_2163(stack, sp);
    if (((*(int *)((sp + 24)))) == (0)) goto L8963;
    *(int *)((sp + 52)) = 1;
    goto L8966;
L8963:
    *(int *)((sp + 52)) = 2;
L8966:
    *(int *)(34999676) = (*(int *)((sp + 52)));
    if (((*(int *)((sp + 24)))) == (0)) goto L9000;
    CELL(sp + 8) = 34167;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(248))));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)(3))));
    goto L9028;
L9000:
    if (((*(int *)((sp + 28)))) == (0)) goto L9028;
    CELL(sp + 8) = 34128;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(248))));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)(3))));
L9028:
    *(int *)((sp + 20)) = 0;
    goto L9101;
L9033:
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L9051;
    goto L9095;
L9051:
    if (((*(int *)((sp + 24)))) == (0)) goto L9074;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
    goto L9095;
L9074:
    if (((*(int *)((sp + 28)))) == (0)) goto L9095;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L9095:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L9101:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L9033;
    return 1;
L9110:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_9114(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 28)) = 0;
    if (((*(int *)(35000392))) != (1)) goto L9146;
    CELL(sp + 8) = (*(int *)(35000476));
    CELL(sp + 12) = 34109;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = (*(int *)(35000476));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 24)) = 1;
    goto L9193;
L9146:
    if (((*(int *)(35000396))) != (1)) goto L9193;
    if (((*(int *)(35000476))) != (1)) goto L9159;
    *(int *)((sp + 32)) = 2;
    goto L9162;
L9159:
    *(int *)((sp + 32)) = 1;
L9162:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = 34092;
    v0 = Lift_2163(stack, sp);
    if (((*(int *)(35000476))) != (1)) goto L9179;
    *(int *)((sp + 36)) = 2;
    goto L9182;
L9179:
    *(int *)((sp + 36)) = 1;
L9182:
    CELL(sp + 8) = (*(int *)((sp + 36)));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 28)) = 1;
L9193:
    *(int *)((sp + 20)) = 0;
    goto L9266;
L9198:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L9216;
    goto L9260;
L9216:
    if (((*(int *)((sp + 24)))) != (1)) goto L9239;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
    goto L9260;
L9239:
    if (((*(int *)((sp + 28)))) != (1)) goto L9260;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L9260:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L9266:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L9198;
    if (((*(int *)((sp + 24)))) == (1)) goto L9279;
    if (((*(int *)((sp + 28)))) != (1)) goto L9283;
L9279:
    return 1;
L9283:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_9287(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
L9291:
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L9415;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L9415;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L9325;
    goto L9415;
L9325:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L9337;
    goto L9415;
L9337:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (1)) goto L9378;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (2)) goto L9378;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L9415;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 28);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (0)) goto L9415;
L9378:
    if (((*(int *)(34992532))) <= ((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4136))))) & DATA_MASK)))) goto L9415;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) >= (3)) goto L9409;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L9415;
L9409:
    CELL(sp + 8) = (*(int *)((sp + 12)));
    v0 = Lift_168760(stack, sp);
L9415:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    if (((*(int *)((sp + 16)))) < (64)) goto L9291;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_9427(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 152;
    int v0, v1, v2, v3;
    int destination;
    LiftCopy((sp + 32), 3640, 12);
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 44)) = 0;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 52);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 52)))) != (0)) goto L9667;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 0;
    v0 = (sp + 64);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 64)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 0;
    v0 = (sp + 68);
    v1 = Lift_169005(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 68)));
    if ((((int)(((unsigned)((*(int *)((sp + 56)))) - (unsigned)((*(int *)((sp + 60)))))))) != (1)) goto L9613;
    *(int *)((sp + 24)) = 0;
    goto L9603;
L9484:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L9502;
    goto L9597;
L9502:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L9511;
    goto L9597;
L9511:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L9520;
    goto L9597;
L9520:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L9534;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L9536;
L9534:
    goto L9597;
L9536:
    CELL(sp + 8) = 34076;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(504))));
    v0 = (sp + 76);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1001;
    CELL(sp + 12) = (*(int *)((sp + 76)));
    v0 = LiftCall(stack, sp, -19);
    if (((*(int *)(34090788))) != (1)) goto L9608;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091856))));
    CELL(sp + 16) = 5;
    v0 = Lift_205260(stack, sp);
    CELL(sp + 8) = 34056;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(140))))) & DATA_MASK));
    v0 = Lift_7259(stack, sp);
    goto L9608;
L9597:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L9603:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L9484;
L9608:
    *(int *)((sp + 28)) = 1;
    goto L9667;
L9613:
    if (((*(int *)((sp + 56)))) != ((*(int *)((sp + 60))))) goto L9667;
    CELL(sp + 8) = 36513;
    v0 = (sp + 72);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1001;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 11;
    v0 = (sp + 76);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 80)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 80)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 80)))) & DATA_MASK))) | (32))));
    *(int *)((sp + 28)) = 1;
L9667:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 56);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 56)))) == (0)) goto L10732;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 84);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 84)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 88);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 88)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 92);
    v1 = Lift_169005(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 68)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 96);
    v1 = Lift_169005(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 72)) = (*(int *)((sp + 96)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 100);
    v1 = Lift_168894(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 76)) = (*(int *)((sp + 100)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 104);
    v1 = Lift_168894(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 80)) = (*(int *)((sp + 104)));
    if (((*(int *)((sp + 64)))) == (0)) goto L9794;
    if (((*(int *)((sp + 60)))) == (0)) goto L9794;
    *(int *)((sp + 108)) = (*(int *)(34090788));
    if (((*(int *)((sp + 108)))) == (5)) goto L9772;
    if (((*(int *)((sp + 108)))) == (8)) goto L9782;
    goto L9794;
L9772:
    v0 = (sp + 112);
    v1 = Lift_8827(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 112)));
    goto L9794;
L9782:
    if (((*(int *)(35000380))) != (1)) goto L9794;
    v0 = (sp + 116);
    v1 = Lift_345749(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 116)));
L9794:
    if (((*(int *)((sp + 28)))) != (0)) goto L10732;
    if (((*(int *)(34090788))) != (10)) goto L10112;
    if (((*(int *)((sp + 60)))) == (0)) goto L9810;
    if (((*(int *)((sp + 76)))) == (0)) goto L9818;
L9810:
    if (((*(int *)((sp + 64)))) == (0)) goto L10732;
    if (((*(int *)((sp + 80)))) != (0)) goto L10732;
L9818:
    CELL(sp + 8) = 0;
    v0 = (sp + 112);
    v1 = Lift_169205(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 108)) = (*(int *)((sp + 112)));
    *(int *)((sp + 116)) = (*(int *)((sp + 108)));
    if (((*(int *)((sp + 116)))) == (-1)) goto L10044;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 116)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L10044;
    if (((*(int *)((sp + 64)))) == (0)) goto L10732;
    if (((*(int *)((sp + 60)))) == (0)) goto L10732;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 108)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L9889;
    *(int *)(34999676) = 1;
    *(int *)(35000396) = 1;
    CELL(sp + 8) = (*(int *)(34999676));
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34035;
    v0 = Lift_7259(stack, sp);
    goto L9925;
L9889:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 108)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L9922;
    *(int *)(34999676) = 2;
    *(int *)(35000396) = 1;
    CELL(sp + 8) = (*(int *)(34999676));
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34013;
    v0 = Lift_7259(stack, sp);
    goto L9925;
L9922:
    *(int *)(34999676) = 3;
L9925:
    *(int *)((sp + 24)) = 0;
    goto L10018;
L9930:
    *(int *)((sp + 120)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L9948;
    goto L10012;
L9948:
    *(int *)((sp + 124)) = (*(int *)(34999676));
    if (((*(int *)((sp + 124)))) == (1)) goto L9966;
    if (((*(int *)((sp + 124)))) == (2)) goto L9990;
    if (((*(int *)((sp + 124)))) == (3)) goto L10012;
    goto L10012;
L9966:
    v0 = (sp + 128);
    v1 = Lift_8745(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = (*(int *)((sp + 128)));
    v0 = Lift_278003(stack, sp);
    goto L10012;
L9990:
    v0 = (sp + 132);
    v1 = Lift_8745(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = (*(int *)((sp + 132)));
    v0 = Lift_278003(stack, sp);
L10012:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10018:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L9930;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 108)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 28)) = 1;
    goto L10732;
L10044:
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 33991;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10102;
L10061:
    *(int *)((sp + 120)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10079;
    goto L10096;
L10079:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10096:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10102:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10061;
    *(int *)((sp + 28)) = 1;
    goto L10732;
L10112:
    *(int *)((sp + 112)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 112)))) == (0)) goto L10127;
    if ((((int)(((unsigned)((*(int *)((sp + 112)))) - (unsigned)((*(int *)((sp + 68)))))))) == (0)) goto L10154;
L10127:
    *(int *)((sp + 116)) = (*(int *)((sp + 64)));
    if (((*(int *)((sp + 116)))) == (0)) goto L10147;
    if ((((int)(((unsigned)((*(int *)((sp + 116)))) - (unsigned)((*(int *)((sp + 72)))))))) == (0)) goto L10147;
    *(int *)((sp + 108)) = 1;
    goto L10150;
L10147:
    *(int *)((sp + 108)) = 0;
L10150:
    if (((*(int *)((sp + 108)))) != (0)) goto L10732;
L10154:
    CELL(sp + 8) = 0;
    v0 = (sp + 124);
    v1 = Lift_169309(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 120)) = (*(int *)((sp + 124)));
    *(int *)((sp + 128)) = (*(int *)((sp + 120)));
    if (((*(int *)((sp + 128)))) == (-1)) goto L10583;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L10583;
    if (((*(int *)((sp + 64)))) == (0)) goto L10732;
    if (((*(int *)((sp + 60)))) == (0)) goto L10732;
    if (((*(int *)(34090788))) != (5)) goto L10322;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 136);
    v1 = Lift_169397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 132)) = (*(int *)((sp + 136)));
    if (((*(int *)((sp + 132)))) == (-1)) goto L10267;
    *(int *)((sp + 140)) = (*(int *)((sp + 132)));
    *(int *)((sp + 144)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 140)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 144)))))))) + (unsigned)(468))))) & DATA_MASK))) == (0)) goto L10267;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 140)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 144)))))))) + (unsigned)(4))))) & DATA_MASK))) != (0)) goto L10267;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = 2;
    v0 = Lift_265850(stack, sp);
L10267:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 140);
    v1 = Lift_169397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 132)) = (*(int *)((sp + 140)));
    if (((*(int *)((sp + 140)))) == (-1)) goto L10322;
    *(int *)((sp + 144)) = (*(int *)((sp + 132)));
    *(int *)((sp + 148)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 148)))))))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L10322;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 148)))))))) + (unsigned)(4))))) & DATA_MASK))) == (0)) goto L10322;
L10322:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L10358;
    *(int *)(34999676) = 1;
    *(int *)(35000396) = 1;
    CELL(sp + 8) = (*(int *)(34999676));
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    *(int *)((sp + 44)) = 0;
    CELL(sp + 8) = 34035;
    v0 = Lift_7259(stack, sp);
    goto L10404;
L10358:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L10398;
    if (((*(int *)(35000400))) != (0)) goto L10398;
    *(int *)(34999676) = 2;
    *(int *)(35000396) = 1;
    *(int *)((sp + 44)) = 0;
    CELL(sp + 8) = (*(int *)(34999676));
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34013;
    v0 = Lift_7259(stack, sp);
    goto L10404;
L10398:
    *(int *)(34999676) = 3;
    *(int *)((sp + 44)) = 1;
L10404:
    *(int *)((sp + 24)) = 0;
    goto L10497;
L10409:
    *(int *)((sp + 132)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10427;
    goto L10491;
L10427:
    *(int *)((sp + 136)) = (*(int *)(34999676));
    if (((*(int *)((sp + 136)))) == (1)) goto L10445;
    if (((*(int *)((sp + 136)))) == (2)) goto L10469;
    if (((*(int *)((sp + 136)))) == (3)) goto L10491;
    goto L10491;
L10445:
    v0 = (sp + 140);
    v1 = Lift_8745(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = (*(int *)((sp + 140)));
    v0 = Lift_278003(stack, sp);
    goto L10491;
L10469:
    v0 = (sp + 144);
    v1 = Lift_8745(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = (*(int *)((sp + 144)));
    v0 = Lift_278003(stack, sp);
L10491:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10497:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10409;
    if (((*(int *)(34090788))) != (8)) goto L10562;
    if (((*(int *)((sp + 44)))) != (0)) goto L10732;
    if (((*(int *)(35000476))) != ((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK)))) goto L10541;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    goto L10557;
L10541:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
L10557:
    *(int *)((sp + 28)) = 1;
    goto L10732;
L10562:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 28)) = 1;
    goto L10732;
L10583:
    if (((*(int *)(35000400))) != (1)) goto L10666;
    if (((*(int *)(34090788))) != (8)) goto L10666;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34035;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10649;
L10608:
    *(int *)((sp + 132)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10626;
    goto L10643;
L10626:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10643:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10649:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10608;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 28)) = 1;
    goto L10732;
L10666:
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 33991;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10724;
L10683:
    *(int *)((sp + 132)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10701;
    goto L10718;
L10701:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10718:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10724:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10683;
    *(int *)((sp + 28)) = 1;
L10732:
    if (((*(int *)(34992532))) <= ((*(int *)(34992548)))) goto L11448;
    if (((*(int *)(35000400))) != (0)) goto L11448;
    if (((*(int *)(35000392))) != (0)) goto L11448;
    *(int *)((sp + 60)) = 1;
    *(int *)((sp + 64)) = (*(int *)(34090788));
    if (((*(int *)((sp + 64)))) < (4)) goto L11378;
    if (((*(int *)((sp + 64)))) > (10)) goto L11378;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 64)))) << ((2) & 31))))) + (unsigned)(3636))))) & DATA_MASK)); goto jump_10767;
L10768:
    if (((*(int *)(35000356))) <= ((*(int *)(35000360)))) goto L10841;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    *(int *)(34999676) = 1;
    CELL(sp + 8) = 34035;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10834;
L10793:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10811;
    goto L10828;
L10811:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10828:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10834:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10793;
    goto L10977;
L10841:
    if (((*(int *)(35000360))) <= ((*(int *)(35000356)))) goto L10914;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    *(int *)(34999676) = 2;
    CELL(sp + 8) = 34013;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10907;
L10866:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10884;
    goto L10901;
L10884:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10901:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10907:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10866;
    goto L10977;
L10914:
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 33991;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L10972;
L10931:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L10949;
    goto L10966;
L10949:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L10966:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L10972:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L10931;
L10977:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (*(int *)(35000356));
    v0 = Lift_265850(stack, sp);
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)(35000360));
    v0 = Lift_265850(stack, sp);
    goto L11378;
L10995:
    if (((*(int *)(34090788))) != (8)) goto L11002;
    *(int *)((sp + 60)) = 0;
L11002:
    if (((*(int *)(34999664))) != (0)) goto L11016;
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34992544))))))) <= (30000)) goto L11016;
    *(int *)(34999664) = 1;
L11016:
    if (((*(int *)(35000380))) != (1)) goto L11216;
    if (((*(int *)(35000400))) != (1)) goto L11087;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 33959;
    v0 = Lift_2163(stack, sp);
    *(int *)(35000396) = 1;
    *(int *)((sp + 24)) = 0;
    goto L11080;
L11039:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11057;
    goto L11074;
L11057:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L11074:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L11080:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L11039;
    goto L11378;
L11087:
    if (((*(int *)(35000476))) != (1)) goto L11096;
    *(int *)((sp + 68)) = 2;
    goto L11099;
L11096:
    *(int *)((sp + 68)) = 1;
L11099:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 33913;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 33893;
    if (((*(int *)(35000476))) != (1)) goto L11118;
    *(int *)((sp + 72)) = 33888;
    goto L11121;
L11118:
    *(int *)((sp + 72)) = 33884;
L11121:
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = Lift_7259(stack, sp);
    *(int *)(35000396) = 1;
    if (((*(int *)(35000476))) != (1)) goto L11139;
    *(int *)((sp + 76)) = 2;
    goto L11142;
L11139:
    *(int *)((sp + 76)) = 1;
L11142:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L11209;
L11155:
    *(int *)((sp + 80)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11173;
    goto L11203;
L11173:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)(35000476))) != (1)) goto L11192;
    *(int *)((sp + 84)) = 10;
    goto L11195;
L11192:
    *(int *)((sp + 84)) = 9;
L11195:
    CELL(sp + 12) = (*(int *)((sp + 84)));
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L11203:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L11209:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L11155;
    goto L11378;
L11216:
    if (((*(int *)(99180))) == (0)) goto L11378;
    if (((*(int *)(34999668))) >= ((*(int *)(34999672)))) goto L11300;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 33859;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34035;
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L11290;
L11249:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11267;
    goto L11284;
L11267:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L11284:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L11290:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L11249;
    *(int *)((sp + 60)) = 0;
    goto L11378;
L11300:
    if (((*(int *)(34999668))) >= ((*(int *)(34999672)))) goto L11378;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = 33859;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 34013;
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 2;
    CELL(sp + 12) = 1;
    v0 = Lift_265850(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L11370;
L11329:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11347;
    goto L11364;
L11347:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L11364:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L11370:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L11329;
    *(int *)((sp + 60)) = 0;
L11378:
    if (((*(int *)((sp + 60)))) == (0)) goto L11445;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_2163(stack, sp);
    CELL(sp + 8) = 33991;
    v0 = Lift_7259(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L11440;
L11399:
    *(int *)((sp + 68)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11417;
    goto L11434;
L11417:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    v0 = Lift_278003(stack, sp);
L11434:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L11440:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L11399;
L11445:
    *(int *)((sp + 28)) = 1;
L11448:
    if (((*(int *)((sp + 28)))) == (0)) goto L11591;
    *(int *)((sp + 60)) = 0;
    goto L11505;
L11457:
    *(int *)((sp + 64)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L11475;
    goto L11499;
L11475:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L11499;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L11499;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    v0 = Lift_6369(stack, sp);
L11499:
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
L11505:
    if (((*(int *)((sp + 60)))) < ((*(int *)(34992524)))) goto L11457;
    v0 = Lift_285580(stack, sp);
    v0 = Lift_6534(stack, sp);
    if (((*(int *)(34090788))) != (8)) goto L11552;
    if (((*(int *)(35000392))) == (0)) goto L11538;
    *(int *)(34999652) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(10000))));
    *(int *)(35000496) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(5000))));
    goto L11564;
L11538:
    *(int *)(34999652) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(5000))));
    *(int *)(35000496) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(3000))));
    goto L11564;
L11552:
    *(int *)(34999652) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(5000))));
    *(int *)(35000496) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(3000))));
L11564:
    if (((*(int *)(34062668))) <= (0)) goto L11571;
    v0 = Lift_14961(stack, sp);
L11571:
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = 0;
    v0 = (sp + 64);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = LiftCall(stack, sp, -19);
    return 1;
L11591:
    return 0;
jump_10767:
    if (destination == 10768) goto L10768;
    if (destination == 10995) goto L10995;
    if (destination == 11378) goto L11378;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup1(LiftStack *stack, int sp, int entry)
{
    if (entry == 5356) return Lift_5356(stack, sp);
    if (entry == 5441) return Lift_5441(stack, sp);
    if (entry == 5864) return Lift_5864(stack, sp);
    if (entry == 6328) return Lift_6328(stack, sp);
    if (entry == 6369) return Lift_6369(stack, sp);
    if (entry == 6439) return Lift_6439(stack, sp);
    if (entry == 6534) return Lift_6534(stack, sp);
    if (entry == 6575) return Lift_6575(stack, sp);
    if (entry == 6717) return Lift_6717(stack, sp);
    if (entry == 6825) return Lift_6825(stack, sp);
    if (entry == 6939) return Lift_6939(stack, sp);
    if (entry == 7188) return Lift_7188(stack, sp);
    if (entry == 7259) return Lift_7259(stack, sp);
    if (entry == 7367) return Lift_7367(stack, sp);
    if (entry == 7525) return Lift_7525(stack, sp);
    if (entry == 7662) return Lift_7662(stack, sp);
    if (entry == 7805) return Lift_7805(stack, sp);
    if (entry == 8418) return Lift_8418(stack, sp);
    if (entry == 8618) return Lift_8618(stack, sp);
    if (entry == 8745) return Lift_8745(stack, sp);
    if (entry == 8827) return Lift_8827(stack, sp);
    if (entry == 9114) return Lift_9114(stack, sp);
    if (entry == 9287) return Lift_9287(stack, sp);
    if (entry == 9427) return Lift_9427(stack, sp);
    stack->failed = 1;
    return -1;
}
