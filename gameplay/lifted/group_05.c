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
int Lift_30550(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (5)) goto L30585;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L30585;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) != (0)) goto L30585;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) != (3)) goto L30593;
L30585:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 15;
    goto L30599;
L30593:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 1;
L30599:
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(140))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 1;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(24)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(20)))), 12);
    if (((*(int *)((sp + 56)))) == (0)) goto L30674;
    *(int *)((sp + 20)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(24))))) & DATA_MASK))))))));
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(28))))) & DATA_MASK))))))));
    *(int *)((sp + 28)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & DATA_MASK))))))));
L30674:
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(36)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(32)))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 1;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(60)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(152)))), 12);
    if (((*(int *)((sp + 56)))) == (0)) goto L30750;
    *(int *)((sp + 20)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(60))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(60))))) & DATA_MASK))))))));
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & DATA_MASK))))))));
    *(int *)((sp + 28)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(68))))) & DATA_MASK))))))));
L30750:
    *(float *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(132))))) & (DATA_MASK & ~3)) = ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(88))))) & DATA_MASK))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(76))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(84))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(140))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(104))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L30824;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) | (16384))));
    goto L30838;
L30824:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-16385))));
L30838:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(128))))) & DATA_MASK))) == (0)) goto L30867;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(128))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(132))))) & DATA_MASK));
    goto L30982;
L30867:
    *(int *)((sp + 20)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(464))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(108))))) & DATA_MASK)))) goto L30982;
    *(int *)((sp + 28)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(464))))) & DATA_MASK))) >= (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(108))))) & DATA_MASK))) - (unsigned)(2)))))) goto L30915;
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(464))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(108))))) & DATA_MASK))) - (unsigned)(2))));
L30915:
    *(int *)((sp + 24)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(464))))) & DATA_MASK))) & (1))));
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(112))))))))) & DATA_MASK))) | (((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(464))))) & DATA_MASK))) & (3))))) << ((8) & 31))))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(120))))))))) & DATA_MASK));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(464))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)(1))));
L30982:
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = Lift_29972(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_30993(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (5)) goto L31028;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L31028;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) != (0)) goto L31028;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) != (3)) goto L31036;
L31028:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 15;
    goto L31042;
L31036:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 1;
L31042:
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(140))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 3;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(24)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(20)))), 12);
    if (((*(int *)((sp + 60)))) == (0)) goto L31117;
    *(int *)((sp + 20)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(24))))) & DATA_MASK))))))));
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(28))))) & DATA_MASK))))))));
    *(int *)((sp + 28)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & DATA_MASK))))))));
L31117:
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(36)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(32)))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 56)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = 50;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 1;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(60)))), ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(152)))), 12);
    if (((*(int *)((sp + 60)))) == (0)) goto L31206;
    *(int *)((sp + 20)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(60))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(60))))) & DATA_MASK))))))));
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(64))))) & DATA_MASK))))))));
    *(int *)((sp + 28)) = (*(int *)((sp + 52)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(68))))) & DATA_MASK))))))));
L31206:
    *(float *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(132))))) & (DATA_MASK & ~3)) = ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(88))))) & DATA_MASK))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(76))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(84))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(140))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(104))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L31280;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) | (16384))));
    goto L31294;
L31280:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-16385))));
L31294:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(128))))) & DATA_MASK))) == (0)) goto L31323;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(128))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(132))))) & DATA_MASK));
    goto L31438;
L31323:
    *(int *)((sp + 20)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(464))))) & DATA_MASK))) >= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(108))))) & DATA_MASK)))) goto L31438;
    *(int *)((sp + 28)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(464))))) & DATA_MASK))) >= (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(108))))) & DATA_MASK))) - (unsigned)(2)))))) goto L31371;
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(464))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(108))))) & DATA_MASK))) - (unsigned)(2))));
L31371:
    *(int *)((sp + 24)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(464))))) & DATA_MASK))) & (1))));
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(112))))))))) & DATA_MASK))) | (((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(464))))) & DATA_MASK))) & (3))))) << ((8) & 31))))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(120))))))))) & DATA_MASK));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(464))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)(1))));
L31438:
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = Lift_29972(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_31449(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 20)) = (*(int *)((sp + 80)));
    if (((*(int *)((sp + 20)))) <= (0)) goto L31465;
    if (((*(int *)((sp + 20)))) < (28)) goto L31469;
L31465:
    return -1;
L31469:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = (sp + 24);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 24)))) == (-1)) goto L31491;
    return -1;
L31491:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = 0;
    v0 = (sp + 28);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    if (((*(int *)((sp + 28)))) != (-1)) goto L31512;
    return -1;
L31512:
    *(int *)((sp + 32)) = (*(int *)((sp + 84)));
    if (((*(int *)((sp + 32)))) < (0)) goto L31524;
    if (((*(int *)((sp + 32)))) < (4)) goto L31529;
L31524:
    *(int *)((sp + 84)) = 0;
    goto L31546;
L31529:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) & DATA_MASK))) != (0)) goto L31546;
    *(int *)((sp + 84)) = 0;
L31546:
    *(int *)((sp + 40)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))))) + (unsigned)(((int)((((*(int *)((sp + 80)))) & (255))))))));
    *(int *)((sp + 48)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))) & (255))))) << ((8) & 31))))))));
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) * (unsigned)(432))))) + (unsigned)(4048))))) & DATA_MASK))) & (255))))) << ((24) & 31))))))));
    *(int *)((sp + 64)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16711681))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 84)))) & (255))))) << ((16) & 31))))))));
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_31691(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
L31695:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != ((*(int *)((sp + 24))))) goto L31715;
    return (*(int *)((sp + 8)));
L31715:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L31695;
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_31729(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 20)) = (*(int *)((sp + 72)));
    if (((*(int *)((sp + 20)))) <= (0)) goto L31742;
    if (((*(int *)((sp + 20)))) < (39)) goto L31746;
L31742:
    return -1;
L31746:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 24);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) == (-1)) goto L31764;
    return -1;
L31764:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 0;
    v0 = (sp + 28);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    if (((*(int *)((sp + 28)))) != (-1)) goto L31785;
    return -1;
L31785:
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    if (((*(int *)((sp + 32)))) == (23)) goto L31795;
    goto L31905;
L31795:
    *(int *)((sp + 36)) = 0;
L31798:
    *(int *)((sp + 40)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 40)))) != (1)) goto L31818;
    goto L31893;
L31818:
    if (((*(int *)((sp + 40)))) == (11)) goto L31830;
    if (((*(int *)((sp + 40)))) == (12)) goto L31830;
    if (((*(int *)((sp + 40)))) != (13)) goto L31832;
L31830:
    goto L31893;
L31832:
    *(int *)((sp + 44)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16777216))))) >> ((24) & 31))));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(432))))) + (unsigned)(4048))))) & DATA_MASK))))));
    *(int *)((sp + 56)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 44)))) & (255))))) << ((24) & 31))))))));
L31893:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (16)) goto L31798;
    goto L31972;
L31905:
    *(int *)((sp + 36)) = (*(int *)((sp + 16)));
    *(int *)((sp + 40)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(376))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(376))))))))) & DATA_MASK))) & (65280))))) + (unsigned)(((int)((((*(int *)((sp + 72)))) & (255))))))));
    *(int *)((sp + 44)) = (*(int *)((sp + 16)));
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(376))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) + (unsigned)(256))));
L31972:
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_31977(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3, v4, v5;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = (sp + 20);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 20)))) != (-1)) goto L31998;
    goto L32045;
L31998:
    *(int *)((sp + 28)) = (*(int *)((sp + 40)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) | (1))))) & (255))))) << ((8) & 31))))))));
L32045:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_32047(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3, v4, v5;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = (sp + 20);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 20)))) != (-1)) goto L32068;
    goto L32115;
L32068:
    *(int *)((sp + 28)) = (*(int *)((sp + 40)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(376))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) & (-2))))) & (255))))) << ((8) & 31))))))));
L32115:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_32117(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
L32121:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) != ((*(int *)((sp + 24))))) goto L32141;
    return (*(int *)((sp + 8)));
L32141:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L32121;
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_32155(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L32167;
    return 0;
L32167:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) != (-1)) goto L32185;
    return 0;
L32185:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_32189(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L32201;
    return 0;
L32201:
    CELL(sp + 8) = (*(int *)((sp + 36)));
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = (sp + 20);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 20)))) != (-1)) goto L32223;
    return 0;
L32223:
    if ((((int)(((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(376))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) & (1))))) == (0)) goto L32246;
    *(int *)((sp + 24)) = 1;
    goto L32249;
L32246:
    *(int *)((sp + 24)) = 0;
L32249:
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_32254(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 236;
    int v0, v1, v2, v3, v4, v5;
    int destination;
    *(int *)((sp + 88)) = ((int)((((*(int *)((sp + 252)))) & (-129))));
    *(int *)((sp + 104)) = ((int)((((*(int *)((sp + 256)))) & (-129))));
    LiftCopy((sp + 48), (*(int *)((sp + 244))), 12);
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) * LiftFloat(1056964608));
    *(float *)((sp + 52)) = (((float)(((int)(((((int)(((int)(((*(float *)((sp + 52))) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    *(int *)((sp + 112)) = 0;
    *(int *)((sp + 68)) = (*(int *)((sp + 112)));
    *(int *)((sp + 64)) = (*(int *)((sp + 112)));
    *(int *)((sp + 60)) = (*(int *)((sp + 112)));
    *(int *)((sp + 116)) = 0;
    *(int *)((sp + 44)) = (*(int *)((sp + 116)));
    *(int *)((sp + 40)) = (*(int *)((sp + 116)));
    *(int *)((sp + 36)) = (*(int *)((sp + 116)));
    *(int *)((sp + 96)) = 0;
    *(int *)((sp + 92)) = 0;
    *(int *)((sp + 100)) = 0;
    *(int *)((sp + 120)) = (*(int *)((sp + 104)));
    if (((*(int *)((sp + 120)))) == (0)) goto L32370;
    if (((*(int *)((sp + 120)))) < (0)) goto L32354;
    *(int *)((sp + 124)) = (*(int *)((sp + 104)));
    if (((*(int *)((sp + 124)))) == (20)) goto L32370;
    if (((*(int *)((sp + 124)))) == (21)) goto L32370;
    goto L32354;
L32354:
    if (((*(int *)((sp + 88)))) == (41)) goto L32364;
    *(int *)((sp + 92)) = 1;
    *(int *)((sp + 100)) = 1;
L32364:
    *(int *)((sp + 96)) = 1;
    *(int *)((sp + 92)) = 1;
L32370:
    *(int *)((sp + 40)) = (*(int *)((sp + 52)));
    *(int *)((sp + 64)) = (*(int *)((sp + 52)));
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 1119092736;
    CELL(sp + 20) = 1050253722;
    CELL(sp + 24) = (*(int *)((sp + 280)));
    CELL(sp + 28) = (sp + 92);
    CELL(sp + 32) = (*(int *)((sp + 260)));
    v0 = Lift_33391(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 1119092736;
    CELL(sp + 20) = 1050253722;
    CELL(sp + 24) = (*(int *)((sp + 272)));
    CELL(sp + 28) = (sp + 100);
    CELL(sp + 32) = (*(int *)((sp + 260)));
    v0 = Lift_33391(stack, sp);
    *(int *)((sp + 40)) = (*(int *)(((*(int *)((sp + 280)))) & DATA_MASK));
    *(int *)((sp + 64)) = (*(int *)(((*(int *)((sp + 272)))) & DATA_MASK));
    if (((*(int *)((sp + 88)))) < (22)) goto L32792;
    if (((*(int *)((sp + 88)))) > (40)) goto L32792;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 88)))) << ((2) & 31))))) + (unsigned)(20536))))) & DATA_MASK)); goto jump_32443;
L32444:
    LiftCopy((sp + 72), (*(int *)((sp + 248))), 12);
    CELL(sp + 8) = (sp + 72);
    CELL(sp + 12) = (sp + 140);
    v0 = Lift_62944(stack, sp);
    *(int *)((sp + 80)) = 0;
    *(int *)((sp + 160)) = (*(int *)((sp + 72)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 160))) * (*(float *)((sp + 160)))) + ((*(float *)((sp + 76))) * (*(float *)((sp + 76))))) + ((*(float *)((sp + 80))) * (*(float *)((sp + 80)))));
    v0 = (sp + 164);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 132)) = ((int)(((int)((*(float *)((sp + 164)))))));
    if (((*(int *)((sp + 132)))) == (0)) goto L32521;
    *(float *)((sp + 168)) = ((float)(((int)(((1) / ((*(int *)((sp + 132)))))))));
    *(float *)((sp + 72)) = ((*(float *)((sp + 72))) * (*(float *)((sp + 168))));
    *(float *)((sp + 76)) = ((*(float *)((sp + 76))) * (*(float *)((sp + 168))));
    *(float *)((sp + 80)) = ((*(float *)((sp + 80))) * (*(float *)((sp + 168))));
L32521:
    if (((*(int *)((sp + 132)))) <= (200)) goto L32530;
    *(int *)((sp + 160)) = 200;
    goto L32534;
L32530:
    *(int *)((sp + 160)) = (*(int *)((sp + 132)));
L32534:
    *(int *)((sp + 132)) = (*(int *)((sp + 160)));
    *(int *)((sp + 156)) = 0;
    *(int *)((sp + 136)) = ((int)(((int)((((*(float *)((sp + 144))) + LiftFloat(1127481344)) - (*(float *)((sp + 52))))))));
    if (((*(int *)((sp + 136)))) < (180)) goto L32563;
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 136)))) - (unsigned)(360))));
    goto L32573;
L32563:
    if (((*(int *)((sp + 136)))) > (-180)) goto L32573;
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(360))));
L32573:
    if (((*(int *)((sp + 136)))) <= (60)) goto L32582;
    *(int *)((sp + 136)) = 60;
    goto L32589;
L32582:
    if (((*(int *)((sp + 136)))) >= (-60)) goto L32589;
    *(int *)((sp + 136)) = -60;
L32589:
    *(int *)((sp + 152)) = (*(int *)((sp + 136)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    *(float *)(sp + 12) = ((*(float *)((sp + 52))) + ((float)((*(int *)((sp + 152))))));
    *(float *)(sp + 16) = (((float)((*(int *)((sp + 132))))) * LiftFloat(1000593162));
    v0 = (sp + 164);
    v1 = Lift_63746(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 164)));
    goto L32797;
L32619:
    LiftCopy((sp + 72), (*(int *)((sp + 248))), 12);
    CELL(sp + 8) = (sp + 72);
    CELL(sp + 12) = (sp + 140);
    v0 = Lift_62944(stack, sp);
    *(int *)((sp + 80)) = 0;
    *(int *)((sp + 160)) = (*(int *)((sp + 72)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 160))) * (*(float *)((sp + 160)))) + ((*(float *)((sp + 76))) * (*(float *)((sp + 76))))) + ((*(float *)((sp + 80))) * (*(float *)((sp + 80)))));
    v0 = (sp + 164);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 132)) = ((int)(((int)((*(float *)((sp + 164)))))));
    if (((*(int *)((sp + 132)))) == (0)) goto L32696;
    *(float *)((sp + 168)) = ((float)(((int)(((1) / ((*(int *)((sp + 132)))))))));
    *(float *)((sp + 72)) = ((*(float *)((sp + 72))) * (*(float *)((sp + 168))));
    *(float *)((sp + 76)) = ((*(float *)((sp + 76))) * (*(float *)((sp + 168))));
    *(float *)((sp + 80)) = ((*(float *)((sp + 80))) * (*(float *)((sp + 168))));
L32696:
    if (((*(int *)((sp + 132)))) <= (200)) goto L32705;
    *(int *)((sp + 160)) = 200;
    goto L32709;
L32705:
    *(int *)((sp + 160)) = (*(int *)((sp + 132)));
L32709:
    *(int *)((sp + 132)) = (*(int *)((sp + 160)));
    *(int *)((sp + 156)) = 0;
    *(int *)((sp + 136)) = ((int)(((int)(((*(float *)((sp + 144))) - (*(float *)((sp + 52))))))));
    if (((*(int *)((sp + 136)))) < (180)) goto L32736;
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 136)))) - (unsigned)(360))));
    goto L32746;
L32736:
    if (((*(int *)((sp + 136)))) > (-180)) goto L32746;
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(360))));
L32746:
    if (((*(int *)((sp + 136)))) <= (60)) goto L32755;
    *(int *)((sp + 136)) = 60;
    goto L32762;
L32755:
    if (((*(int *)((sp + 136)))) >= (-60)) goto L32762;
    *(int *)((sp + 136)) = -60;
L32762:
    *(int *)((sp + 152)) = (*(int *)((sp + 136)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    *(float *)(sp + 12) = ((*(float *)((sp + 52))) + ((float)((*(int *)((sp + 152))))));
    *(float *)(sp + 16) = (((float)((*(int *)((sp + 132))))) * LiftFloat(1000593162));
    v0 = (sp + 164);
    v1 = Lift_63746(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 164)));
    goto L32797;
L32792:
    *(int *)((sp + 64)) = (*(int *)(((*(int *)((sp + 272)))) & DATA_MASK));
L32797:
    if (((*(int *)((sp + 96)))) != (0)) goto L32806;
    *(int *)((sp + 108)) = 0;
    goto L32822;
L32806:
    if (((*(float *)((sp + 48)))) <= (LiftFloat(1127481344))) goto L32818;
    *(float *)((sp + 108)) = ((*(float *)((sp + 48))) + LiftFloat(-1011613696));
    goto L32822;
L32818:
    *(int *)((sp + 108)) = (*(int *)((sp + 48)));
L32822:
    if ((((int)((((*(int *)((sp + 88)))) & (-129))))) == (20)) goto L32834;
    if ((((int)((((*(int *)((sp + 88)))) & (-129))))) != (21)) goto L32843;
L32834:
    *(float *)(((*(int *)((sp + 276)))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 108))) + LiftFloat(1097859072));
    goto L32850;
L32843:
    *(float *)(((*(int *)((sp + 276)))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 108))) + LiftFloat(1084227584));
L32850:
    *(int *)((sp + 36)) = (*(int *)(((*(int *)((sp + 276)))) & DATA_MASK));
    LiftCopy((sp + 72), (*(int *)((sp + 248))), 12);
    *(int *)((sp + 132)) = (*(int *)((sp + 72)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 132))) * (*(float *)((sp + 132)))) + ((*(float *)((sp + 76))) * (*(float *)((sp + 76))))) + ((*(float *)((sp + 80))) * (*(float *)((sp + 80)))));
    v0 = (sp + 136);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 84)) = (*(int *)((sp + 136)));
    if (((*(float *)((sp + 84)))) == (LiftFloat(0))) goto L32920;
    *(float *)((sp + 140)) = (LiftFloat(1065353216) / (*(float *)((sp + 84))));
    *(float *)((sp + 72)) = ((*(float *)((sp + 72))) * (*(float *)((sp + 140))));
    *(float *)((sp + 76)) = ((*(float *)((sp + 76))) * (*(float *)((sp + 140))));
    *(float *)((sp + 80)) = ((*(float *)((sp + 80))) * (*(float *)((sp + 140))));
L32920:
    if (((*(float *)((sp + 84)))) == (LiftFloat(0))) goto L33168;
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) * LiftFloat(1036831949));
    *(float *)((sp + 184)) = ((*(float *)((sp + 64))) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 212);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 196)) = (*(int *)((sp + 212)));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 216);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 204)) = (*(int *)((sp + 216)));
    *(float *)((sp + 184)) = ((*(float *)((sp + 60))) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 220);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 192)) = (*(int *)((sp + 220)));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 224);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(float *)((sp + 184)) = ((*(float *)((sp + 68))) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 228);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 188)) = (*(int *)((sp + 228)));
    CELL(sp + 8) = (*(int *)((sp + 184)));
    v0 = (sp + 232);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 232)));
    *(float *)((sp + 132)) = ((*(float *)((sp + 208))) * (*(float *)((sp + 204))));
    *(float *)((sp + 136)) = ((*(float *)((sp + 208))) * (*(float *)((sp + 196))));
    *(int *)((sp + 140)) = ((int)((((*(int *)((sp + 192)))) ^ (int)0x80000000u)));
    *(float *)((sp + 172)) = (((((*(float *)((sp + 188))) * LiftFloat(-1082130432)) * (*(float *)((sp + 192)))) * (*(float *)((sp + 204)))) + (((*(float *)((sp + 200))) * LiftFloat(-1082130432)) * LiftFloat((((*(int *)((sp + 196)))) ^ (int)0x80000000u))));
    *(float *)((sp + 176)) = (((((*(float *)((sp + 188))) * LiftFloat(-1082130432)) * (*(float *)((sp + 192)))) * (*(float *)((sp + 196)))) + (((*(float *)((sp + 200))) * LiftFloat(-1082130432)) * (*(float *)((sp + 204)))));
    *(float *)((sp + 180)) = (((*(float *)((sp + 188))) * LiftFloat(-1082130432)) * (*(float *)((sp + 208))));
    *(float *)((sp + 156)) = ((((*(float *)((sp + 200))) * (*(float *)((sp + 192)))) * (*(float *)((sp + 204)))) + (LiftFloat((((*(int *)((sp + 188)))) ^ (int)0x80000000u)) * LiftFloat((((*(int *)((sp + 196)))) ^ (int)0x80000000u))));
    *(float *)((sp + 160)) = ((((*(float *)((sp + 200))) * (*(float *)((sp + 192)))) * (*(float *)((sp + 196)))) + (LiftFloat((((*(int *)((sp + 188)))) ^ (int)0x80000000u)) * (*(float *)((sp + 204)))));
    *(float *)((sp + 164)) = ((*(float *)((sp + 200))) * (*(float *)((sp + 208))));
    *(float *)((sp + 144)) = ((*(float *)(21348)) - (*(float *)((sp + 172))));
    *(float *)((sp + 148)) = ((*(float *)(21352)) - (*(float *)((sp + 176))));
    *(float *)((sp + 152)) = ((*(float *)(21356)) - (*(float *)((sp + 180))));
    *(float *)((sp + 168)) = ((*(float *)((sp + 84))) * ((((*(float *)((sp + 72))) * (*(float *)((sp + 144)))) + ((*(float *)((sp + 76))) * (*(float *)((sp + 148))))) + ((*(float *)((sp + 80))) * (*(float *)((sp + 152))))));
L33168:
    if (((*(int *)((sp + 284)))) == (0)) goto L33187;
    *(int *)(((*(int *)((sp + 284)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(((int)((((*(int *)((sp + 92)))) >> ((1) & 31))))))))) + (unsigned)(((int)((((*(int *)((sp + 100)))) >> ((2) & 31))))))));
L33187:
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) - (*(float *)((sp + 36))));
    goto L33202;
L33196:
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) - LiftFloat(1135869952));
L33202:
    if (((*(float *)((sp + 48)))) > (LiftFloat(1127481344))) goto L33196;
    goto L33214;
L33208:
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + LiftFloat(1135869952));
L33214:
    if (((*(float *)((sp + 48)))) < (LiftFloat(-1020002304))) goto L33208;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) - (*(float *)((sp + 40))));
    goto L33233;
L33227:
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) - LiftFloat(1135869952));
L33233:
    if (((*(float *)((sp + 52)))) > (LiftFloat(1127481344))) goto L33227;
    goto L33245;
L33239:
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + LiftFloat(1135869952));
L33245:
    if (((*(float *)((sp + 52)))) < (LiftFloat(-1020002304))) goto L33239;
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) - (*(float *)((sp + 44))));
    goto L33264;
L33258:
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) - LiftFloat(1135869952));
L33264:
    if (((*(float *)((sp + 56)))) > (LiftFloat(1127481344))) goto L33258;
    goto L33276;
L33270:
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + LiftFloat(1135869952));
L33276:
    if (((*(float *)((sp + 56)))) < (LiftFloat(-1020002304))) goto L33270;
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) - (*(float *)((sp + 60))));
    goto L33295;
L33289:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) - LiftFloat(1135869952));
L33295:
    if (((*(float *)((sp + 36)))) > (LiftFloat(1127481344))) goto L33289;
    goto L33307;
L33301:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + LiftFloat(1135869952));
L33307:
    if (((*(float *)((sp + 36)))) < (LiftFloat(-1020002304))) goto L33301;
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) - (*(float *)((sp + 64))));
    goto L33326;
L33320:
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) - LiftFloat(1135869952));
L33326:
    if (((*(float *)((sp + 40)))) > (LiftFloat(1127481344))) goto L33320;
    goto L33338;
L33332:
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) + LiftFloat(1135869952));
L33338:
    if (((*(float *)((sp + 40)))) < (LiftFloat(-1020002304))) goto L33332;
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) - (*(float *)((sp + 68))));
    goto L33357;
L33351:
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) - LiftFloat(1135869952));
L33357:
    if (((*(float *)((sp + 44)))) > (LiftFloat(1127481344))) goto L33351;
    goto L33369;
L33363:
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) + LiftFloat(1135869952));
L33369:
    if (((*(float *)((sp + 44)))) < (LiftFloat(-1020002304))) goto L33363;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(24)))), (sp + 48), 12);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(12)))), (sp + 36), 12);
    LiftCopy((*(int *)((sp + 264))), (sp + 60), 12);
    return 0;
jump_32443:
    if (destination == 32444) goto L32444;
    if (destination == 32619) goto L32619;
    if (destination == 32792) goto L32792;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_33391(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    if (((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) != (0)) goto L33448;
    *(float *)((sp + 8)) = ((*(float *)(((*(int *)((sp + 52)))) & DATA_MASK)) - (*(float *)((sp + 36))));
    goto L33413;
L33407:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) - LiftFloat(1135869952));
L33413:
    if (((*(float *)((sp + 8)))) > (LiftFloat(1127481344))) goto L33407;
    goto L33425;
L33419:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) + LiftFloat(1135869952));
L33425:
    if (((*(float *)((sp + 8)))) < (LiftFloat(-1020002304))) goto L33419;
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    if (((*(float *)((sp + 8)))) > ((*(float *)((sp + 24))))) goto L33444;
    if (((*(float *)((sp + 8)))) >= (LiftFloat((((*(int *)((sp + 24)))) ^ (int)0x80000000u)))) goto L33448;
L33444:
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = 1;
L33448:
    if (((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) != (0)) goto L33455;
    goto L33713;
L33455:
    *(float *)((sp + 8)) = ((*(float *)((sp + 36))) - (*(float *)(((*(int *)((sp + 52)))) & DATA_MASK)));
    goto L33471;
L33465:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) - LiftFloat(1135869952));
L33471:
    if (((*(float *)((sp + 8)))) > (LiftFloat(1127481344))) goto L33465;
    goto L33483;
L33477:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) + LiftFloat(1135869952));
L33483:
    if (((*(float *)((sp + 8)))) < (LiftFloat(-1020002304))) goto L33477;
    if (((*(float *)((sp + 8)))) >= (LiftFloat(0))) goto L33498;
    *(int *)((sp + 20)) = ((int)((((*(int *)((sp + 8)))) ^ (int)0x80000000u)));
    goto L33502;
L33498:
    *(int *)((sp + 20)) = (*(int *)((sp + 8)));
L33502:
    *(int *)((sp + 12)) = (*(int *)((sp + 20)));
    if (((*(float *)((sp + 12)))) >= (((*(float *)((sp + 40))) * LiftFloat(1056964608)))) goto L33518;
    *(int *)((sp + 12)) = 1056964608;
    goto L33531;
L33518:
    if (((*(float *)((sp + 12)))) >= ((*(float *)((sp + 40))))) goto L33528;
    *(int *)((sp + 12)) = 1065353216;
    goto L33531;
L33528:
    *(int *)((sp + 12)) = 1073741824;
L33531:
    if (((*(float *)((sp + 8)))) < (LiftFloat(0))) goto L33582;
    *(float *)((sp + 16)) = ((((float)((*(int *)((sp + 60))))) * (*(float *)((sp + 12)))) * (*(float *)((sp + 48))));
    if (((*(float *)((sp + 16)))) < ((*(float *)((sp + 8))))) goto L33559;
    *(int *)((sp + 16)) = (*(int *)((sp + 8)));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = 0;
L33559:
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)((((*(float *)(((*(int *)((sp + 24)))) & DATA_MASK)) + (*(float *)((sp + 16)))) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    goto L33632;
L33582:
    if (((*(float *)((sp + 8)))) >= (LiftFloat(0))) goto L33632;
    *(float *)((sp + 16)) = ((((float)((*(int *)((sp + 60))))) * (*(float *)((sp + 12)))) * LiftFloat((((*(int *)((sp + 48)))) ^ (int)0x80000000u)));
    if (((*(float *)((sp + 16)))) > ((*(float *)((sp + 8))))) goto L33611;
    *(int *)((sp + 16)) = (*(int *)((sp + 8)));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = 0;
L33611:
    *(int *)((sp + 24)) = (*(int *)((sp + 52)));
    *(float *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)((((*(float *)(((*(int *)((sp + 24)))) & DATA_MASK)) + (*(float *)((sp + 16)))) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
L33632:
    *(float *)((sp + 8)) = ((*(float *)((sp + 36))) - (*(float *)(((*(int *)((sp + 52)))) & DATA_MASK)));
    goto L33648;
L33642:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) - LiftFloat(1135869952));
L33648:
    if (((*(float *)((sp + 8)))) > (LiftFloat(1127481344))) goto L33642;
    goto L33660;
L33654:
    *(float *)((sp + 8)) = ((*(float *)((sp + 8))) + LiftFloat(1135869952));
L33660:
    if (((*(float *)((sp + 8)))) < (LiftFloat(-1020002304))) goto L33654;
    if (((*(float *)((sp + 8)))) <= ((*(float *)((sp + 44))))) goto L33689;
    *(float *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)((((*(float *)((sp + 36))) - ((*(float *)((sp + 44))) - LiftFloat(1065353216))) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    goto L33713;
L33689:
    if (((*(float *)((sp + 8)))) >= (LiftFloat((((*(int *)((sp + 44)))) ^ (int)0x80000000u)))) goto L33713;
    *(float *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)((((*(float *)((sp + 36))) + ((*(float *)((sp + 44))) - LiftFloat(1065353216))) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
L33713:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_33715(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 8)))) < (3)) goto L33732;
    if (((*(int *)((sp + 8)))) == (9)) goto L33732;
    if (((*(int *)((sp + 8)))) != (11)) goto L33736;
L33732:
    return 0;
L33736:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_33740(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(8))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L33782;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK))))))) + (unsigned)(6))));
L33782:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 12)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L33828;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) + (unsigned)(6))));
L33828:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 16)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L33876;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) + (unsigned)(6))));
L33876:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(12))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L33924;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))))) + (unsigned)(6))));
L33924:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 24)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(16))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L33972;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))) + (unsigned)(6))));
L33972:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 28)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(20))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L34020;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) + (unsigned)(6))));
L34020:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 32)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(24))))) & DATA_MASK))) + (unsigned)(65))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK))))))) <= (90)) goto L34068;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 52)))))));
    *(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))) + (unsigned)(6))));
L34068:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = (*(int *)((sp + 36)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)((*(int *)((sp + 52)))))))) & DATA_MASK) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34087(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))) <= (90)) goto L34107;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34118;
L34107:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))) - (unsigned)(65))));
L34118:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))))) & DATA_MASK))))))) <= (90)) goto L34139;
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34150;
L34139:
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))))) & DATA_MASK))))))) - (unsigned)(65))));
L34150:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(2))))) & DATA_MASK))))))) <= (90)) goto L34173;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(2))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34186;
L34173:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(2))))) & DATA_MASK))))))) - (unsigned)(65))));
L34186:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3))))) & DATA_MASK))))))) <= (90)) goto L34209;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34222;
L34209:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3))))) & DATA_MASK))))))) - (unsigned)(65))));
L34222:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))))) & DATA_MASK))))))) <= (90)) goto L34245;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34258;
L34245:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))))) & DATA_MASK))))))) - (unsigned)(65))));
L34258:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(5))))) & DATA_MASK))))))) <= (90)) goto L34281;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(5))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34294;
L34281:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(5))))) & DATA_MASK))))))) - (unsigned)(65))));
L34294:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6))))) & DATA_MASK))))))) <= (90)) goto L34317;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6))))) & DATA_MASK))))))) - (unsigned)(71))));
    goto L34330;
L34317:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6))))) & DATA_MASK))))))) - (unsigned)(65))));
L34330:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_34470(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) != (0)) goto L34349;
    CELL(sp + 8) = 55127;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = Lift_34087(stack, sp);
L34349:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34351(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2;
    if (((*(int *)((sp + 16)))) != (0)) goto L34360;
    return 55125;
L34360:
    return 55123;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34364(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
L34368:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(20700))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (39)) goto L34368;
    *(int *)((sp + 8)) = 0;
    goto L34459;
L34391:
    *(int *)((sp + 12)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 12)))) <= (90)) goto L34423;
    if (((*(int *)((sp + 12)))) > (122)) goto L34423;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))))) << ((2) & 31))))) + (unsigned)(20416))))) & (DATA_MASK & ~3)) = 0;
    goto L34453;
L34423:
    *(int *)((sp + 16)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 16)))) < (65)) goto L34453;
    if (((*(int *)((sp + 16)))) > (90)) goto L34453;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))))) << ((2) & 31))))) + (unsigned)(20440))))) & (DATA_MASK & ~3)) = 0;
L34453:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L34459:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))))) != (0)) goto L34391;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34470(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 96;
    int v0, v1, v2, v3;
    int destination;
    *(int *)((sp + 8)) = 1;
    *(int *)((sp + 12)) = (*(int *)(((*(int *)((sp + 104)))) & DATA_MASK));
    if (((*(int *)((sp + 12)))) < (0)) goto L34519;
    if (((*(int *)((sp + 12)))) > (13)) goto L34495;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) << ((2) & 31))))) + (unsigned)(20856))))) & DATA_MASK)); goto jump_34494;
L34495:
    if (((*(int *)((sp + 12)))) < (25)) goto L34519;
    if (((*(int *)((sp + 12)))) > (36)) goto L34519;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) << ((2) & 31))))) + (unsigned)(20812))))) & DATA_MASK)); goto jump_34510;
L34511:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    goto L34523;
L34519:
    return 0;
L34523:
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(4))))) & DATA_MASK));
    if (((*(int *)((sp + 24)))) == (7)) goto L34574;
    if (((*(int *)((sp + 24)))) == (8)) goto L34574;
    if (((*(int *)((sp + 24)))) == (9)) goto L34574;
    if (((*(int *)((sp + 24)))) > (9)) goto L34552;
    if (((*(int *)((sp + 24)))) == (0)) goto L34566;
    goto L34583;
L34552:
    if (((*(int *)((sp + 24)))) == (33)) goto L34574;
    if (((*(int *)((sp + 24)))) == (35)) goto L34574;
    if (((*(int *)((sp + 24)))) == (36)) goto L34574;
    goto L34583;
L34566:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    goto L34587;
L34574:
    if (((*(int *)(((*(int *)((sp + 104)))) & DATA_MASK))) != (28)) goto L34587;
    return 0;
L34583:
    return 0;
L34587:
    *(int *)((sp + 36)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(8))))) & DATA_MASK));
    if (((*(int *)((sp + 36)))) == (31)) goto L34626;
    if (((*(int *)((sp + 36)))) == (32)) goto L34626;
    if (((*(int *)((sp + 36)))) > (32)) goto L34616;
    if (((*(int *)((sp + 36)))) == (5)) goto L34626;
    if (((*(int *)((sp + 36)))) == (6)) goto L34626;
    goto L34622;
L34616:
    if (((*(int *)((sp + 36)))) == (37)) goto L34626;
    goto L34622;
L34622:
    return 0;
L34626:
    *(int *)((sp + 48)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(12))))) & DATA_MASK));
    if (((*(int *)((sp + 48)))) == (0)) goto L34651;
    if (((*(int *)((sp + 48)))) < (0)) goto L34659;
    if (((*(int *)((sp + 48)))) == (14)) goto L34663;
    if (((*(int *)((sp + 48)))) == (16)) goto L34663;
    goto L34659;
L34651:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    goto L34663;
L34659:
    return 0;
L34663:
    *(int *)((sp + 60)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(16))))) & DATA_MASK));
    if (((*(int *)((sp + 60)))) < (17)) goto L34686;
    if (((*(int *)((sp + 60)))) > (23)) goto L34686;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) << ((2) & 31))))) + (unsigned)(20892))))) & DATA_MASK)); goto jump_34685;
L34686:
    return 0;
L34690:
    *(int *)((sp + 68)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(20))))) & DATA_MASK));
    if (((*(int *)((sp + 68)))) == (0)) goto L34752;
    if (((*(int *)((sp + 68)))) < (0)) goto L34748;
    if (((*(int *)((sp + 68)))) < (17)) goto L34748;
    if (((*(int *)((sp + 68)))) > (23)) goto L34748;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) << ((2) & 31))))) + (unsigned)(20920))))) & DATA_MASK)); goto jump_34720;
L34721:
    if (((*(int *)((sp + 8)))) >= (2)) goto L34729;
    return 0;
L34729:
    *(int *)((sp + 80)) = (*(int *)((sp + 104)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(20))))) & DATA_MASK))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(16))))) & DATA_MASK)))) goto L34752;
    return 0;
L34748:
    return 0;
L34752:
    *(int *)((sp + 80)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(24))))) & DATA_MASK));
    if (((*(int *)((sp + 80)))) == (0)) goto L34825;
    if (((*(int *)((sp + 80)))) < (0)) goto L34821;
    if (((*(int *)((sp + 80)))) < (17)) goto L34821;
    if (((*(int *)((sp + 80)))) > (23)) goto L34821;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) << ((2) & 31))))) + (unsigned)(20948))))) & DATA_MASK)); goto jump_34782;
L34783:
    if (((*(int *)((sp + 8)))) >= (3)) goto L34791;
    return 0;
L34791:
    *(int *)((sp + 92)) = (*(int *)((sp + 104)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(24))))) & DATA_MASK))) == ((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(20))))) & DATA_MASK)))) goto L34817;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(24))))) & DATA_MASK))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(16))))) & DATA_MASK)))) goto L34825;
L34817:
    return 0;
L34821:
    return 0;
L34825:
    return 1;
jump_34494:
    if (destination == 34511) goto L34511;
    if (destination == 34519) goto L34519;
    if (destination == 34523) goto L34523;
    goto invalid_jump;
jump_34510:
    if (destination == 34519) goto L34519;
    if (destination == 34523) goto L34523;
    goto invalid_jump;
jump_34685:
    if (destination == 34690) goto L34690;
    goto invalid_jump;
jump_34720:
    if (destination == 34721) goto L34721;
    goto invalid_jump;
jump_34782:
    if (destination == 34783) goto L34783;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34829(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 52)))) > (1)) goto L34900;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 48)))) >> ((2) & 31))));
    *(int *)((sp + 8)) = (*(int *)((sp + 40)));
    *(int *)((sp + 12)) = (*(int *)((sp + 44)));
L34848:
    *(int *)((sp + 20)) = (*(int *)(((*(int *)((sp + 8)))) & DATA_MASK));
    *(int *)((sp + 24)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 12)))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(1))));
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 20)))) > (0)) goto L34848;
    goto L34962;
L34900:
    *(int *)((sp + 16)) = (*(int *)((sp + 48)));
    *(int *)((sp + 8)) = (*(int *)((sp + 40)));
    *(int *)((sp + 12)) = (*(int *)((sp + 44)));
L34912:
    *(unsigned char *)((sp + 20)) = (*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK));
    *(int *)((sp + 24)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK) = (*(unsigned char *)((sp + 20)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(1))));
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 20)))) > (0)) goto L34912;
L34962:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_34964(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 68)));
    v0 = (sp + 36);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 76))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 36)))) >= (0)) goto L35036;
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 40);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 76))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) >= (0)) goto L35001;
    *(int *)((sp + 20)) = (*(int *)((sp + 68)));
    goto L35030;
L35001:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 44);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 76))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) >= (0)) goto L35022;
    *(int *)((sp + 24)) = (*(int *)((sp + 72)));
    goto L35026;
L35022:
    *(int *)((sp + 24)) = (*(int *)((sp + 64)));
L35026:
    *(int *)((sp + 20)) = (*(int *)((sp + 24)));
L35030:
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    goto L35090;
L35036:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 76))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 48)))) <= (0)) goto L35057;
    *(int *)((sp + 28)) = (*(int *)((sp + 68)));
    goto L35086;
L35057:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 76))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 52)))) >= (0)) goto L35078;
    *(int *)((sp + 32)) = (*(int *)((sp + 64)));
    goto L35082;
L35078:
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
L35082:
    *(int *)((sp + 28)) = (*(int *)((sp + 32)));
L35086:
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
L35090:
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_35095(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 116;
    int v0, v1, v2, v3;
L35096:
    if ((((int)((((*(int *)((sp + 124)))) & (3))))) != (0)) goto L35108;
    if ((((int)((((*(int *)((sp + 132)))) & (3))))) == (0)) goto L35113;
L35108:
    *(int *)((sp + 68)) = 2;
    goto L35129;
L35113:
    if (((*(int *)((sp + 132)))) != (4)) goto L35122;
    *(int *)((sp + 72)) = 0;
    goto L35125;
L35122:
    *(int *)((sp + 72)) = 1;
L35125:
    *(int *)((sp + 68)) = (*(int *)((sp + 72)));
L35129:
    *(int *)((sp + 40)) = (*(int *)((sp + 68)));
    *(int *)((sp + 52)) = 0;
    if (((*(int *)((sp + 128)))) >= (7)) goto L35255;
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 124)))))));
    goto L35242;
L35149:
    *(int *)((sp + 24)) = (*(int *)((sp + 56)));
    goto L35212;
L35155:
    if (((*(int *)((sp + 40)))) != (0)) goto L35183;
    *(int *)((sp + 76)) = (*(int *)(((*(int *)((sp + 24)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
    goto L35205;
L35183:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    *(int *)((sp + 80)) = (*(int *)((sp + 132)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 80)))))));
    CELL(sp + 16) = (*(int *)((sp + 80)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35205:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))));
L35212:
    if ((unsigned)((*(int *)((sp + 24)))) <= (unsigned)((*(int *)((sp + 124))))) goto L35235;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = (sp + 80);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 136))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 80)))) > (0)) goto L35155;
L35235:
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 56)))))));
L35242:
    if ((unsigned)((*(int *)((sp + 56)))) < (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124))))))))) goto L35149;
    goto L36036;
L35255:
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 128)))) / (2))))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124)))))));
    if (((*(int *)((sp + 128)))) <= (7)) goto L35414;
    *(int *)((sp + 24)) = (*(int *)((sp + 124)));
    *(int *)((sp + 60)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) - (unsigned)(1))))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124)))))));
    if (((*(int *)((sp + 128)))) <= (40)) goto L35394;
    *(int *)((sp + 64)) = ((int)(((unsigned)(((int)((((*(int *)((sp + 128)))) / (8))))) * (unsigned)((*(int *)((sp + 132)))))));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    *(int *)((sp + 80)) = (*(int *)((sp + 64)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)((*(int *)((sp + 24)))))));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) << ((1) & 31))))) + (unsigned)((*(int *)((sp + 24)))))));
    CELL(sp + 20) = (*(int *)((sp + 136)));
    v0 = (sp + 84);
    v1 = Lift_34964(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 84)));
    *(int *)((sp + 92)) = (*(int *)((sp + 64)));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 56)))) - (unsigned)((*(int *)((sp + 92)))))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)((*(int *)((sp + 56)))))));
    CELL(sp + 20) = (*(int *)((sp + 136)));
    v0 = (sp + 96);
    v1 = Lift_34964(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 96)));
    *(int *)((sp + 104)) = (*(int *)((sp + 64)));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)(((int)(((unsigned)((*(int *)((sp + 104)))) << ((1) & 31))))))));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 104)))))));
    CELL(sp + 16) = (*(int *)((sp + 60)));
    CELL(sp + 20) = (*(int *)((sp + 136)));
    v0 = (sp + 108);
    v1 = Lift_34964(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 108)));
L35394:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = (*(int *)((sp + 60)));
    CELL(sp + 20) = (*(int *)((sp + 136)));
    v0 = (sp + 76);
    v1 = Lift_34964(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
L35414:
    if (((*(int *)((sp + 40)))) != (0)) goto L35436;
    *(int *)((sp + 76)) = (*(int *)(((*(int *)((sp + 124)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 124)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 56)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
    goto L35451;
L35436:
    CELL(sp + 8) = (*(int *)((sp + 124)));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = (*(int *)((sp + 132)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35451:
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 124)))))));
    *(int *)((sp + 28)) = (*(int *)((sp + 76)));
    *(int *)((sp + 44)) = (*(int *)((sp + 76)));
    *(int *)((sp + 80)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) - (unsigned)(1))))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124)))))));
    *(int *)((sp + 48)) = (*(int *)((sp + 80)));
    *(int *)((sp + 32)) = (*(int *)((sp + 80)));
    goto L35546;
L35488:
    if (((*(int *)((sp + 36)))) != (0)) goto L35539;
    *(int *)((sp + 52)) = 1;
    if (((*(int *)((sp + 40)))) != (0)) goto L35517;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)((sp + 44)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 28)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
    goto L35532;
L35517:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    CELL(sp + 16) = (*(int *)((sp + 132)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35532:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 44)))))));
L35539:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 28)))))));
L35546:
    if ((unsigned)((*(int *)((sp + 28)))) > (unsigned)((*(int *)((sp + 32))))) goto L35570;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (*(int *)((sp + 124)));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 136))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 88)));
    if (((*(int *)((sp + 88)))) <= (0)) goto L35488;
L35570:
    goto L35630;
L35572:
    if (((*(int *)((sp + 36)))) != (0)) goto L35623;
    *(int *)((sp + 52)) = 1;
    if (((*(int *)((sp + 40)))) != (0)) goto L35601;
    *(int *)((sp + 92)) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 92)));
    goto L35616;
L35601:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    CELL(sp + 16) = (*(int *)((sp + 132)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35616:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 132)))))));
L35623:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)((*(int *)((sp + 132)))))));
L35630:
    if ((unsigned)((*(int *)((sp + 28)))) > (unsigned)((*(int *)((sp + 32))))) goto L35654;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 124)));
    v0 = (sp + 96);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 136))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 96)));
    if (((*(int *)((sp + 96)))) >= (0)) goto L35572;
L35654:
    if ((unsigned)((*(int *)((sp + 28)))) <= (unsigned)((*(int *)((sp + 32))))) goto L35661;
    goto L35717;
L35661:
    if (((*(int *)((sp + 40)))) != (0)) goto L35683;
    *(int *)((sp + 100)) = (*(int *)(((*(int *)((sp + 28)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 100)));
    goto L35698;
L35683:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)((sp + 132)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35698:
    *(int *)((sp + 52)) = 1;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 28)))))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)((*(int *)((sp + 132)))))));
    goto L35546;
L35717:
    if (((*(int *)((sp + 52)))) != (0)) goto L35836;
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 124)))))));
    goto L35823;
L35730:
    *(int *)((sp + 24)) = (*(int *)((sp + 56)));
    goto L35793;
L35736:
    if (((*(int *)((sp + 40)))) != (0)) goto L35764;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)((sp + 24)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 84)));
    goto L35786;
L35764:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    *(int *)((sp + 88)) = (*(int *)((sp + 132)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 88)))))));
    CELL(sp + 16) = (*(int *)((sp + 88)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35786:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))));
L35793:
    if ((unsigned)((*(int *)((sp + 24)))) <= (unsigned)((*(int *)((sp + 124))))) goto L35816;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 132)))))));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, (*(int *)((sp + 136))));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 88)))) > (0)) goto L35736;
L35816:
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)((*(int *)((sp + 56)))))));
L35823:
    if ((unsigned)((*(int *)((sp + 56)))) < (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124))))))))) goto L35730;
    goto L36036;
L35836:
    *(int *)((sp + 60)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 128)))) * (unsigned)((*(int *)((sp + 132)))))))) + (unsigned)((*(int *)((sp + 124)))))));
    *(int *)((sp + 88)) = (*(int *)((sp + 44)));
    if ((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)((sp + 124)))))))) >= (((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 88))))))))) goto L35870;
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)((sp + 44)))) - (unsigned)((*(int *)((sp + 124)))))));
    goto L35877;
L35870:
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 44)))))));
L35877:
    *(int *)((sp + 36)) = (*(int *)((sp + 84)));
    if (((*(int *)((sp + 36)))) <= (0)) goto L35903;
    CELL(sp + 8) = (*(int *)((sp + 124)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 36)))))));
    CELL(sp + 16) = (*(int *)((sp + 36)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35903:
    *(int *)((sp + 100)) = (*(int *)((sp + 48)));
    if ((((int)(((unsigned)((*(int *)((sp + 100)))) - (unsigned)((*(int *)((sp + 32)))))))) >= (((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 100)))))))) - (unsigned)((*(int *)((sp + 132))))))))) goto L35930;
    *(int *)((sp + 96)) = ((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 32)))))));
    goto L35940;
L35930:
    *(int *)((sp + 96)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 48)))))))) - (unsigned)((*(int *)((sp + 132)))))));
L35940:
    *(int *)((sp + 36)) = (*(int *)((sp + 96)));
    if (((*(int *)((sp + 36)))) <= (0)) goto L35966;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 36)))))));
    CELL(sp + 16) = (*(int *)((sp + 36)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_34829(stack, sp);
L35966:
    *(int *)((sp + 108)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 44)))))));
    *(int *)((sp + 36)) = (*(int *)((sp + 108)));
    if (((*(int *)((sp + 108)))) <= ((*(int *)((sp + 132))))) goto L36004;
    CELL(sp + 8) = (*(int *)((sp + 124)));
    *(int *)((sp + 112)) = (*(int *)((sp + 132)));
    CELL(sp + 12) = ((int)((((*(int *)((sp + 36)))) / ((*(int *)((sp + 112)))))));
    CELL(sp + 16) = (*(int *)((sp + 112)));
    CELL(sp + 20) = (*(int *)((sp + 136)));
    v0 = Lift_35095(stack, sp);
L36004:
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)((sp + 32)))))));
    *(int *)((sp + 36)) = (*(int *)((sp + 112)));
    if (((*(int *)((sp + 112)))) <= ((*(int *)((sp + 132))))) goto L36036;
    *(int *)((sp + 124)) = ((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 36)))))));
    *(int *)((sp + 128)) = ((int)((((*(int *)((sp + 36)))) / ((*(int *)((sp + 132)))))));
    goto L35096;
L36036:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36038(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = (*(int *)((sp + 28)));
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 12)))) & DATA_MASK));
    goto L36112;
L36053:
    if ((((int)((((*(int *)((sp + 8)))) & (65280))))) == (0)) goto L36087;
    if ((((int)((((*(int *)((sp + 8)))) & (16711680))))) == (0)) goto L36079;
    if ((((int)((((*(int *)((sp + 8)))) & (-16777216))))) != (0)) goto L36095;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3))));
    goto L36118;
L36079:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(2))));
    goto L36118;
L36087:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    goto L36118;
L36095:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))));
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 12)))) & DATA_MASK));
L36112:
    if ((((int)((((*(int *)((sp + 8)))) & (255))))) != (0)) goto L36053;
L36118:
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36123(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = (*(int *)((sp + 28)));
    goto L36136;
L36130:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L36136:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (0)) goto L36130;
    goto L36170;
L36144:
    *(int *)((sp + 12)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = (*(int *)((sp + 32)));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK));
L36170:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L36144;
    *(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK) = 0;
    return (*(int *)((sp + 28)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36185(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 12)) = (*(int *)((sp + 32)));
    *(int *)((sp + 16)) = (*(int *)((sp + 36)));
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
    goto L36287;
L36201:
    if ((((int)((((*(int *)((sp + 8)))) & (65280))))) == (0)) goto L36247;
    if ((((int)((((*(int *)((sp + 8)))) & (16711680))))) == (0)) goto L36229;
    if ((((int)((((*(int *)((sp + 8)))) & (-16777216))))) != (0)) goto L36265;
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 8)));
    return (*(int *)((sp + 32)));
L36229:
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)(((((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) & (-16777216))))) | (((int)((((*(int *)((sp + 8)))) & (16777215))))))));
    return (*(int *)((sp + 32)));
L36247:
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)(((((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) & (-65536))))) | (((int)((((*(int *)((sp + 8)))) & (65535))))))));
    return (*(int *)((sp + 32)));
L36265:
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 8)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))));
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
L36287:
    if ((((int)((((*(int *)((sp + 8)))) & (255))))) != (0)) goto L36201;
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) & (-256))));
    return (*(int *)((sp + 32)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup5(LiftStack *stack, int sp, int entry)
{
    if (entry == 30550) return Lift_30550(stack, sp);
    if (entry == 30993) return Lift_30993(stack, sp);
    if (entry == 31449) return Lift_31449(stack, sp);
    if (entry == 31691) return Lift_31691(stack, sp);
    if (entry == 31729) return Lift_31729(stack, sp);
    if (entry == 31977) return Lift_31977(stack, sp);
    if (entry == 32047) return Lift_32047(stack, sp);
    if (entry == 32117) return Lift_32117(stack, sp);
    if (entry == 32155) return Lift_32155(stack, sp);
    if (entry == 32189) return Lift_32189(stack, sp);
    if (entry == 32254) return Lift_32254(stack, sp);
    if (entry == 33391) return Lift_33391(stack, sp);
    if (entry == 33715) return Lift_33715(stack, sp);
    if (entry == 33740) return Lift_33740(stack, sp);
    if (entry == 34087) return Lift_34087(stack, sp);
    if (entry == 34351) return Lift_34351(stack, sp);
    if (entry == 34364) return Lift_34364(stack, sp);
    if (entry == 34470) return Lift_34470(stack, sp);
    if (entry == 34829) return Lift_34829(stack, sp);
    if (entry == 34964) return Lift_34964(stack, sp);
    if (entry == 35095) return Lift_35095(stack, sp);
    if (entry == 36038) return Lift_36038(stack, sp);
    if (entry == 36123) return Lift_36123(stack, sp);
    if (entry == 36185) return Lift_36185(stack, sp);
    stack->failed = 1;
    return -1;
}
