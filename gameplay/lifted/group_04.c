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
int Lift_20680(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3, v4, v5, v6;
    if (((*(int *)(35017664))) != (0)) goto L20718;
    *(int *)((sp + 36)) = (*(int *)((sp + 72)));
    *(int *)((sp + 40)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)((sp + 44)) = ((int)(((int)((*(float *)((sp + 40)))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    goto L21184;
L20718:
    *(int *)((sp + 36)) = (*(int *)((sp + 72)));
    if (((*(int *)((sp + 76)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(36))))) & DATA_MASK)))) goto L20737;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(40))))) & DATA_MASK))) != (0)) goto L20770;
L20737:
    if (((*(int *)(35018256))) == (0)) goto L20758;
    CELL(sp + 8) = 40443;
    CELL(sp + 12) = (*(int *)((sp + 84)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((sp + 76)));
    v0 = Lift_5123(stack, sp);
L20758:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    CELL(sp + 16) = (*(int *)((sp + 76)));
    v0 = Lift_20588(stack, sp);
L20770:
    if (((*(int *)((sp + 84)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & DATA_MASK)))) goto L21096;
    *(int *)((sp + 40)) = (*(int *)((sp + 72)));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((sp + 44)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(12))))) & DATA_MASK));
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))))) & DATA_MASK))) != (0)) goto L20829;
    if (((*(int *)(35018256))) == (0)) goto L21184;
    CELL(sp + 8) = 40410;
    v0 = Lift_5123(stack, sp);
    goto L21184;
L20829:
    if (((*(int *)((sp + 84)))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(44))))) & DATA_MASK)))) goto L20853;
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(44))))) & DATA_MASK));
    goto L20873;
L20853:
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))))) & DATA_MASK))))));
L20873:
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((sp + 28)) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(12))))) & DATA_MASK))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(44))))) & DATA_MASK))))))) / ((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))))) & DATA_MASK))))));
    *(int *)((sp + 28)) = ((int)(((int)((((float)((*(int *)((sp + 28))))) * (*(float *)((sp + 80))))))));
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(24))))) & DATA_MASK))) == (0)) goto L20925;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) << ((1) & 31))));
L20925:
    if (((*(int *)((sp + 28)))) < ((*(int *)((sp + 32))))) goto L20991;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 32)))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & DATA_MASK))) == (0)) goto L20972;
    *(int *)((sp + 28)) = ((int)((((*(int *)((sp + 28)))) % ((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & DATA_MASK))))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & DATA_MASK))))))))));
    goto L20991;
L20972:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(1))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 1;
L20991:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(20))))) & DATA_MASK))) == (0)) goto L21019;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))))))) - (unsigned)(1))))) - (unsigned)((*(int *)((sp + 28)))))));
    goto L21072;
L21019:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(24))))) & DATA_MASK))) == (0)) goto L21061;
    if (((*(int *)((sp + 28)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK)))) goto L21061;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))))))) - (unsigned)(1))))) - (unsigned)(((int)((((*(int *)((sp + 28)))) % ((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK))))))))));
    goto L21072;
L21061:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 28)))))));
L21072:
    if (((*(int *)((sp + 84)))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & DATA_MASK)))) goto L21096;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
    if (((*(int *)(35018256))) == (0)) goto L21096;
    CELL(sp + 8) = 40389;
    v0 = Lift_5123(stack, sp);
L21096:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & DATA_MASK))) <= (((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(200)))))) goto L21113;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
L21113:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4))))) & DATA_MASK))) <= ((*(int *)((sp + 84))))) goto L21128;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
L21128:
    *(int *)((sp + 40)) = (*(int *)((sp + 72)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(12))))) & DATA_MASK))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))) & DATA_MASK)))) goto L21151;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 0;
    goto L21184;
L21151:
    *(int *)((sp + 44)) = (*(int *)((sp + 72)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (LiftFloat(1065353216) - (((float)(((int)(((unsigned)((*(int *)((sp + 84)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(4))))) & DATA_MASK)))))))) / ((float)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(12))))) & DATA_MASK))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(4))))) & DATA_MASK))))))))));
L21184:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21186(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = (*(int *)((sp + 48)));
    *(int *)((sp + 24)) = (*(int *)((sp + 56)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    CELL(sp + 16) = (*(int *)((sp + 52)));
    v0 = Lift_20588(stack, sp);
    *(int *)((sp + 28)) = (*(int *)((sp + 48)));
    *(int *)((sp + 32)) = (*(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(40))))) & DATA_MASK))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21247(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    if (((*(int *)(35017960))) == (0)) goto L21277;
    *(int *)((sp + 36)) = 0;
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)(((*(int *)((sp + 80)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    goto L21456;
L21277:
    *(int *)((sp + 32)) = 1065353216;
    *(int *)((sp + 28)) = 1065353216;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(24))))) & DATA_MASK))) == (0)) goto L21318;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(196))))) & DATA_MASK))) & (-129))))) != (41)) goto L21318;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    CELL(sp + 16) = 44;
    CELL(sp + 20) = (*(int *)((sp + 28)));
    CELL(sp + 24) = (*(int *)((sp + 92)));
    v0 = Lift_20680(stack, sp);
    goto L21339;
L21318:
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(196))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((sp + 32)));
    CELL(sp + 24) = (*(int *)((sp + 92)));
    v0 = Lift_20680(stack, sp);
L21339:
    *(int *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 60)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(16))))) & DATA_MASK));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((sp + 64)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(200))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((sp + 28)));
    CELL(sp + 24) = (*(int *)((sp + 92)));
    v0 = Lift_20680(stack, sp);
    *(int *)(((*(int *)((sp + 80)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 64)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 88)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(16))))) & DATA_MASK));
    if (((*(int *)(35018256))) == (0)) goto L21456;
    if ((((int)((((*(int *)((sp + 92)))) & (256))))) == (0)) goto L21456;
    CELL(sp + 8) = 40368;
    *(int *)((sp + 36)) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(36))))) & DATA_MASK));
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 40347;
    *(int *)((sp + 40)) = (*(int *)((sp + 60)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(36))))) & DATA_MASK));
    v0 = Lift_5123(stack, sp);
L21456:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21458(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = (*(int *)((sp + 24)));
    *(int *)((sp + 12)) = 40598;
    return ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((*(unsigned char *)((((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(5))))) & DATA_MASK))))))) + (unsigned)((*(int *)((sp + 12)))))))) & DATA_MASK))))))) + (unsigned)((*(unsigned char *)((((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(2))))) & DATA_MASK))))))) + (unsigned)((*(int *)((sp + 12)))))))) & DATA_MASK))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21493(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = (*(int *)((sp + 60)));
    if ((unsigned)((*(int *)((sp + 16)))) > (unsigned)(8)) goto L21577;
    if ((unsigned)((*(int *)((sp + 16)))) < (unsigned)(6)) goto L21577;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    v0 = (sp + 24);
    v1 = Lift_21458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 20)))) > (31)) goto L21577;
    if (((*(int *)((sp + 20)))) < (0)) goto L21577;
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((3) & 31))))) + (unsigned)(3764))))) & DATA_MASK));
    *(int *)((sp + 36)) = (*(int *)((sp + 56)));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK)))))))) goto L21577;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
    v0 = (sp + 44);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) != (0)) goto L21577;
    return ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((3) & 31))))) + (unsigned)(3764))));
L21577:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21581(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2;
    CELL(sp + 8) = 41360;
    v0 = (sp + 20);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023860) = (*(int *)((sp + 20)));
    CELL(sp + 8) = 41326;
    v0 = (sp + 24);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023864) = (*(int *)((sp + 24)));
    CELL(sp + 8) = 41293;
    v0 = (sp + 28);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023868) = (*(int *)((sp + 28)));
    CELL(sp + 8) = 41258;
    v0 = (sp + 32);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023872) = (*(int *)((sp + 32)));
    CELL(sp + 8) = (*(int *)(35023864));
    CELL(sp + 12) = (*(int *)(35023860));
    CELL(sp + 16) = 41248;
    v0 = Lift_21770(stack, sp);
    CELL(sp + 8) = (*(int *)(35023860));
    CELL(sp + 12) = (*(int *)(35023868));
    CELL(sp + 16) = 41239;
    v0 = Lift_21770(stack, sp);
    CELL(sp + 8) = (*(int *)(35023868));
    CELL(sp + 12) = (*(int *)(35023872));
    CELL(sp + 16) = 41239;
    v0 = Lift_21770(stack, sp);
    CELL(sp + 8) = 41206;
    v0 = (sp + 36);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023876) = (*(int *)((sp + 36)));
    CELL(sp + 8) = 41173;
    v0 = (sp + 40);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023880) = (*(int *)((sp + 40)));
    CELL(sp + 8) = 41141;
    v0 = (sp + 44);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023884) = (*(int *)((sp + 44)));
    CELL(sp + 8) = 41107;
    v0 = (sp + 48);
    v1 = Lift_21730(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35023888) = (*(int *)((sp + 48)));
    CELL(sp + 8) = (*(int *)(35023880));
    CELL(sp + 12) = (*(int *)(35023876));
    CELL(sp + 16) = 41248;
    v0 = Lift_21770(stack, sp);
    CELL(sp + 8) = (*(int *)(35023876));
    CELL(sp + 12) = (*(int *)(35023884));
    CELL(sp + 16) = 41239;
    v0 = Lift_21770(stack, sp);
    CELL(sp + 8) = (*(int *)(35023884));
    CELL(sp + 12) = (*(int *)(35023888));
    CELL(sp + 16) = 41239;
    v0 = Lift_21770(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21730(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2;
    CELL(sp + 8) = 100;
    v0 = (sp + 24);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 24)));
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 100;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 28);
    v1 = Lift_18183(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    return (*(int *)((sp + 20)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21770(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((sp + 44)))) == (0)) goto L21779;
    if (((*(int *)((sp + 48)))) != (0)) goto L21783;
L21779:
    return 0;
L21783:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(92))))) & DATA_MASK))) != (0)) goto L21830;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) << ((2) & 31))));
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 32);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(92))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(92))))) & DATA_MASK));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -101);
L21830:
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(96))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(88))))) & DATA_MASK))))));
    *(int *)((sp + 20)) = 0;
    goto L21905;
L21855:
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = (sp + 32);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L21893;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(92))))) & DATA_MASK))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(96))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    return 1;
L21893:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(112))));
L21905:
    if (((*(int *)((sp + 20)))) < ((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK)))) goto L21855;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_21920(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3, v4, v5, v6;
    *(int *)((sp + 8)) = 0;
L21924:
    *(int *)((sp + 16)) = (*(int *)((sp + 36)));
    *(int *)((sp + 20)) = (*(int *)((sp + 32)));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 40)))))))) & (DATA_MASK & ~3)) = (((((*(float *)(((*(int *)((sp + 16)))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 20)))))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(16))))))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(32))))))))) & DATA_MASK)))) + (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(48))))))))) & DATA_MASK)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (3)) goto L21924;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_22009(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 220;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 140)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(96))))) & DATA_MASK));
    *(int *)((sp + 8)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(76))))) & DATA_MASK));
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(80))))) & DATA_MASK));
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(84))))) & DATA_MASK));
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(88))))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(92))))) & DATA_MASK));
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(96))))) & DATA_MASK));
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 40)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(100))))) & DATA_MASK));
    *(int *)((sp + 44)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(104))))) & DATA_MASK));
    *(int *)((sp + 48)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(108))))) & DATA_MASK));
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 56)) = 0;
    *(int *)((sp + 60)) = 0;
    *(int *)((sp + 64)) = 0;
    *(int *)((sp + 68)) = 1065353216;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(76)))), ((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(64)))), 12);
    if (((*(int *)((sp + 140)))) != (0)) goto L22116;
    goto L23090;
L22116:
    *(int *)((sp + 136)) = (*(int *)((sp + 140)));
    goto L22258;
L22122:
    *(int *)((sp + 160)) = (*(int *)((sp + 228)));
    *(float *)((sp + 144)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(76))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(80))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(84))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(44))))) & DATA_MASK))));
    *(int *)((sp + 168)) = (*(int *)((sp + 228)));
    *(float *)((sp + 148)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(76))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(80))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(84))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(48))))) & DATA_MASK))));
    *(int *)((sp + 176)) = (*(int *)((sp + 228)));
    *(float *)((sp + 152)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(76))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(80))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(84))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(52))))) & DATA_MASK))));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(76)))), (sp + 144), 12);
    *(int *)((sp + 136)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(96))))) & DATA_MASK));
L22258:
    if (((*(int *)((sp + 136)))) != (0)) goto L22122;
    *(int *)((sp + 144)) = (*(int *)((sp + 228)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(76))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(76))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(76))))) & DATA_MASK)));
    *(int *)((sp + 148)) = (*(int *)((sp + 228)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(80))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(80))))) & DATA_MASK)));
    *(int *)((sp + 152)) = (*(int *)((sp + 228)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(84))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(84))))) & DATA_MASK)));
    *(int *)((sp + 156)) = (*(int *)((sp + 228)));
    *(float *)((sp + 72)) = (((((*(float *)((sp + 8))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 12))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(60))))) & DATA_MASK))));
    *(int *)((sp + 160)) = (*(int *)((sp + 228)));
    *(float *)((sp + 76)) = (((((*(float *)((sp + 8))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 12))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(64))))) & DATA_MASK))));
    *(int *)((sp + 164)) = (*(int *)((sp + 228)));
    *(float *)((sp + 80)) = (((((*(float *)((sp + 8))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 12))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(68))))) & DATA_MASK))));
    *(int *)((sp + 168)) = (*(int *)((sp + 228)));
    *(float *)((sp + 84)) = (((((*(float *)((sp + 8))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 12))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(72))))) & DATA_MASK))));
    *(int *)((sp + 172)) = (*(int *)((sp + 228)));
    *(float *)((sp + 88)) = (((((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(60))))) & DATA_MASK))));
    *(int *)((sp + 176)) = (*(int *)((sp + 228)));
    *(float *)((sp + 92)) = (((((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(64))))) & DATA_MASK))));
    *(int *)((sp + 180)) = (*(int *)((sp + 228)));
    *(float *)((sp + 96)) = (((((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(68))))) & DATA_MASK))));
    *(int *)((sp + 184)) = (*(int *)((sp + 228)));
    *(float *)((sp + 100)) = (((((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(72))))) & DATA_MASK))));
    *(int *)((sp + 188)) = (*(int *)((sp + 228)));
    *(float *)((sp + 104)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(60))))) & DATA_MASK))));
    *(int *)((sp + 192)) = (*(int *)((sp + 228)));
    *(float *)((sp + 108)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(64))))) & DATA_MASK))));
    *(int *)((sp + 196)) = (*(int *)((sp + 228)));
    *(float *)((sp + 112)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(68))))) & DATA_MASK))));
    *(int *)((sp + 200)) = (*(int *)((sp + 228)));
    *(float *)((sp + 116)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(72))))) & DATA_MASK))));
    *(int *)((sp + 204)) = (*(int *)((sp + 228)));
    *(float *)((sp + 120)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(60))))) & DATA_MASK))));
    *(int *)((sp + 208)) = (*(int *)((sp + 228)));
    *(float *)((sp + 124)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(64))))) & DATA_MASK))));
    *(int *)((sp + 212)) = (*(int *)((sp + 228)));
    *(float *)((sp + 128)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(68))))) & DATA_MASK))));
    *(int *)((sp + 216)) = (*(int *)((sp + 228)));
    *(float *)((sp + 132)) = (((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(72))))) & DATA_MASK))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 88)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 96)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 100)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 104)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 108)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 112)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(56))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 116)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(60))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 120)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(64))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 124)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 128)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 132)));
L23090:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_23092(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 432;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 164)) = 0;
    *(int *)((sp + 180)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 440)))) + (unsigned)(88))))) & DATA_MASK));
    *(int *)((sp + 152)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(100))))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 180)))))));
    *(int *)((sp + 172)) = 1259902592;
    *(int *)((sp + 176)) = 0;
    *(int *)((sp + 16)) = 1065353216;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 36)) = 1065353216;
    *(int *)((sp + 40)) = 0;
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 56)) = 1065353216;
    *(int *)((sp + 60)) = 0;
    *(int *)((sp + 64)) = 0;
    *(int *)((sp + 68)) = 0;
    *(int *)((sp + 72)) = 0;
    *(int *)((sp + 76)) = 1065353216;
    *(int *)((sp + 84)) = 1065353216;
    *(int *)((sp + 88)) = 0;
    *(int *)((sp + 92)) = 0;
    *(int *)((sp + 96)) = 0;
    *(int *)((sp + 100)) = 0;
    *(int *)((sp + 104)) = 1065353216;
    *(int *)((sp + 108)) = 0;
    *(int *)((sp + 112)) = 0;
    *(int *)((sp + 116)) = 0;
    *(int *)((sp + 120)) = 0;
    *(int *)((sp + 124)) = 1065353216;
    *(int *)((sp + 128)) = 0;
    *(int *)((sp + 132)) = 0;
    *(int *)((sp + 136)) = 0;
    *(int *)((sp + 140)) = 0;
    *(int *)((sp + 144)) = 1065353216;
    *(int *)((sp + 80)) = (*(int *)((sp + 440)));
    goto L23884;
L23221:
    *(float *)((sp + 84)) = (((((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(60))))) & DATA_MASK))));
    *(float *)((sp + 88)) = (((((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(64))))) & DATA_MASK))));
    *(float *)((sp + 92)) = (((((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(68))))) & DATA_MASK))));
    *(float *)((sp + 96)) = (((((*(float *)((sp + 16))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 20))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 24))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 28))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(72))))) & DATA_MASK))));
    *(float *)((sp + 100)) = (((((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(60))))) & DATA_MASK))));
    *(float *)((sp + 104)) = (((((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(64))))) & DATA_MASK))));
    *(float *)((sp + 108)) = (((((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(68))))) & DATA_MASK))));
    *(float *)((sp + 112)) = (((((*(float *)((sp + 32))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 36))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 44))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(72))))) & DATA_MASK))));
    *(float *)((sp + 116)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(60))))) & DATA_MASK))));
    *(float *)((sp + 120)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(64))))) & DATA_MASK))));
    *(float *)((sp + 124)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(68))))) & DATA_MASK))));
    *(float *)((sp + 128)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 60))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(72))))) & DATA_MASK))));
    *(float *)((sp + 132)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(12))))) & DATA_MASK))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(44))))) & DATA_MASK)))) + ((*(float *)((sp + 76))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(60))))) & DATA_MASK))));
    *(float *)((sp + 136)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(48))))) & DATA_MASK)))) + ((*(float *)((sp + 76))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(64))))) & DATA_MASK))));
    *(float *)((sp + 140)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(20))))) & DATA_MASK))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(52))))) & DATA_MASK)))) + ((*(float *)((sp + 76))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(68))))) & DATA_MASK))));
    *(float *)((sp + 144)) = (((((*(float *)((sp + 48))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(24))))) & DATA_MASK))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(40))))) & DATA_MASK)))) + ((*(float *)((sp + 56))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(56))))) & DATA_MASK)))) + ((*(float *)((sp + 76))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(72))))) & DATA_MASK))));
    *(int *)((sp + 16)) = (*(int *)((sp + 84)));
    *(int *)((sp + 20)) = (*(int *)((sp + 88)));
    *(int *)((sp + 24)) = (*(int *)((sp + 92)));
    *(int *)((sp + 28)) = (*(int *)((sp + 96)));
    *(int *)((sp + 32)) = (*(int *)((sp + 100)));
    *(int *)((sp + 36)) = (*(int *)((sp + 104)));
    *(int *)((sp + 40)) = (*(int *)((sp + 108)));
    *(int *)((sp + 44)) = (*(int *)((sp + 112)));
    *(int *)((sp + 48)) = (*(int *)((sp + 116)));
    *(int *)((sp + 52)) = (*(int *)((sp + 120)));
    *(int *)((sp + 56)) = (*(int *)((sp + 124)));
    *(int *)((sp + 60)) = (*(int *)((sp + 128)));
    *(int *)((sp + 64)) = (*(int *)((sp + 132)));
    *(int *)((sp + 68)) = (*(int *)((sp + 136)));
    *(int *)((sp + 72)) = (*(int *)((sp + 140)));
    *(int *)((sp + 76)) = (*(int *)((sp + 144)));
    *(int *)((sp + 80)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(96))))) & DATA_MASK));
L23884:
    if (((*(int *)((sp + 80)))) != (0)) goto L23221;
    *(int *)((sp + 132)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 440)))) + (unsigned)(76))))) & DATA_MASK));
    *(int *)((sp + 136)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 440)))) + (unsigned)(80))))) & DATA_MASK));
    *(int *)((sp + 140)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 440)))) + (unsigned)(84))))) & DATA_MASK));
    *(int *)((sp + 160)) = 0;
    goto L25317;
L23914:
    *(int *)((sp + 148)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 152)))))));
    *(int *)((sp + 156)) = 0;
    goto L25293;
L23929:
    LiftSegment(23929, sp); goto L24515;
L24515:
    goto L352531;
L24822:
    LiftSegment(24822, sp); goto L25137;
L25137:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(4))));
    v0 = (sp + 412);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(4))));
    CELL(sp + 12) = (*(int *)((sp + 412)));
    v0 = (sp + 416);
    v1 = Lift_21493(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 168)) = (*(int *)((sp + 416)));
    LiftSegment(25162, sp); goto L25223;
L25223:
    goto L352547;
L25281:
    *(int *)((sp + 156)) = ((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(1))));
    *(int *)((sp + 148)) = ((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(12))));
L25293:
    if (((*(int *)((sp + 156)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(84))))) & DATA_MASK)))) goto L23929;
    *(int *)((sp + 152)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(104))))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 152)))))));
    *(int *)((sp + 160)) = ((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(1))));
L25317:
    if (((*(int *)((sp + 160)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(84))))) & DATA_MASK)))) goto L23914;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 452)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 172)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 452)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 176)));
    return 0;
L352531:
    CELL(sp + 8) = (sp + 212);
    CELL(sp + 12) = (*(int *)((sp + 444)));
    CELL(sp + 16) = (*(int *)((sp + 448)));
    CELL(sp + 20) = (sp + 256);
    v0 = LiftCall(stack, sp, 352082);
    if ((v0) == (0)) goto L25281;
    goto L24822;
L352547:
    CELL(sp + 8) = (*(int *)((sp + 452)));
    CELL(sp + 12) = (*(int *)((sp + 164)));
    CELL(sp + 16) = (sp + 400);
    CELL(sp + 20) = (*(int *)((sp + 268)));
    v0 = LiftCall(stack, sp, 352468);
    goto L25281;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_25341(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 208;
    int v0, v1, v2, v3, v4, v5;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))) == (0)) goto L25818;
    *(int *)((sp + 144)) = 0;
    goto L25807;
L25354:
    *(int *)((sp + 148)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(8))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))))))) & DATA_MASK))) != (0)) goto L25376;
    goto L25801;
L25376:
    *(int *)((sp + 152)) = (*(int *)((sp + 216)));
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) * (unsigned)((*(int *)(((*(int *)((sp + 152)))) & DATA_MASK))))))) + (unsigned)((*(int *)((sp + 144)))))))) * (unsigned)(112))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(96))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(88))))) & DATA_MASK))))))))));
    *(int *)((sp + 156)) = (*(int *)((sp + 216)));
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) * (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(4))))) & DATA_MASK))))))) + (unsigned)((*(int *)((sp + 144)))))))) * (unsigned)(112))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(96))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(88))))) & DATA_MASK))))))))));
    *(float *)((sp + 96)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(64))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 108)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(76))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(76))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(76))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 112)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(80))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(80))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(80))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 116)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(84))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(84))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(84))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 100)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(68))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(68))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(68))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 120)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(88))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(88))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(88))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 124)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(92))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(92))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(92))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 128)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(96))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(96))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(96))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 104)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(72))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(72))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(72))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 132)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(100))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(100))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(100))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 136)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(104))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    *(float *)((sp + 140)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(108))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(108))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(108))))) & DATA_MASK))) * (*(float *)((sp + 148)))));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, 351601);
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))))))) & DATA_MASK))) + (unsigned)(92))))) & DATA_MASK))) == (0)) goto L25777;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    CELL(sp + 16) = (*(int *)((sp + 224)));
    CELL(sp + 20) = (*(int *)((sp + 228)));
    v0 = Lift_351581(stack, sp);
    goto L25801;
L25777:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(92))))) & DATA_MASK))))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    CELL(sp + 16) = (*(int *)((sp + 224)));
    CELL(sp + 20) = (*(int *)((sp + 228)));
    v0 = Lift_23092(stack, sp);
L25801:
    *(int *)((sp + 144)) = ((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(1))));
L25807:
    if (((*(int *)((sp + 144)))) < ((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(88))))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK)))) goto L25354;
L25818:
    CELL(sp + 8) = (*(int *)((sp + 216)));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    CELL(sp + 16) = (*(int *)((sp + 224)));
    CELL(sp + 20) = (*(int *)((sp + 228)));
    v0 = Lift_23092(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_25835(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = 1;
    goto L25927;
L25841:
    LiftCopy((sp + 16), ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68)))))))), 20);
    *(int *)((sp + 12)) = (*(int *)((sp + 8)));
    goto L25889;
L25858:
    *(int *)((sp + 40)) = (*(int *)((sp + 56)));
    LiftCopy(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(68)))))))), ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(20))))) - (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(68)))))))), 20);
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(1))));
L25889:
    if (((*(int *)((sp + 12)))) <= (0)) goto L25910;
    if (((*(float *)((sp + 32)))) < ((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(20))))) - (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68))))))))) + (unsigned)(16))))) & DATA_MASK)))) goto L25858;
L25910:
    LiftCopy(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68)))))))), (sp + 16), 20);
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L25927:
    if (((*(int *)((sp + 8)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(64))))) & DATA_MASK)))) goto L25841;
    *(int *)((sp + 12)) = (*(int *)((sp + 56)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(64))))) & DATA_MASK))) <= (1)) goto L26036;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(68))))) & DATA_MASK))) == (5)) goto L25960;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(68))))) & DATA_MASK))) != (6)) goto L26036;
L25960:
    *(int *)((sp + 8)) = 1;
    goto L25985;
L25965:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68))))))))) & DATA_MASK))) != (3)) goto L25979;
    goto L25993;
L25979:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L25985:
    if (((*(int *)((sp + 8)))) < ((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(64))))) & DATA_MASK)))) goto L25965;
L25993:
    if (((*(int *)((sp + 8)))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(64))))) & DATA_MASK)))) goto L26036;
    LiftCopy((sp + 16), ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68)))), 20);
    *(int *)((sp + 36)) = (*(int *)((sp + 56)));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(68)))), ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(68)))))))), 20);
    LiftCopy(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(20))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(68)))))))), (sp + 16), 20);
L26036:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26038(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    goto L26096;
L26044:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(68))))) + (unsigned)(17708))))) & DATA_MASK))) == (5)) goto L26071;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(68))))) + (unsigned)(17708))))) & DATA_MASK))) == (8)) goto L26071;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(68))))) + (unsigned)(17708))))) & DATA_MASK))) != (7)) goto L26090;
L26071:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != ((*(int *)((sp + 24))))) goto L26090;
    return ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(68))))) + (unsigned)(17660))));
L26090:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L26096:
    if (((*(int *)((sp + 8)))) < ((*(int *)(20380)))) goto L26044;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26105(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
    goto L26145;
L26111:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(68))))) + (unsigned)(17708))))) & DATA_MASK))) != (6)) goto L26139;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != ((*(int *)((sp + 32))))) goto L26139;
    return ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(68))))) + (unsigned)(17660))));
L26139:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L26145:
    if (((*(int *)((sp + 16)))) < ((*(int *)(20380)))) goto L26111;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 46181;
    v0 = Lift_5096(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26161(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 17728;
    goto L26193;
L26167:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(48))))) & DATA_MASK))) != (1)) goto L26187;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(52))))) & DATA_MASK))) != ((*(int *)((sp + 36))))) goto L26187;
    return (*(int *)((sp + 20)));
L26187:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(68))));
L26193:
    if (((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) != (0)) goto L26167;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 46148;
    CELL(sp + 16) = (*(int *)((sp + 36)));
    v0 = Lift_5096(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26212(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 17728;
    goto L26248;
L26218:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(36))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 24);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L26242;
    return (*(int *)((sp + 20)));
L26242:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(68))));
L26248:
    if (((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) != (0)) goto L26218;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26257(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 17728;
    goto L26291;
L26263:
    CELL(sp + 8) = (*(int *)(((*(int *)((sp + 20)))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 24);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L26285;
    return (*(int *)((sp + 20)));
L26285:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(68))));
L26291:
    if (((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) != (0)) goto L26263;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26300(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(12))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_27168(stack, sp);
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((sp + 36)) = (*(int *)((sp + 20)));
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(20))))) & DATA_MASK)) - (*(float *)((sp + 36))))) > (LiftFloat(1110441984))) goto L26382;
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(20))))) & DATA_MASK)) - (*(float *)((sp + 36))))) < (LiftFloat(-1035468800))) goto L26382;
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(24))))) & DATA_MASK)) - (*(float *)((sp + 24))))) > (LiftFloat(1108344832))) goto L26382;
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(24))))) & DATA_MASK)) - (*(float *)((sp + 24))))) < (LiftFloat(-1039138816))) goto L26382;
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(28))))) & DATA_MASK)) - (*(float *)((sp + 28))))) > (LiftFloat(1108344832))) goto L26382;
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(28))))) & DATA_MASK)) - (*(float *)((sp + 28))))) >= (LiftFloat(-1039138816))) goto L26386;
L26382:
    return 0;
L26386:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_26390(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 288;
    int v0, v1, v2, v3, v4;
    int destination;
    *(int *)((sp + 20)) = (*(int *)((sp + 300)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(160))))) & DATA_MASK))) < (1)) goto L26410;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(160))))) & DATA_MASK))) < ((*(int *)(20380)))) goto L26417;
L26410:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 46108;
    v0 = Lift_5096(stack, sp);
L26417:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(160))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17660))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(8))))) & DATA_MASK))) & (4096))))) == (0)) goto L26441;
    return 0;
L26441:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(48))))) & DATA_MASK))) == (1)) goto L26455;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(48))))) & DATA_MASK))) != (2)) goto L26548;
L26455:
    *(int *)((sp + 28)) = (*(int *)((sp + 304)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(220))))) & DATA_MASK))) & (512))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(220))))) & DATA_MASK))) & (4))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(220))))) & DATA_MASK))) & (2))))) != (0)) goto L26544;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != (17)) goto L26548;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(148))))) & DATA_MASK))) != (13)) goto L26548;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(44))))) & DATA_MASK))) <= (0)) goto L26548;
L26544:
    return 0;
L26548:
    *(int *)((sp + 28)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(48))))) & DATA_MASK));
    if (((*(int *)((sp + 28)))) < (0)) goto L27164;
    if (((*(int *)((sp + 28)))) > (8)) goto L27164;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(20384))))) & DATA_MASK)); goto jump_26570;
L26571:
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 44)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) == (11)) goto L26601;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) == (12)) goto L26601;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) != (13)) goto L26646;
L26601:
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK));
    v0 = (sp + 264);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 260)) = (*(int *)((sp + 264)));
    *(int *)((sp + 268)) = (*(int *)((sp + 260)));
    if (((*(int *)((sp + 268)))) == (-1)) goto L26646;
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 268)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) < (2)) goto L26646;
    return 0;
L26646:
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK));
    v0 = (sp + 260);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 260)))) == (-1)) goto L26667;
    return 1;
L26667:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK))) == (0)) goto L26691;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK))) != (1)) goto L26695;
L26691:
    return 1;
L26695:
    *(int *)((sp + 40)) = 0;
L26698:
    *(int *)((sp + 36)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 36)))) != (0)) goto L26718;
    goto L26804;
L26718:
    *(int *)((sp + 268)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 268)))) < (2)) goto L26804;
    if (((*(int *)((sp + 268)))) > (6)) goto L26804;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 268)))) << ((2) & 31))))) + (unsigned)(20412))))) & DATA_MASK)); goto jump_26742;
L26743:
    *(int *)((sp + 276)) = (*(int *)((sp + 52)));
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 276)))) << ((2) & 31))))) + (unsigned)((sp + 120)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    goto L26804;
L26764:
    *(int *)((sp + 280)) = (*(int *)((sp + 48)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 280)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 280)))) << ((2) & 31))))) + (unsigned)((sp + 184)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    goto L26804;
L26785:
    *(int *)((sp + 284)) = (*(int *)((sp + 44)));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 284)))) << ((2) & 31))))) + (unsigned)((sp + 56)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
L26804:
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
    if (((*(int *)((sp + 40)))) < (16)) goto L26698;
    *(int *)((sp + 268)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 268)))) < (2)) goto L26942;
    if (((*(int *)((sp + 268)))) > (7)) goto L26942;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 268)))) << ((2) & 31))))) + (unsigned)(20432))))) & DATA_MASK)); goto jump_26841;
L26842:
    if (((*(int *)((sp + 52)))) != (0)) goto L26942;
    return 1;
L26850:
    if (((*(int *)((sp + 44)))) != (0)) goto L26862;
    if (((*(int *)((sp + 48)))) >= (2)) goto L26942;
    return 1;
L26862:
    if (((*(int *)((sp + 44)))) != (1)) goto L26942;
    if (((*(int *)((sp + 48)))) != (0)) goto L26942;
    *(int *)((sp + 252)) = 0;
    *(int *)((sp + 248)) = 0;
    goto L26898;
L26878:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 248)))) << ((2) & 31))))) + (unsigned)((sp + 56)))))) & DATA_MASK))) != (17)) goto L26892;
    *(int *)((sp + 252)) = 1;
    goto L26903;
L26892:
    *(int *)((sp + 248)) = ((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(1))));
L26898:
    if (((*(int *)((sp + 248)))) < ((*(int *)((sp + 44))))) goto L26878;
L26903:
    if (((*(int *)((sp + 252)))) != (0)) goto L26942;
    return 1;
L26911:
    if (((*(int *)((sp + 44)))) != (0)) goto L26942;
    if (((*(int *)((sp + 48)))) != (0)) goto L26923;
    return 1;
L26923:
    if (((*(int *)((sp + 48)))) != (1)) goto L26942;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) == (17)) goto L26942;
    return 1;
L26938:
    return 1;
L26942:
    return 0;
L26946:
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK));
    v0 = (sp + 40);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 36)))) != (-1)) goto L26971;
    return 0;
L26971:
    if ((((int)(((((int)((((*(int *)((sp + 36)))) & (65280))))) >> ((8) & 31))))) < (200)) goto L26983;
    return 0;
L26983:
    return 1;
L26987:
    return 1;
L26991:
    return 1;
L26995:
    return 1;
L26999:
    *(int *)((sp + 36)) = (*(int *)((sp + 296)));
    if (((*(int *)((sp + 36)))) == (7)) goto L27013;
    if (((*(int *)((sp + 36)))) == (9)) goto L27117;
    goto L27128;
L27013:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(260))))) & DATA_MASK))) != (1)) goto L27065;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) == (2)) goto L27061;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) != (1)) goto L27041;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(164))))) & DATA_MASK))) != (0)) goto L27061;
L27041:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) != (1)) goto L27128;
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = 2;
    v0 = (sp + 44);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L27128;
L27061:
    return 1;
L27065:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(260))))) & DATA_MASK))) != (2)) goto L27128;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) == (1)) goto L27113;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) != (2)) goto L27093;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(164))))) & DATA_MASK))) != (0)) goto L27113;
L27093:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(52))))) & DATA_MASK))) != (2)) goto L27128;
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = 1;
    v0 = (sp + 44);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L27128;
L27113:
    return 1;
L27117:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(260))))) & DATA_MASK))) != (0)) goto L27128;
    return 1;
L27128:
    return 0;
L27132:
    CELL(sp + 8) = (*(int *)((sp + 304)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(160))))) & DATA_MASK));
    v0 = (sp + 40);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) == (0)) goto L27153;
    return 0;
L27153:
    return 1;
L27157:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 46080;
    v0 = Lift_5096(stack, sp);
L27164:
    return 0;
jump_26570:
    if (destination == 26571) goto L26571;
    if (destination == 26946) goto L26946;
    if (destination == 26987) goto L26987;
    if (destination == 26991) goto L26991;
    if (destination == 26995) goto L26995;
    if (destination == 26999) goto L26999;
    if (destination == 27132) goto L27132;
    if (destination == 27157) goto L27157;
    goto invalid_jump;
jump_26742:
    if (destination == 26743) goto L26743;
    if (destination == 26764) goto L26764;
    if (destination == 26785) goto L26785;
    if (destination == 26804) goto L26804;
    goto invalid_jump;
jump_26841:
    if (destination == 26842) goto L26842;
    if (destination == 26850) goto L26850;
    if (destination == 26911) goto L26911;
    if (destination == 26938) goto L26938;
    if (destination == 26942) goto L26942;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_27168(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 340;
    int v0, v1, v2, v3, v4, v5, v6;
    int destination;
    *(int *)((sp + 68)) = (*(int *)(((*(int *)((sp + 348)))) & DATA_MASK));
    if (((*(int *)((sp + 68)))) < (0)) goto L29534;
    if (((*(int *)((sp + 68)))) > (11)) goto L29534;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) << ((2) & 31))))) + (unsigned)(20464))))) & DATA_MASK)); goto jump_27189;
L27190:
    LiftCopy((*(int *)((sp + 356))), ((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(12)))), 12);
    goto L29545;
L27199:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 76)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 80)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 84)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    goto L29545;
L27281:
    *(int *)((sp + 88)) = (*(int *)((sp + 348)));
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(4))))) & DATA_MASK)))))))) / ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(8))))) & DATA_MASK)))));
    *(float *)(sp + 8) = ((*(float *)((sp + 44))) * LiftFloat(1086918619));
    v0 = (sp + 92);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 92)));
    *(int *)((sp + 96)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 64)))));
    *(int *)((sp + 100)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 64)))));
    *(int *)((sp + 104)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 64)))));
    goto L29545;
L27385:
    *(int *)((sp + 108)) = (*(int *)((sp + 348)));
    if (((*(int *)((sp + 352)))) <= (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(4))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(8))))) & DATA_MASK)))))))) goto L27420;
    *(int *)((sp + 112)) = (*(int *)((sp + 348)));
    *(int *)((sp + 352)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(4))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(8))))) & DATA_MASK))))));
L27420:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    if (((*(float *)((sp + 44)))) >= (LiftFloat(0))) goto L27440;
    *(int *)((sp + 44)) = 0;
L27440:
    *(int *)((sp + 112)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 116)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 120)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    goto L29545;
L27509:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 124)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 128)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 132)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 136)))) & DATA_MASK)) - ((((*(float *)((sp + 44))) * LiftFloat(1137180672)) * (*(float *)((sp + 44)))) * LiftFloat(1045220557)));
    *(int *)((sp + 144)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 144)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 144)))) & DATA_MASK)) - ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(8))))) & DATA_MASK)))));
    goto L29545;
L27632:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 148)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 152)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 156)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 160)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 160)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 160)))) & DATA_MASK)) - (((*(float *)((sp + 44))) * LiftFloat(1137180672)) * (*(float *)((sp + 44)))));
    goto L29545;
L27734:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 168)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 172)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 176)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 180)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 180)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 180)))) & DATA_MASK)) - ((((*(float *)(17416)) * LiftFloat(1137180672)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44)))));
    goto L29545;
L27839:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(8))))) & DATA_MASK))) == (0)) goto L27883;
    *(int *)((sp + 188)) = (*(int *)((sp + 348)));
    *(float *)((sp + 60)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(4))))) & DATA_MASK)))))))) / ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(8))))) & DATA_MASK)))));
    goto L27886;
L27883:
    *(int *)((sp + 60)) = 0;
L27886:
    if (((*(float *)((sp + 60)))) >= (LiftFloat(1036831949))) goto L28031;
    *(int *)((sp + 188)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(12))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 196)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(16))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 204)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(20))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    goto L29545;
L28031:
    *(float *)((sp + 64)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(953267991));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) - (*(float *)((sp + 64))));
    *(int *)((sp + 188)) = (*(int *)((sp + 348)));
    *(int *)((sp + 192)) = (*(int *)((sp + 64)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(12))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 192)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 192)))) * (*(float *)((sp + 192))))));
    *(int *)((sp + 196)) = (*(int *)((sp + 348)));
    *(int *)((sp + 200)) = (*(int *)((sp + 64)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(16))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 200)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 200)))) * (*(float *)((sp + 200))))));
    *(int *)((sp + 204)) = (*(int *)((sp + 348)));
    *(int *)((sp + 208)) = (*(int *)((sp + 64)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(20))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 208)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(964891247))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 208)))) * (*(float *)((sp + 208))))));
    *(float *)(sp + 8) = ((*(float *)((sp + 44))) * LiftFloat(1086918619));
    v0 = (sp + 212);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 216)) = (*(int *)((sp + 356)));
    *(float *)(((*(int *)((sp + 216)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 216)))) & DATA_MASK)) + ((((*(float *)((sp + 60))) - LiftFloat(1036831949)) * LiftFloat(1097859072)) * (*(float *)((sp + 212)))));
    *(float *)(sp + 8) = ((*(float *)((sp + 44))) * LiftFloat(1086918619));
    v0 = (sp + 220);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 224)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))));
    *(float *)(((*(int *)((sp + 224)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 224)))) & DATA_MASK)) + ((((*(float *)((sp + 60))) - LiftFloat(1036831949)) * LiftFloat(1097859072)) * (*(float *)((sp + 220)))));
    *(int *)((sp + 228)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 228)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 228)))) & DATA_MASK)) - ((((*(float *)(17416)) * LiftFloat(1137180672)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44)))));
    goto L29545;
L28284:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 188)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(12))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(24))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 196)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(16))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(28))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 204)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(20))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(32))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    goto L29545;
L28438:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 352)))) + (unsigned)(50))))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 212)) = (*(int *)((sp + 348)));
    *(float *)((sp + 20)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(12))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(24))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 220)) = (*(int *)((sp + 348)));
    *(float *)((sp + 24)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(16))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(28))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 228)) = (*(int *)((sp + 348)));
    *(float *)((sp + 28)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(20))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(32))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 236)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 236)))) + (unsigned)(12))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 236)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 236)))) + (unsigned)(24))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 236)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 244)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 244)))) + (unsigned)(16))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 244)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 244)))) + (unsigned)(28))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 244)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 252)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 252)))) + (unsigned)(20))))) & DATA_MASK)) + (((*(float *)((((int)(((unsigned)((*(int *)((sp + 252)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))) + (((LiftFloat(((LiftWord(((*(float *)((((int)(((unsigned)((*(int *)((sp + 252)))) + (unsigned)(32))))) & DATA_MASK)) / (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 252)))) + (unsigned)(8))))) & DATA_MASK)))) * LiftFloat(981668463))))) ^ (int)0x80000000u)) * LiftFloat(1056964608)) * (*(float *)((sp + 44)))) * (*(float *)((sp + 44))))));
    *(int *)((sp + 260)) = (*(int *)((sp + 356)));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) - (*(float *)(((*(int *)((sp + 260)))) & DATA_MASK)));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 260)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & DATA_MASK)));
    *(int *)((sp + 268)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 268))) * (*(float *)((sp + 268)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 272);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 264)) = (*(int *)((sp + 272)));
    if (((*(float *)((sp + 264)))) == (LiftFloat(0))) goto L28830;
    *(float *)((sp + 264)) = (LiftFloat(1065353216) / (*(float *)((sp + 264))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 264))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 264))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 264))));
L28830:
    *(int *)((sp + 276)) = 1065353216;
    *(int *)((sp + 284)) = 0;
    if (((*(float *)((sp + 20)))) >= (LiftFloat(0))) goto L28847;
    *(int *)((sp + 288)) = ((int)((((*(int *)((sp + 20)))) ^ (int)0x80000000u)));
    goto L28851;
L28847:
    *(int *)((sp + 288)) = (*(int *)((sp + 20)));
L28851:
    *(int *)((sp + 276)) = (*(int *)((sp + 288)));
    if (((*(float *)((sp + 24)))) >= (LiftFloat(0))) goto L28866;
    *(int *)((sp + 292)) = ((int)((((*(int *)((sp + 24)))) ^ (int)0x80000000u)));
    goto L28870;
L28866:
    *(int *)((sp + 292)) = (*(int *)((sp + 24)));
L28870:
    *(int *)((sp + 280)) = (*(int *)((sp + 292)));
    if (((*(float *)((sp + 280)))) >= ((*(float *)((sp + 276))))) goto L28886;
    *(int *)((sp + 284)) = 1;
    *(int *)((sp + 276)) = (*(int *)((sp + 280)));
L28886:
    if (((*(float *)((sp + 28)))) >= (LiftFloat(0))) goto L28897;
    *(int *)((sp + 296)) = ((int)((((*(int *)((sp + 28)))) ^ (int)0x80000000u)));
    goto L28901;
L28897:
    *(int *)((sp + 296)) = (*(int *)((sp + 28)));
L28901:
    *(int *)((sp + 280)) = (*(int *)((sp + 296)));
    if (((*(float *)((sp + 280)))) >= ((*(float *)((sp + 276))))) goto L28917;
    *(int *)((sp + 284)) = 2;
    *(int *)((sp + 276)) = (*(int *)((sp + 280)));
L28917:
    *(int *)((sp + 300)) = 0;
    *(int *)((sp + 272)) = (*(int *)((sp + 300)));
    *(int *)((sp + 268)) = (*(int *)((sp + 300)));
    *(int *)((sp + 264)) = (*(int *)((sp + 300)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 284)))) << ((2) & 31))))) + (unsigned)((sp + 264)))))) & (DATA_MASK & ~3)) = 1065353216;
    *(int *)((sp + 328)) = (*(int *)((sp + 20)));
    *(float *)((sp + 308)) = (LiftFloat(1065353216) / ((((*(float *)((sp + 328))) * (*(float *)((sp + 328)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28))))));
    *(float *)((sp + 308)) = ((*(float *)((sp + 308))) * (*(float *)((sp + 308))));
    *(float *)((sp + 304)) = (((((*(float *)((sp + 20))) * (*(float *)((sp + 264)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 268))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 272))))) * (*(float *)((sp + 308))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 264))) - ((*(float *)((sp + 304))) * (*(float *)((sp + 20)))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 268))) - ((*(float *)((sp + 304))) * (*(float *)((sp + 24)))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 272))) - ((*(float *)((sp + 304))) * (*(float *)((sp + 28)))));
    *(int *)((sp + 308)) = (*(int *)((sp + 32)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 308))) * (*(float *)((sp + 308)))) + ((*(float *)((sp + 36))) * (*(float *)((sp + 36))))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40)))));
    v0 = (sp + 312);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 304)) = (*(int *)((sp + 312)));
    if (((*(float *)((sp + 304)))) == (LiftFloat(0))) goto L29085;
    *(float *)((sp + 304)) = (LiftFloat(1065353216) / (*(float *)((sp + 304))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * (*(float *)((sp + 304))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 304))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 304))));
L29085:
    *(float *)((sp + 48)) = (((*(float *)((sp + 24))) * (*(float *)((sp + 40)))) - ((*(float *)((sp + 28))) * (*(float *)((sp + 36)))));
    *(float *)((sp + 52)) = (((*(float *)((sp + 28))) * (*(float *)((sp + 32)))) - ((*(float *)((sp + 20))) * (*(float *)((sp + 40)))));
    *(float *)((sp + 56)) = (((*(float *)((sp + 20))) * (*(float *)((sp + 36)))) - ((*(float *)((sp + 24))) * (*(float *)((sp + 32)))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(8))))) & DATA_MASK))) == (0)) goto L29157;
    *(int *)((sp + 264)) = (*(int *)((sp + 348)));
    *(float *)((sp + 60)) = (LiftFloat(1065353216) - (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(4))))) & DATA_MASK)))))))) / ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(8))))) & DATA_MASK))))));
    goto L29160;
L29157:
    *(int *)((sp + 60)) = 1065353216;
L29160:
    if (((*(float *)((sp + 60)))) > (LiftFloat(0))) goto L29167;
    *(int *)((sp + 60)) = 0;
L29167:
    if (((*(float *)((sp + 60)))) <= (LiftFloat(1065353216))) goto L29174;
    *(int *)((sp + 60)) = 1065353216;
L29174:
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 264);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 268)) = (*(int *)((sp + 356)));
    *(float *)(((*(int *)((sp + 268)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 268)))) & DATA_MASK)) + ((*(float *)((sp + 32))) * ((*(float *)((sp + 264))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 272);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 276)) = (*(int *)((sp + 356)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(4))))) & DATA_MASK)) + ((*(float *)((sp + 36))) * ((*(float *)((sp + 272))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 280);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 284)) = (*(int *)((sp + 356)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(8))))) & DATA_MASK)) + ((*(float *)((sp + 40))) * ((*(float *)((sp + 280))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 288);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 292)) = (*(int *)((sp + 356)));
    *(float *)(((*(int *)((sp + 292)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 292)))) & DATA_MASK)) + ((*(float *)((sp + 48))) * ((*(float *)((sp + 288))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 296);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 300)) = (*(int *)((sp + 356)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(4))))) & DATA_MASK)) + ((*(float *)((sp + 52))) * ((*(float *)((sp + 296))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    *(float *)(sp + 8) = (((*(float *)((sp + 44))) * LiftFloat(1078530011)) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)));
    v0 = (sp + 304);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 308)) = (*(int *)((sp + 356)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 308)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 308)))) + (unsigned)(8))))) & DATA_MASK)) + ((*(float *)((sp + 56))) * ((*(float *)((sp + 304))) * ((*(float *)((sp + 60))) * LiftFloat(1101004800)))));
    goto L29545;
L29402:
    *(float *)((sp + 44)) = (((float)(((int)(((unsigned)((*(int *)((sp + 352)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 348)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    *(int *)((sp + 312)) = (*(int *)((sp + 348)));
    *(float *)(((*(int *)((sp + 356)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(12))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 316)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 316)))) + (unsigned)(16))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 316)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(int *)((sp + 320)) = (*(int *)((sp + 348)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 320)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 320)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 44)))));
    *(float *)(sp + 8) = ((*(float *)((sp + 44))) * LiftFloat(1061752795));
    v0 = (sp + 324);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 328)) = (*(int *)((sp + 356)));
    *(float *)(((*(int *)((sp + 328)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 328)))) & DATA_MASK)) + ((*(float *)((sp + 324))) * LiftFloat(1112014848)));
    *(float *)(sp + 8) = ((*(float *)((sp + 44))) * LiftFloat(1061752795));
    v0 = (sp + 332);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 336)) = ((int)(((unsigned)((*(int *)((sp + 356)))) + (unsigned)(4))));
    *(float *)(((*(int *)((sp + 336)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 336)))) & DATA_MASK)) + ((*(float *)((sp + 332))) * LiftFloat(1112014848)));
    goto L29545;
L29534:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 46038;
    CELL(sp + 16) = (*(int *)(((*(int *)((sp + 348)))) & DATA_MASK));
    v0 = Lift_5096(stack, sp);
L29545:
    return 0;
jump_27189:
    if (destination == 27190) goto L27190;
    if (destination == 27199) goto L27199;
    if (destination == 27281) goto L27281;
    if (destination == 27385) goto L27385;
    if (destination == 27509) goto L27509;
    if (destination == 27632) goto L27632;
    if (destination == 27734) goto L27734;
    if (destination == 27839) goto L27839;
    if (destination == 28284) goto L28284;
    if (destination == 28438) goto L28438;
    if (destination == 29402) goto L29402;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_29547(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 76;
    int v0, v1, v2, v3, v4;
    int destination;
    *(int *)((sp + 28)) = (*(int *)(((*(int *)((sp + 84)))) & DATA_MASK));
    if (((*(int *)((sp + 28)))) < (0)) goto L29898;
    if (((*(int *)((sp + 28)))) > (11)) goto L29898;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(20512))))) & DATA_MASK)); goto jump_29568;
L29569:
    *(int *)((sp + 36)) = (*(int *)((sp + 92)));
    *(int *)((sp + 40)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    goto L29911;
L29597:
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    goto L29911;
L29606:
    *(int *)((sp + 44)) = (*(int *)((sp + 84)));
    *(float *)((sp + 20)) = (((float)(((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(4))))) & DATA_MASK)))))))) / ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(8))))) & DATA_MASK)))));
    *(float *)(sp + 8) = ((*(float *)((sp + 20))) * LiftFloat(1086918619));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 48)));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * LiftFloat(1056964608));
    *(float *)(((*(int *)((sp + 92)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24))))) & DATA_MASK)) * (*(float *)((sp + 24))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(28))))) & DATA_MASK)) * (*(float *)((sp + 24))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 24))));
    goto L29911;
L29686:
    *(int *)((sp + 52)) = (*(int *)((sp + 84)));
    if (((*(int *)((sp + 88)))) <= (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))))) & DATA_MASK)))))))) goto L29732;
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    *(int *)((sp + 60)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
    goto L29911;
L29732:
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    goto L29911;
L29741:
    *(float *)((sp + 20)) = (((float)(((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(8))));
    *(int *)((sp + 60)) = (*(int *)((sp + 20)));
    *(float *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 56)))) & DATA_MASK)) - ((((*(float *)((sp + 60))) * LiftFloat(1137180672)) * (*(float *)((sp + 60)))) * LiftFloat(1045220557)));
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 64)))) & DATA_MASK)) - ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(8))))) & DATA_MASK)))));
    goto L29911;
L29808:
    *(float *)((sp + 20)) = (((float)(((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 68)))) & DATA_MASK)) - ((*(float *)((sp + 20))) * LiftFloat(1145569280)));
    goto L29911;
L29847:
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    goto L29911;
L29856:
    *(float *)((sp + 20)) = (((float)(((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(4))))) & DATA_MASK)))))))) * LiftFloat(981668463));
    LiftCopy((*(int *)((sp + 92))), ((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24)))), 12);
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 72)))) & DATA_MASK)) - (((*(float *)(17416)) * LiftFloat(1145569280)) * (*(float *)((sp + 20)))));
    goto L29911;
L29898:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 45991;
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(4))))) & DATA_MASK));
    v0 = Lift_5096(stack, sp);
L29911:
    return 0;
jump_29568:
    if (destination == 29569) goto L29569;
    if (destination == 29597) goto L29597;
    if (destination == 29606) goto L29606;
    if (destination == 29686) goto L29686;
    if (destination == 29741) goto L29741;
    if (destination == 29808) goto L29808;
    if (destination == 29847) goto L29847;
    if (destination == 29856) goto L29856;
    if (destination == 29898) goto L29898;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_29913(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(108))))) & DATA_MASK))) & (1))))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(112))))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((sp + 12)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(108))))) & DATA_MASK))) & (1))))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(120))))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(108))));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) + (unsigned)(1))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_29972(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2, v3, v4, v5;
    int destination;
    *(int *)((sp + 28)) = (*(int *)((sp + 60)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(192))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(68))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 8)) = 0;
L30016:
    *(int *)((sp + 32)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))));
    *(int *)((sp + 36)) = ((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(376))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))));
    if (((*(int *)((sp + 32)))) == (0)) goto L30186;
    *(int *)((sp + 40)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(68))))) + (unsigned)(17724))))) & DATA_MASK));
    if (((*(int *)((sp + 40)))) < (1)) goto L30186;
    if (((*(int *)((sp + 40)))) > (11)) goto L30186;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) << ((2) & 31))))) + (unsigned)(20556))))) & DATA_MASK)); goto jump_30074;
L30075:
    if ((((int)((((*(int *)((sp + 36)))) & (1))))) == (0)) goto L30186;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(192))))) & DATA_MASK))) * (unsigned)(432))))) + (unsigned)(4036))))) & DATA_MASK))) & (((int)(((unsigned)(1) << (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(68))))) + (unsigned)(17724))))) & DATA_MASK))) & 31))))))))) == (0)) goto L30186;
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(68))))) + (unsigned)(17724))))) & DATA_MASK))) & 31))))))));
    goto L30186;
L30127:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L30186;
    if ((((int)((((*(int *)((sp + 36)))) & (1))))) == (0)) goto L30186;
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(68))))) + (unsigned)(17724))))) & DATA_MASK))) & 31))))))));
    goto L30186;
L30164:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(68))))) + (unsigned)(17724))))) & DATA_MASK))) & 31))))))));
L30186:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L30016;
    *(int *)((sp + 8)) = 0;
L30199:
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 12)))) != (0)) goto L30219;
    goto L30239;
L30219:
    if (((*(int *)((sp + 12)))) != (16)) goto L30239;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (32768))));
    goto L30249;
L30239:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L30199;
L30249:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(220))))) & DATA_MASK))) & (256))))) == (0)) goto L30272;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (256))));
L30272:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L30295;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (4096))));
L30295:
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 8)) = 0;
L30307:
    *(int *)((sp + 32)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 32)))) != (0)) goto L30327;
    goto L30387;
L30327:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(192))))) & DATA_MASK))) != ((*(int *)((sp + 32))))) goto L30346;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))))) & DATA_MASK))) & (4096))))) != (0)) goto L30346;
    goto L30387;
L30346:
    *(int *)((sp + 36)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 36)))) < (2)) goto L30387;
    if (((*(int *)((sp + 36)))) > (6)) goto L30387;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(20596))))) & DATA_MASK)); goto jump_30370;
L30371:
    *(int *)((sp + 16)) = (*(int *)((sp + 32)));
    goto L30387;
L30377:
    *(int *)((sp + 20)) = (*(int *)((sp + 32)));
    goto L30387;
L30383:
    *(int *)((sp + 24)) = (*(int *)((sp + 32)));
L30387:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L30307;
    if (((*(int *)((sp + 20)))) == (0)) goto L30412;
    if (((*(int *)((sp + 24)))) != (0)) goto L30412;
    *(int *)((sp + 24)) = (*(int *)((sp + 20)));
    *(int *)((sp + 20)) = 0;
L30412:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((8) & 31))))))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((16) & 31))))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L30461;
    *(int *)((sp + 32)) = (*(int *)((sp + 60)));
    *(int *)((sp + 16)) = ((int)(((unsigned)(100) - (unsigned)(((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(184))))) & DATA_MASK))) * (unsigned)(100))))) / (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(208))))) & DATA_MASK))) * (unsigned)(300))))))))))));
    goto L30464;
L30461:
    *(int *)((sp + 16)) = 0;
L30464:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(88))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((24) & 31))))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(156))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(444))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(208))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(84))))) & DATA_MASK))) >= (0)) goto L30514;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = 0;
L30514:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(84))));
    *(int *)((sp + 40)) = (*(int *)((sp + 60)));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(192))))) & DATA_MASK))) << ((8) & 31))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(164))))) & DATA_MASK))) + (unsigned)(128))))) << ((16) & 31))))))))))));
    return 0;
jump_30074:
    if (destination == 30075) goto L30075;
    if (destination == 30127) goto L30127;
    if (destination == 30164) goto L30164;
    if (destination == 30186) goto L30186;
    goto invalid_jump;
jump_30370:
    if (destination == 30371) goto L30371;
    if (destination == 30377) goto L30377;
    if (destination == 30383) goto L30383;
    if (destination == 30387) goto L30387;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup4(LiftStack *stack, int sp, int entry)
{
    if (entry == 20680) return Lift_20680(stack, sp);
    if (entry == 21186) return Lift_21186(stack, sp);
    if (entry == 21247) return Lift_21247(stack, sp);
    if (entry == 21458) return Lift_21458(stack, sp);
    if (entry == 21493) return Lift_21493(stack, sp);
    if (entry == 21581) return Lift_21581(stack, sp);
    if (entry == 21730) return Lift_21730(stack, sp);
    if (entry == 21770) return Lift_21770(stack, sp);
    if (entry == 21920) return Lift_21920(stack, sp);
    if (entry == 22009) return Lift_22009(stack, sp);
    if (entry == 23092) return Lift_23092(stack, sp);
    if (entry == 25341) return Lift_25341(stack, sp);
    if (entry == 25835) return Lift_25835(stack, sp);
    if (entry == 26038) return Lift_26038(stack, sp);
    if (entry == 26105) return Lift_26105(stack, sp);
    if (entry == 26161) return Lift_26161(stack, sp);
    if (entry == 26212) return Lift_26212(stack, sp);
    if (entry == 26257) return Lift_26257(stack, sp);
    if (entry == 26300) return Lift_26300(stack, sp);
    if (entry == 26390) return Lift_26390(stack, sp);
    if (entry == 27168) return Lift_27168(stack, sp);
    if (entry == 29547) return Lift_29547(stack, sp);
    if (entry == 29913) return Lift_29913(stack, sp);
    if (entry == 29972) return Lift_29972(stack, sp);
    stack->failed = 1;
    return -1;
}
