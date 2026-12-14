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
int Lift_11595(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2;
    if (((*(int *)(34068292))) == (0)) goto L11608;
    if (((*(int *)(35000500))) != (0)) goto L11608;
    return 1;
L11608:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_11612(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2;
    *(int *)((sp + 32)) = 0;
    if (((*(int *)(34090788))) == (0)) goto L11624;
    if (((*(int *)(34090788))) != (9)) goto L11628;
L11624:
    return 0;
L11628:
    if (((*(int *)(34090788))) == (1)) goto L11636;
    if (((*(int *)(34090788))) != (11)) goto L11660;
L11636:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 0;
    v0 = (sp + 36);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 16)))) <= (1)) goto L11656;
    return 0;
L11656:
    return 1;
L11660:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 36);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 36)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 40);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 20)))) < (1)) goto L11692;
    if (((*(int *)((sp + 24)))) >= (1)) goto L11697;
L11692:
    *(int *)((sp + 32)) = 1;
    goto L11704;
L11697:
    if (((*(int *)(34992588))) >= (2)) goto L11704;
    *(int *)((sp + 32)) = 1;
L11704:
    return (*(int *)((sp + 32)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_11709(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = 0;
    if (((*(int *)(34992588))) != (0)) goto L11719;
    goto L11889;
L11719:
    if (((*(int *)(34999592))) != (0)) goto L11727;
    if (((*(int *)(34999596))) == (0)) goto L11729;
L11727:
    goto L11889;
L11729:
    if (((*(int *)(34999652))) == (0)) goto L11764;
    if (((*(int *)(34992512))) <= (0)) goto L11748;
    if (((*(int *)(34992512))) >= ((*(int *)(34999652)))) goto L11748;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34999652))) + (unsigned)(1000))));
L11748:
    if (((*(int *)(34992532))) <= ((*(int *)(34999652)))) goto L11889;
    v0 = Lift_247940(stack, sp);
    *(int *)(34999652) = 0;
    *(int *)(34992512) = 0;
    goto L11889;
L11764:
    v0 = (sp + 20);
    v1 = Lift_11612(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 16)))) == (0)) goto L11810;
    v0 = Lift_9287(stack, sp);
    if (((*(int *)(34992512))) == (-1)) goto L11889;
    *(int *)(34992512) = -1;
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 33850;
    v0 = Lift_7259(stack, sp);
    goto L11889;
L11810:
    if (((*(int *)(34992512))) != (0)) goto L11823;
    if (((*(int *)(34992588))) <= (1)) goto L11823;
    v0 = Lift_9427(stack, sp);
    goto L11889;
L11823:
    if (((*(int *)(34084268))) == ((*(int *)(34992860)))) goto L11835;
    *(int *)(34992860) = (*(int *)(34084268));
    *(int *)(34992512) = -1;
L11835:
    if (((*(int *)(34992512))) >= (0)) goto L11867;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34084276))) * (unsigned)(1000))))))));
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -19);
    goto L11889;
L11867:
    if (((*(int *)(34992532))) <= (((int)(((unsigned)((*(int *)(34992512))) - (unsigned)(1000)))))) goto L11889;
    *(int *)(34992512) = 0;
    v0 = (sp + 24);
    v1 = Lift_11595(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = Lift_256248(stack, sp);
L11889:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_11891(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    if (((*(int *)(34992588))) != (0)) goto L11898;
    goto L12031;
L11898:
    if (((*(int *)(34992512))) == (0)) goto L12031;
    v0 = (sp + 20);
    v1 = Lift_11612(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 16)))) == (0)) goto L11948;
    v0 = Lift_9287(stack, sp);
    if (((*(int *)(34992512))) == (-1)) goto L12031;
    *(int *)(34992512) = -1;
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 33850;
    v0 = Lift_7259(stack, sp);
    goto L12031;
L11948:
    if (((*(int *)(34992512))) != (0)) goto L11954;
    goto L12031;
L11954:
    if (((*(int *)(34084268))) == ((*(int *)(34992860)))) goto L11966;
    *(int *)(34992860) = (*(int *)(34084268));
    *(int *)(34992512) = -1;
L11966:
    if (((*(int *)(34992512))) >= (0)) goto L12009;
    if (((*(int *)(34084276))) <= (1)) goto L11987;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34084276))) * (unsigned)(1000))))) - (unsigned)(1000))))))));
    goto L11990;
L11987:
    *(int *)(34992512) = 0;
L11990:
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -19);
    goto L12031;
L12009:
    if (((*(int *)(34992532))) <= (((int)(((unsigned)((*(int *)(34992512))) - (unsigned)(1000)))))) goto L12031;
    *(int *)(34992512) = 0;
    v0 = (sp + 24);
    v1 = Lift_11595(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = Lift_256248(stack, sp);
L12031:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_12033(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    if (((*(int *)(34994916))) == (0)) goto L12067;
    if (((*(int *)(34994916))) >= ((*(int *)(34992532)))) goto L12067;
    *(int *)(34994916) = 0;
    *(int *)(34994932) = -1;
    CELL(sp + 8) = 33846;
    CELL(sp + 12) = 34992864;
    v0 = (sp + 36);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 36)));
    v0 = LiftCall(stack, sp, -15);
    goto L12342;
L12067:
    if (((*(int *)(34994912))) != (0)) goto L12073;
    goto L12342;
L12073:
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 28)) = 0;
    goto L12155;
L12081:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L12098;
    goto L12149;
L12098:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L12110;
    goto L12149;
L12110:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L12121;
    goto L12149;
L12121:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L12143;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4400))))) & DATA_MASK))) != (0)) goto L12143;
    goto L12149;
L12143:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
L12149:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L12155:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L12081;
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34994912))))))) >= (30000)) goto L12179;
    if ((((int)(((unsigned)((*(int *)(34994920))) + (unsigned)((*(int *)(34994924))))))) == ((*(int *)((sp + 32))))) goto L12179;
    if (((*(int *)((sp + 48)))) != (1)) goto L12342;
L12179:
    if (((*(int *)(34994920))) <= ((*(int *)(34994924)))) goto L12244;
    if (((*(int *)((sp + 48)))) != (0)) goto L12244;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 33820;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 33792;
    CELL(sp + 12) = (*(int *)(34994920));
    CELL(sp + 16) = (*(int *)(34994924));
    CELL(sp + 20) = 34992864;
    v0 = Lift_7259(stack, sp);
    *(int *)(34994916) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(3000))));
    if (((*(int *)(35000368))) < (0)) goto L12229;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(35000368))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3144))))) & (DATA_MASK & ~3)) = 0;
L12229:
    *(int *)(34994912) = 0;
    *(int *)(35000368) = -1;
    CELL(sp + 8) = 8;
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -19);
    goto L12297;
L12244:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 33766;
    v0 = LiftCall(stack, sp, -18);
    if (((*(int *)((sp + 48)))) != (0)) goto L12268;
    CELL(sp + 8) = 33738;
    CELL(sp + 12) = (*(int *)(34994920));
    CELL(sp + 16) = (*(int *)(34994924));
    CELL(sp + 20) = 34992864;
    v0 = Lift_7259(stack, sp);
L12268:
    if (((*(int *)(35000368))) < (0)) goto L12284;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(35000368))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3144))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
L12284:
    *(int *)(34994912) = 0;
    *(int *)(35000368) = -1;
    CELL(sp + 8) = 8;
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -19);
L12297:
    *(int *)((sp + 28)) = 0;
    goto L12334;
L12302:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L12319;
    goto L12328;
L12319:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4400))))) & (DATA_MASK & ~3)) = 0;
L12328:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L12334:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L12302;
    *(int *)(34994932) = -1;
L12342:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_12344(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
    goto L12394;
L12350:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L12364;
    goto L12388;
L12364:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 28))))) goto L12379;
    goto L12388;
L12379:
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -18);
L12388:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L12394:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L12350;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_12401(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    if (((*(int *)(34090788))) == (5)) goto L12408;
    goto L12687;
L12408:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L12447;
    CELL(sp + 8) = 33709;
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(504))));
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = Lift_12344(stack, sp);
    goto L12687;
L12447:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 44))))) goto L12487;
    CELL(sp + 8) = 33670;
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(504))));
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = Lift_12344(stack, sp);
    goto L12687;
L12487:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L12501;
    goto L12687;
L12501:
    *(int *)((sp + 24)) = 0;
    goto L12556;
L12506:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 44))))) goto L12521;
    goto L12550;
L12521:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & DATA_MASK))) == (0)) goto L12550;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_171668(stack, sp);
L12550:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L12556:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L12506;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = (*(int *)((sp + 48)));
    v0 = Lift_171668(stack, sp);
    *(int *)((sp + 24)) = 0;
    goto L12682;
L12583:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L12597;
    goto L12676;
L12597:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 44))))) goto L12612;
    goto L12676;
L12612:
    if (((*(int *)((sp + 24)))) != ((*(int *)((sp + 48))))) goto L12634;
    CELL(sp + 8) = 33640;
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -18);
    goto L12676;
L12634:
    CELL(sp + 8) = 33608;
    if (((*(int *)((sp + 44)))) != (1)) goto L12645;
    *(int *)((sp + 28)) = 33605;
    goto L12648;
L12645:
    *(int *)((sp + 28)) = 33602;
L12648:
    CELL(sp + 12) = (*(int *)((sp + 28)));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(504))));
    CELL(sp + 20) = 33599;
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -18);
L12676:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L12682:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L12583;
L12687:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_12689(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 40);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 40)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 44);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 44)));
    if (((*(int *)((sp + 32)))) <= (0)) goto L12722;
    if (((*(int *)((sp + 36)))) > (0)) goto L12724;
L12722:
    goto L12949;
L12724:
    v0 = (sp + 48);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = ((int)((((*(int *)((sp + 48)))) % ((*(int *)((sp + 32)))))));
    v0 = (sp + 52);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = ((int)((((*(int *)((sp + 52)))) % ((*(int *)((sp + 36)))))));
    *(int *)((sp + 16)) = 0;
    goto L12798;
L12751:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 64))))) goto L12766;
    goto L12792;
L12766:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & DATA_MASK))) == (0)) goto L12780;
    goto L12803;
L12780:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L12792;
L12792:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L12798:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L12751;
L12803:
    if (((*(int *)((sp + 64)))) != (1)) goto L12877;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L12870;
L12815:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 64))))) goto L12830;
    goto L12864;
L12830:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L12844;
    goto L12864;
L12844:
    if (((*(int *)((sp + 20)))) != ((*(int *)((sp + 24))))) goto L12858;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = Lift_12401(stack, sp);
L12858:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L12864:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L12870:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L12815;
    goto L12949;
L12877:
    if (((*(int *)((sp + 64)))) != (2)) goto L12949;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L12944;
L12889:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 64))))) goto L12904;
    goto L12938;
L12904:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L12918;
    goto L12938;
L12918:
    if (((*(int *)((sp + 20)))) != ((*(int *)((sp + 28))))) goto L12932;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = Lift_12401(stack, sp);
L12932:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L12938:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L12944:
    if (((*(int *)((sp + 16)))) < ((*(int *)(34992524)))) goto L12889;
L12949:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_12951(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 44)))) != (1)) goto L12961;
    *(int *)((sp + 20)) = 0;
    goto L12968;
L12961:
    if (((*(int *)((sp + 44)))) != (2)) goto L13130;
    *(int *)((sp + 20)) = 1;
L12968:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34996988))))) & DATA_MASK))) != (0)) goto L12979;
    goto L13130;
L12979:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34996988))))) & DATA_MASK))))))) < (30000)) goto L13000;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 33572;
    v0 = LiftCall(stack, sp, -18);
    goto L13112;
L13000:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34996996))))) & DATA_MASK))) <= (((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34997012))))) & DATA_MASK))) / (2)))))) goto L13088;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 33545;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 33538;
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((10) & 31))))) + (unsigned)(34994940))));
    CELL(sp + 16) = 6;
    v0 = (sp + 28);
    v1 = Lift_69525(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (0)) goto L13065;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((10) & 31))))) + (unsigned)(34994947))));
    v0 = (sp + 32);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = Lift_12401(stack, sp);
    goto L13112;
L13065:
    CELL(sp + 8) = 33846;
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((10) & 31))))) + (unsigned)(34994940))));
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -15);
    goto L13112;
L13088:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34997004))))) & DATA_MASK))) < (((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34997012))))) & DATA_MASK))) / (2)))))) goto L13130;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 33572;
    v0 = LiftCall(stack, sp, -18);
L13112:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(34996988))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(12))));
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -19);
L13130:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_13132(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2;
    if (((*(int *)(34087228))) == ((*(int *)(3680)))) goto L13177;
    *(int *)(3680) = (*(int *)(34087228));
    if ((((int)(((signed char)((*(unsigned char *)(34087240))))))) == (0)) goto L13170;
    CELL(sp + 8) = 34087240;
    CELL(sp + 12) = 33533;
    CELL(sp + 16) = 99999;
    v0 = (sp + 20);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) == (0)) goto L13170;
    CELL(sp + 8) = 39720;
    CELL(sp + 12) = 39731;
    v0 = LiftCall(stack, sp, -6);
    goto L13177;
L13170:
    CELL(sp + 8) = 39720;
    CELL(sp + 12) = 39982;
    v0 = LiftCall(stack, sp, -6);
L13177:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_13179(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(float *)((sp + 12)) = ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(644))))) & DATA_MASK))));
    if (((*(float *)((sp + 12)))) > (LiftFloat(0))) goto L13194;
    goto L13240;
L13194:
    if (((*(float *)((sp + 12)))) <= (((float)((*(int *)(34992532)))))) goto L13202;
    goto L13240;
L13202:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L13211;
    goto L13240;
L13211:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(648))))) & DATA_MASK))) != (0)) goto L13226;
    goto L13240;
L13226:
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    CELL(sp + 8) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(648))))) & DATA_MASK)));
L13240:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_13242(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 80;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 88)));
    v0 = Lift_265893(stack, sp);
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L13937;
    if (((*(int *)(34992512))) <= ((*(int *)(34992532)))) goto L13272;
    *(int *)((sp + 36)) = 34992512;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13272:
    *(int *)((sp + 36)) = 34999656;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 40)) = 34992548;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 44)) = 35000352;
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 48)) = 34992544;
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 52)) = 35000496;
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 56)) = 35000512;
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 60)) = 35000520;
    *(int *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    if (((*(int *)(34081020))) == (0)) goto L13425;
    if (((*(int *)(34999652))) <= ((*(int *)(34992532)))) goto L13379;
    *(int *)((sp + 64)) = 34999652;
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    goto L13425;
L13379:
    if (((*(int *)(34090788))) != (8)) goto L13425;
    if (((*(int *)(35000400))) != (1)) goto L13425;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = -82007226;
    v0 = (sp + 64);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 64)));
    if (((*(int *)((sp + 24)))) != (0)) goto L13410;
    CELL(sp + 8) = 33505;
    v0 = Lift_2319(stack, sp);
    goto L13425;
L13410:
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(596))));
    *(int *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 68)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13425:
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 24)) = 34091368;
    goto L13715;
L13433:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L13529;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L13509;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L13491;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4136))))) & DATA_MASK))) <= ((*(int *)(34992532)))) goto L13509;
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4136))));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    goto L13509;
L13491:
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4140))));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13509:
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3140))));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    goto L13703;
L13529:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L13703;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) == (3)) goto L13550;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (2)) goto L13613;
L13550:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))))) & DATA_MASK))) <= ((*(int *)(34992532)))) goto L13583;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))))) & DATA_MASK))) >= (((int)(((unsigned)(2147483647) - (unsigned)((*(int *)((sp + 88))))))))) goto L13583;
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13583:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(16))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(52))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13613:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (4)) goto L13703;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (-630432598)) goto L13648;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (40908848)) goto L13648;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (-913528516)) goto L13648;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) != (-1292454024)) goto L13703;
L13648:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))))) & DATA_MASK))) <= ((*(int *)(34992532)))) goto L13681;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))))) & DATA_MASK))) >= (((int)(((unsigned)(2147483647) - (unsigned)((*(int *)((sp + 88))))))))) goto L13681;
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(644))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 88)))))));
L13681:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(524))))) & DATA_MASK))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(596))))) & DATA_MASK))))));
    v0 = Lift_230037(stack, sp);
L13703:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(880))));
L13715:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992508)))) goto L13433;
    *(int *)((sp + 32)) = (*(int *)(34070068));
    if (((*(int *)((sp + 32)))) >= (3)) goto L13733;
    *(int *)((sp + 32)) = 3;
    goto L13740;
L13733:
    if (((*(int *)((sp + 32)))) <= (300)) goto L13740;
    *(int *)((sp + 32)) = 300;
L13740:
    if ((((int)((((*(int *)(35000452))) & (2))))) != (0)) goto L13808;
    if ((((int)((((*(int *)(35000452))) & (8))))) != (0)) goto L13758;
    if ((((int)((((*(int *)(35000452))) & (16))))) == (0)) goto L13808;
L13758:
    if (((*(int *)(34992532))) < (((int)(((unsigned)((*(int *)(35000456))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(1000)))))))))) goto L13808;
    *(int *)((sp + 64)) = 35000452;
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) | (2))));
    *(int *)(35000456) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(10000))));
    CELL(sp + 8) = 35087;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 68);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 68)));
    v0 = LiftCall(stack, sp, -19);
L13808:
    if (((*(int *)(34068884))) <= (0)) goto L13878;
    if ((((int)((((*(int *)(35000452))) & (2))))) != (0)) goto L13878;
    if ((((int)((((*(int *)(35000452))) & (4))))) == (0)) goto L13878;
    if (((*(int *)(34068884))) <= (0)) goto L13878;
    if (((*(int *)(34992532))) < (((int)(((unsigned)((*(int *)(35000456))) + (unsigned)(((int)(((unsigned)((*(int *)(34068884))) * (unsigned)(1000)))))))))) goto L13878;
    *(int *)((sp + 64)) = 35000452;
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) | (2))));
    *(int *)(35000456) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(10000))));
    CELL(sp + 8) = 35087;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 68);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 68)));
    v0 = LiftCall(stack, sp, -19);
L13878:
    if ((((int)((((*(int *)(35000452))) & (2))))) == (0)) goto L14092;
    if (((*(int *)(34992532))) < ((*(int *)(35000456)))) goto L14092;
    *(int *)(35000452) = 0;
    *(int *)(35000456) = 0;
    CELL(sp + 8) = 35087;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 64);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = (*(int *)(35000512));
    v0 = (sp + 68);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1006;
    CELL(sp + 12) = (*(int *)((sp + 68)));
    v0 = LiftCall(stack, sp, -19);
    goto L14092;
L13937:
    if ((((int)((((*(int *)(35000452))) & (2))))) == (0)) goto L14092;
    if (((*(int *)(34081020))) == (0)) goto L13952;
    if (((*(int *)(34999652))) >= ((*(int *)(34992532)))) goto L13961;
L13952:
    if (((*(int *)(34081020))) != (0)) goto L14092;
    if (((*(int *)(34992532))) < ((*(int *)(35000456)))) goto L14092;
L13961:
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 24)) = 34091368;
    goto L14038;
L13969:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L13978;
    goto L14026;
L13978:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (4)) goto L14026;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (-630432598)) goto L14013;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (40908848)) goto L14013;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) == (-913528516)) goto L14013;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(540))))) & DATA_MASK))) != (-1292454024)) goto L14026;
L14013:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(596))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(16))))) & DATA_MASK))) - (unsigned)((*(int *)(34992532))))));
L14026:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(880))));
L14038:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992508)))) goto L13969;
    *(int *)((sp + 36)) = 35000452;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) | (1))));
    *(int *)((sp + 40)) = 35000452;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-3))));
    *(int *)(35000456) = (*(int *)(34992532));
    CELL(sp + 8) = 35087;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -19);
L14092:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14094(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3;
    if ((((int)((((*(int *)(35000468))) & (1))))) != (0)) goto L14103;
    goto L14267;
L14103:
    if ((((int)((((*(int *)(35000468))) & (2))))) != (0)) goto L14117;
    if ((((int)((((*(int *)(35000468))) & (4))))) != (0)) goto L14117;
    goto L14267;
L14117:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 32);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 36);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 24)))) <= (0)) goto L14151;
    if (((*(int *)((sp + 28)))) <= (0)) goto L14151;
    goto L14267;
L14151:
    if (((*(int *)((sp + 24)))) != (0)) goto L14173;
    if (((*(int *)((sp + 28)))) != (0)) goto L14173;
    CELL(sp + 8) = 38854;
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -6);
    CELL(sp + 8) = 38843;
    CELL(sp + 12) = 40057;
    v0 = LiftCall(stack, sp, -6);
L14173:
    if ((((int)((((*(int *)(35000468))) & (2))))) == (0)) goto L14200;
    if (((*(int *)((sp + 24)))) >= (1)) goto L14200;
    *(int *)((sp + 40)) = 35000468;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-3))));
    *(int *)(35000452) = 0;
    *(int *)(35000456) = 0;
L14200:
    if ((((int)((((*(int *)(35000468))) & (4))))) == (0)) goto L14227;
    if (((*(int *)((sp + 28)))) >= (1)) goto L14227;
    *(int *)((sp + 40)) = 35000468;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-5))));
    *(int *)(35000452) = 0;
    *(int *)(35000456) = 0;
L14227:
    CELL(sp + 8) = 35084;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 40);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 35087;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -19);
L14267:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14269(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    if (((*(int *)(34090788))) == (9)) goto L14280;
    if (((*(int *)(34090788))) == (10)) goto L14280;
    goto L14424;
L14280:
    if (((*(int *)(34065924))) == (1)) goto L14286;
    goto L14424;
L14286:
    *(int *)((sp + 8)) = 0;
    goto L14419;
L14291:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L14305;
    goto L14413;
L14305:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L14319;
    goto L14413;
L14319:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3708))))) & DATA_MASK))) != (0)) goto L14333;
    goto L14413;
L14333:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3692))))) & DATA_MASK))) <= (0)) goto L14347;
    goto L14413;
L14347:
    *(int *)((sp + 16)) = (*(int *)(34992496));
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(32))))) & DATA_MASK))) != (LiftFloat(0))) goto L14413;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(36))))) & DATA_MASK))) != (LiftFloat(0))) goto L14413;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(40))))) & DATA_MASK))) != (LiftFloat(0))) goto L14413;
    *(int *)((sp + 24)) = (*(int *)(34992496));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 24)))))))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 24)))))))) + (unsigned)(208))))) & DATA_MASK))) * (unsigned)(300))));
L14413:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L14419:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L14291;
L14424:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14426(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 88;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 52), 3684, 12);
    if (((*(int *)(35000392))) != (0)) goto L14436;
    goto L14623;
L14436:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(35000440))))))) >= (8000)) goto L14580;
    *(int *)((sp + 48)) = 0;
    goto L14575;
L14448:
    *(int *)((sp + 44)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L14465;
    goto L14569;
L14465:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L14477;
    goto L14569;
L14477:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L14497;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L14499;
L14497:
    goto L14569;
L14499:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (1)) goto L14521;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (2)) goto L14521;
    goto L14569;
L14521:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 12) = 35000428;
    v0 = (sp + 80);
    v1 = Lift_65655(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 80)))) >= (LiftFloat(1140457472))) goto L14569;
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = (*(int *)((sp + 44)));
    CELL(sp + 20) = (sp + 52);
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 28) = 5;
    CELL(sp + 32) = 1;
    CELL(sp + 36) = 34;
    CELL(sp + 40) = 0;
    v0 = Lift_211239(stack, sp);
L14569:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
L14575:
    if (((*(int *)((sp + 48)))) < ((*(int *)(34992524)))) goto L14448;
L14580:
    *(float *)((sp + 64)) = ((float)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(35000440))))))));
    if (((*(float *)((sp + 64)))) < (LiftFloat(1167867904))) goto L14594;
    goto L14623;
L14594:
    CELL(sp + 8) = 1079188850;
    v0 = (sp + 72);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 68)) = (LiftFloat(1120403456) / ((*(float *)((sp + 72))) + LiftFloat(1065353216)));
    CELL(sp + 8) = 35000428;
    CELL(sp + 12) = (*(int *)((sp + 68)));
    CELL(sp + 16) = (*(int *)((sp + 64)));
    CELL(sp + 20) = 1167867904;
    CELL(sp + 24) = 34;
    v0 = Lift_214573(stack, sp);
L14623:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14625(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1068;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1076)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L14658;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) != (0)) goto L14658;
    goto L14758;
L14658:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) == (0)) goto L14697;
    *(int *)((sp + 1060)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3112))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = (*(int *)((sp + 1060)));
    v0 = (sp + 1064);
    v1 = Lift_268248(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 1064)));
    goto L14708;
L14697:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 1060);
    v1 = Lift_268248(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 1060)));
L14708:
    if (((*(int *)((sp + 28)))) != (0)) goto L14714;
    goto L14758;
L14714:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(856))))) & DATA_MASK))) == ((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(684))))) & DATA_MASK)))) goto L14758;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(856))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(684))))) & DATA_MASK));
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 33492;
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(856))))) & DATA_MASK));
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 1076)));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -18);
L14758:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14760(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L14891;
L14769:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L14787;
    goto L14885;
L14787:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((sp + 48))))) goto L14797;
    goto L14885;
L14797:
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = 1;
    v0 = (sp + 28);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (0)) goto L14836;
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = 2;
    v0 = (sp + 32);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L14836;
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = 3;
    v0 = (sp + 36);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 36)))) == (0)) goto L14838;
L14836:
    goto L14885;
L14838:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3152))))) & DATA_MASK))) == (0)) goto L14847;
    goto L14885;
L14847:
    if (((*(int *)((sp + 24)))) == (0)) goto L14881;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L14864;
    *(int *)((sp + 24)) = (*(int *)((sp + 16)));
    goto L14896;
L14864:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3148))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3148))))) & DATA_MASK)))) goto L14885;
    *(int *)((sp + 24)) = (*(int *)((sp + 16)));
    goto L14885;
L14881:
    *(int *)((sp + 24)) = (*(int *)((sp + 16)));
L14885:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L14891:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L14769;
L14896:
    if (((*(int *)((sp + 24)))) != (0)) goto L14956;
    if (((*(int *)((sp + 52)))) != (1)) goto L14956;
    *(int *)((sp + 20)) = 0;
    goto L14938;
L14909:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 48))))) goto L14932;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 0;
L14932:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L14938:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L14909;
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = 0;
    v0 = (sp + 28);
    v1 = Lift_14760(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 28)));
L14956:
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_14961(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 88;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 64);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 64)))) != (0)) goto L14977;
    return 0;
L14977:
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L14987;
    return 0;
L14987:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 68);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 72);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 72)));
    if ((((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 52)))))))) >= (0)) goto L15028;
    *(int *)((sp + 76)) = ((int)((0u - (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 52)))))))))));
    goto L15035;
L15028:
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 52)))))));
L15035:
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    if (((*(int *)((sp + 56)))) > (1)) goto L15047;
    return 0;
L15047:
    *(int *)((sp + 36)) = ((int)((((*(int *)((sp + 56)))) / (2))));
    if (((*(int *)((sp + 48)))) <= ((*(int *)((sp + 52))))) goto L15066;
    *(int *)((sp + 40)) = 1;
    *(int *)((sp + 44)) = 33487;
    goto L15072;
L15066:
    *(int *)((sp + 40)) = 2;
    *(int *)((sp + 44)) = 33483;
L15072:
    *(int *)((sp + 28)) = 0;
    goto L15177;
L15077:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 1;
    v0 = (sp + 80);
    v1 = Lift_14760(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 80)));
    if (((*(int *)((sp + 20)))) != (0)) goto L15098;
    return 0;
L15098:
    *(int *)((sp + 24)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4160))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(5000))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3148))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = 33465;
    CELL(sp + 12) = 12;
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 84);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 84)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L15177:
    if (((*(int *)((sp + 28)))) < ((*(int *)((sp + 36))))) goto L15077;
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_15186(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3, v4;
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -3);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(34992540) = (*(int *)((sp + 48)));
    if (((*(int *)(34992576))) == (0)) goto L15201;
    goto L16092;
L15201:
    *(int *)((sp + 52)) = 34992528;
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)(1))));
    *(int *)(34992536) = (*(int *)(34992532));
    *(int *)(34992532) = (*(int *)((sp + 92)));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34992536))))));
    v0 = Lift_2950(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 36)));
    v0 = Lift_13242(stack, sp);
    v0 = Lift_14426(stack, sp);
    if (((*(int *)(34992532))) <= ((*(int *)(35000492)))) goto L15254;
    if (((*(int *)(35000492))) == (0)) goto L15254;
    v0 = Lift_247808(stack, sp);
    *(int *)(35000492) = 0;
L15254:
    if (((*(int *)(34090788))) != (7)) goto L15402;
    if (((*(int *)(35000516))) != (1)) goto L15402;
    if (((*(int *)(34992532))) <= ((*(int *)(35000512)))) goto L15402;
    *(int *)((sp + 28)) = 0;
    goto L15354;
L15272:
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L15292;
    goto L15348;
L15292:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = (sp + 60);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 60)))) == (-1)) goto L15320;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 17728;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1;
    v0 = Lift_217494(stack, sp);
L15320:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 2;
    v0 = (sp + 64);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 64)))) == (-1)) goto L15348;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 17796;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1;
    v0 = Lift_217494(stack, sp);
L15348:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L15354:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34089604)))) goto L15272;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 1;
    v0 = Lift_266416(stack, sp);
    CELL(sp + 8) = 2;
    CELL(sp + 12) = 1;
    v0 = Lift_266416(stack, sp);
    CELL(sp + 8) = 33449;
    v0 = (sp + 60);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 60)));
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 33437;
    v0 = Lift_7259(stack, sp);
    *(int *)(35000516) = 0;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 0;
    v0 = Lift_266689(stack, sp);
L15402:
    v0 = (sp + 56);
    v1 = LiftCall(stack, sp, -3);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 56)));
    *(int *)((sp + 24)) = 34091368;
    *(int *)((sp + 28)) = 0;
    goto L15635;
L15418:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L15427;
    goto L15623;
L15427:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(568))))) & DATA_MASK))))))) <= (300)) goto L15500;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(180))))) & DATA_MASK))) == (0)) goto L15466;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L15466;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(128))))) & (DATA_MASK & ~3)) = 0;
L15466:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(572))))) & DATA_MASK))) == (0)) goto L15481;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_277400(stack, sp);
    goto L15623;
L15481:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(576))))) & DATA_MASK))) == (0)) goto L15500;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(576))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -32);
L15500:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(572))))) & DATA_MASK))) == (0)) goto L15509;
    goto L15623;
L15509:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(416))))) & DATA_MASK))) != (0)) goto L15525;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(548))))) & DATA_MASK))) == (0)) goto L15525;
    goto L15623;
L15525:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (3)) goto L15540;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_224382(stack, sp);
    goto L15623;
L15540:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (5)) goto L15553;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_224921(stack, sp);
L15553:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L15567;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(580))))) & DATA_MASK))) == (0)) goto L15575;
L15567:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_219367(stack, sp);
    goto L15623;
L15575:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (4)) goto L15590;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_229957(stack, sp);
    goto L15623;
L15590:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) != (6)) goto L15605;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_226251(stack, sp);
    goto L15623;
L15605:
    if (((*(int *)((sp + 28)))) >= (64)) goto L15617;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_155772(stack, sp);
    goto L15623;
L15617:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_13179(stack, sp);
L15623:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(880))));
L15635:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992508)))) goto L15418;
    v0 = (sp + 60);
    v1 = LiftCall(stack, sp, -3);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 60)));
    v0 = (sp + 64);
    v1 = LiftCall(stack, sp, -3);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 64)));
    *(int *)((sp + 24)) = 34091368;
    *(int *)((sp + 28)) = 0;
    goto L15689;
L15664:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L15677;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_156173(stack, sp);
L15677:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(880))));
L15689:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L15664;
    v0 = (sp + 68);
    v1 = LiftCall(stack, sp, -3);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 68)));
    if (((*(int *)(34090788))) != (6)) goto L15709;
    v0 = Lift_8418(stack, sp);
L15709:
    v0 = Lift_7805(stack, sp);
    if (((*(int *)(34992516))) == (0)) goto L15732;
    if (((*(int *)(34992532))) <= ((*(int *)(34992512)))) goto L15747;
    *(int *)(34992516) = 0;
    *(int *)(34992512) = 0;
    v0 = Lift_247940(stack, sp);
    goto L15747;
L15732:
    v0 = Lift_14094(stack, sp);
    if (((*(int *)(34081020))) == (0)) goto L15744;
    v0 = Lift_11709(stack, sp);
    goto L15747;
L15744:
    v0 = Lift_11891(stack, sp);
L15747:
    if (((*(int *)(35000472))) <= (0)) goto L15800;
    if (((*(int *)(34992532))) <= (((int)(((unsigned)((*(int *)(35000472))) - (unsigned)(1000)))))) goto L15777;
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = 0;
    v0 = (sp + 72);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1011;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = LiftCall(stack, sp, -19);
    *(int *)(35000472) = 0;
L15777:
    if (((*(int *)(34992512))) <= (0)) goto L15800;
    CELL(sp + 8) = 38070;
    CELL(sp + 12) = 0;
    v0 = (sp + 72);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1011;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = LiftCall(stack, sp, -19);
    *(int *)(35000472) = 0;
L15800:
    CELL(sp + 8) = 0;
    v0 = Lift_12033(stack, sp);
    CELL(sp + 8) = 1;
    v0 = Lift_12951(stack, sp);
    CELL(sp + 8) = 2;
    v0 = Lift_12951(stack, sp);
    v0 = Lift_13132(stack, sp);
    if (((*(int *)(99476))) == (0)) goto L15858;
    *(int *)((sp + 28)) = 0;
L15825:
    CELL(sp + 8) = 33428;
    CELL(sp + 12) = (*(int *)((sp + 28)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(880))))) + (unsigned)(34091904))))) & DATA_MASK));
    v0 = Lift_2294(stack, sp);
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < (1024)) goto L15825;
    CELL(sp + 8) = 39501;
    CELL(sp + 12) = 39982;
    v0 = LiftCall(stack, sp, -6);
L15858:
    *(int *)((sp + 28)) = 0;
    goto L15928;
L15863:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((sp + 32)))) != (0)) goto L15878;
    goto L15922;
L15878:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L15887;
    goto L15922;
L15887:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3588))))) & DATA_MASK))) >= (1)) goto L15896;
    goto L15922;
L15896:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3588))))) & DATA_MASK))))))) <= (100)) goto L15922;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3204))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3332))));
    v0 = Lift_165818(stack, sp);
L15922:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L15928:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L15863;
    if (((*(int *)(34090788))) != (9)) goto L15940;
    v0 = Lift_14269(stack, sp);
L15940:
    if (((*(int *)(34062668))) <= (0)) goto L15995;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 72);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 72)))) == (0)) goto L15995;
    if (((*(int *)(34081020))) != (0)) goto L15980;
    if (((*(int *)(35000496))) >= ((*(int *)(34992532)))) goto L15995;
    v0 = Lift_14961(stack, sp);
    *(int *)(35000496) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34062668))) * (unsigned)(60))))) * (unsigned)(1000))))))));
    goto L15995;
L15980:
    if (((*(int *)(35000496))) == (-1)) goto L15995;
    if (((*(int *)(35000496))) >= ((*(int *)(34992532)))) goto L15995;
    v0 = Lift_14961(stack, sp);
    *(int *)(35000496) = -1;
L15995:
    *(int *)((sp + 28)) = 0;
    goto L16087;
L16000:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((sp + 32)))) != (0)) goto L16015;
    goto L16081;
L16015:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L16024;
    goto L16081;
L16024:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3128))))) & DATA_MASK))) <= (0)) goto L16075;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3128))))) & DATA_MASK))) >= ((*(int *)(34992532)))) goto L16075;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(3128))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 12) = 33397;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 33364;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(504))));
    v0 = (sp + 80);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = LiftCall(stack, sp, -18);
L16075:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_14625(stack, sp);
L16081:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L16087:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L16000;
L16092:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_16094(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(272))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(276))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    CELL(sp + 20) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -4);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_16126(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(284))))) & DATA_MASK))) == (0)) goto L16148;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(272))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = LiftCall(stack, sp, -6);
    goto L16199;
L16148:
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(288))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(292))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(8))))) & DATA_MASK));
    v0 = (sp + 60);
    v1 = Lift_67500(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 40068;
    CELL(sp + 12) = (*(int *)((sp + 60)));
    CELL(sp + 16) = (sp + 24);
    CELL(sp + 20) = 30;
    v0 = (sp + 64);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(272))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = LiftCall(stack, sp, -6);
L16199:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_16201(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -5);
    *(int *)((sp + 12)) = (*(int *)((sp + 28)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(280))))) & DATA_MASK))) == ((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))))) & DATA_MASK)))) goto L16241;
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(280))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK));
    return 1;
L16241:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_16245(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(284))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(288))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(292))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(16))));
    v0 = Lift_16126(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_16283(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1;
    CELL(sp + 8) = 35018244;
    CELL(sp + 12) = 40103;
    CELL(sp + 16) = 40101;
    CELL(sp + 20) = 512;
    v0 = Lift_16094(stack, sp);
    CELL(sp + 8) = 35017948;
    CELL(sp + 12) = 40085;
    CELL(sp + 16) = 40101;
    CELL(sp + 20) = 512;
    v0 = Lift_16094(stack, sp);
    CELL(sp + 8) = 35017652;
    CELL(sp + 12) = 40073;
    CELL(sp + 16) = 40071;
    CELL(sp + 20) = 512;
    v0 = Lift_16094(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup2(LiftStack *stack, int sp, int entry)
{
    if (entry == 11595) return Lift_11595(stack, sp);
    if (entry == 11612) return Lift_11612(stack, sp);
    if (entry == 11709) return Lift_11709(stack, sp);
    if (entry == 11891) return Lift_11891(stack, sp);
    if (entry == 12033) return Lift_12033(stack, sp);
    if (entry == 12344) return Lift_12344(stack, sp);
    if (entry == 12401) return Lift_12401(stack, sp);
    if (entry == 12689) return Lift_12689(stack, sp);
    if (entry == 12951) return Lift_12951(stack, sp);
    if (entry == 13132) return Lift_13132(stack, sp);
    if (entry == 13179) return Lift_13179(stack, sp);
    if (entry == 13242) return Lift_13242(stack, sp);
    if (entry == 14094) return Lift_14094(stack, sp);
    if (entry == 14269) return Lift_14269(stack, sp);
    if (entry == 14426) return Lift_14426(stack, sp);
    if (entry == 14625) return Lift_14625(stack, sp);
    if (entry == 14760) return Lift_14760(stack, sp);
    if (entry == 14961) return Lift_14961(stack, sp);
    if (entry == 15186) return Lift_15186(stack, sp);
    if (entry == 16094) return Lift_16094(stack, sp);
    if (entry == 16126) return Lift_16126(stack, sp);
    if (entry == 16201) return Lift_16201(stack, sp);
    if (entry == 16245) return Lift_16245(stack, sp);
    if (entry == 16283) return Lift_16283(stack, sp);
    stack->failed = 1;
    return -1;
}
