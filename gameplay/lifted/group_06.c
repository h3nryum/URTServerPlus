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
int Lift_36306(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = (*(int *)((sp + 44)));
    *(int *)((sp + 20)) = (*(int *)((sp + 48)));
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
    *(int *)((sp + 12)) = (*(int *)(((*(int *)((sp + 20)))) & DATA_MASK));
    goto L36377;
L36327:
    if ((((int)((((*(int *)((sp + 8)))) & (255))))) == (0)) goto L36351;
    if ((((int)((((*(int *)((sp + 8)))) & (65280))))) == (0)) goto L36351;
    if ((((int)((((*(int *)((sp + 8)))) & (16711680))))) == (0)) goto L36351;
    if ((((int)((((*(int *)((sp + 8)))) & (-16777216))))) != (0)) goto L36355;
L36351:
    return 0;
L36355:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4))));
    *(int *)((sp + 8)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
    *(int *)((sp + 12)) = (*(int *)(((*(int *)((sp + 20)))) & DATA_MASK));
L36377:
    if (((*(int *)((sp + 8)))) == ((*(int *)((sp + 12))))) goto L36327;
    if ((((int)(((((int)((((*(int *)((sp + 8)))) ^ ((*(int *)((sp + 12)))))))) & (65535))))) != (0)) goto L36397;
    if ((((int)((((*(int *)((sp + 8)))) & (65280))))) != (0)) goto L36441;
L36397:
    *(int *)((sp + 28)) = ((int)((((*(int *)((sp + 8)))) & (255))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(((int)((((*(int *)((sp + 12)))) & (255))))))));
    if (((*(int *)((sp + 32)))) != (0)) goto L36420;
    if (((*(int *)((sp + 28)))) != (0)) goto L36425;
L36420:
    return (*(int *)((sp + 32)));
L36425:
    return ((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 8)))) >> ((8) & 31))))) & (255))))) - (unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 12)))) >> ((8) & 31))))) & (255))))))));
L36441:
    *(int *)((sp + 28)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 8)))) >> ((16) & 31))))) & (255))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 12)))) >> ((16) & 31))))) & (255))))))));
    if (((*(int *)((sp + 32)))) != (0)) goto L36468;
    if (((*(int *)((sp + 28)))) != (0)) goto L36473;
L36468:
    return (*(int *)((sp + 32)));
L36473:
    return ((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 8)))) >> ((24) & 31))))) & (255))))) - (unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 12)))) >> ((24) & 31))))) & (255))))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36489(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2, v3;
    goto L36510;
L36492:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) != ((*(int *)((sp + 20))))) goto L36504;
    return (*(int *)((sp + 16)));
L36504:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L36510:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) != (0)) goto L36492;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36520(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    goto L36580;
L36523:
    *(int *)((sp + 8)) = 0;
    goto L36551;
L36528:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 24)))))))) & DATA_MASK))))))) == (((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK)))))))) goto L36545;
    goto L36560;
L36545:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L36551:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))))) != (0)) goto L36528;
L36560:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK))))))) != (0)) goto L36574;
    return (*(int *)((sp + 24)));
L36574:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L36580:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))))) != (0)) goto L36523;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36590(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
    goto L36602;
L36596:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L36602:
    *(int *)((sp + 20)) = (*(int *)((sp + 36)));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) == (0)) goto L36634;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    CELL(sp + 12) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))));
    v0 = (sp + 24);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L36596;
L36634:
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36639(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    if ((unsigned)((*(int *)((sp + 24)))) <= (unsigned)((*(int *)((sp + 28))))) goto L36677;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(1))));
    goto L36671;
L36653:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 24)))))))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(1))));
L36671:
    if (((*(int *)((sp + 8)))) >= (0)) goto L36653;
    goto L36705;
L36677:
    *(int *)((sp + 8)) = 0;
    goto L36700;
L36682:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 24)))))))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 28)))))))) & DATA_MASK));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L36700:
    if (((*(int *)((sp + 8)))) < ((*(int *)((sp + 32))))) goto L36682;
L36705:
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36710(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2;
    *(int *)(21044) = (*(int *)((sp + 16)));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36717(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = 21044;
    *(int *)((sp + 12)) = (*(int *)(((*(int *)((sp + 8)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 12)))) ^ (((int)(((unsigned)((*(int *)((sp + 12)))) << ((5) & 31))))))));
    *(int *)((sp + 16)) = 21044;
    *(int *)((sp + 20)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 20)))) ^ (((int)(((unsigned)((*(int *)((sp + 20)))) << ((21) & 31))))))));
    *(int *)((sp + 24)) = 21044;
    *(int *)((sp + 28)) = (*(int *)(((*(int *)((sp + 24)))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 28)))) ^ (((int)(((unsigned)((*(int *)((sp + 28)))) >> ((27) & 31))))))));
    return ((int)((((*(int *)(21044))) & (32767))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_36779(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((sp + 64)))) == (0)) goto L36807;
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
    goto L36807;
L36791:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK))))))) != (0)) goto L36801;
    return 0;
L36801:
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
L36807:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK))))))) <= (32)) goto L36791;
    *(int *)((sp + 20)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK))))));
    if (((*(int *)((sp + 20)))) == (43)) goto L36829;
    if (((*(int *)((sp + 20)))) == (45)) goto L36840;
    goto L36851;
L36829:
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = 1065353216;
    goto L36854;
L36840:
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = -1082130432;
    goto L36854;
L36851:
    *(int *)((sp + 16)) = 1065353216;
L36854:
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK))))));
    if (((*(int *)((sp + 8)))) == (46)) goto L36909;
    goto L36901;
L36869:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(48))));
    *(float *)((sp + 12)) = (((*(float *)((sp + 12))) * LiftFloat(1092616192)) + ((float)((*(int *)((sp + 8))))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 28)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))));
L36901:
    if (((*(int *)((sp + 8)))) < (48)) goto L36909;
    if (((*(int *)((sp + 8)))) <= (57)) goto L36869;
L36909:
    if (((*(int *)((sp + 8)))) != (46)) goto L36981;
    *(int *)((sp + 28)) = 1036831949;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 32)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))));
    goto L36973;
L36934:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(48))));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) + (((float)((*(int *)((sp + 8))))) * (*(float *)((sp + 28)))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * LiftFloat(1036831949));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 36)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))));
L36973:
    if (((*(int *)((sp + 8)))) < (48)) goto L36981;
    if (((*(int *)((sp + 8)))) <= (57)) goto L36934;
L36981:
    if (((*(int *)((sp + 8)))) != (69)) goto L37127;
    *(unsigned char *)((sp + 36)) = 43;
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 40)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK))))));
    if (((*(int *)((sp + 8)))) == (45)) goto L37015;
    if (((*(int *)((sp + 8)))) != (43)) goto L37068;
L37015:
    *(unsigned char *)((sp + 36)) = (*(int *)((sp + 8)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 48)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK))))));
    goto L37068;
L37037:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(48))));
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(10))))) + (unsigned)((*(int *)((sp + 8)))))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(int *)((sp + 60)) = (*(int *)((sp + 48)));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK))))));
L37068:
    if (((*(int *)((sp + 8)))) < (48)) goto L37076;
    if (((*(int *)((sp + 8)))) <= (57)) goto L37037;
L37076:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 36)))))))) != (43)) goto L37105;
    *(int *)((sp + 32)) = 0;
    goto L37098;
L37086:
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1092616192));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
L37098:
    if (((*(int *)((sp + 32)))) < ((*(int *)((sp + 28))))) goto L37086;
    goto L37127;
L37105:
    *(int *)((sp + 32)) = 0;
    goto L37122;
L37110:
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1036831949));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
L37122:
    if (((*(int *)((sp + 32)))) < ((*(int *)((sp + 28))))) goto L37110;
L37127:
    if (((*(int *)((sp + 64)))) == (0)) goto L37136;
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
L37136:
    return LiftWord(((*(float *)((sp + 12))) * (*(float *)((sp + 16)))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37144(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 0;
    v0 = (sp + 16);
    v1 = Lift_36779(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37159(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    goto L37178;
L37162:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK))))))) != (0)) goto L37172;
    return 0;
L37172:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(1))));
L37178:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK))))))) <= (32)) goto L37162;
    *(int *)((sp + 20)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK))))));
    if (((*(int *)((sp + 20)))) == (43)) goto L37200;
    if (((*(int *)((sp + 20)))) == (45)) goto L37211;
    goto L37222;
L37200:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = 1;
    goto L37225;
L37211:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = -1;
    goto L37225;
L37222:
    *(int *)((sp + 16)) = 1;
L37225:
    *(int *)((sp + 12)) = 0;
L37228:
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))));
    if (((*(int *)((sp + 8)))) < (48)) goto L37252;
    if (((*(int *)((sp + 8)))) <= (57)) goto L37254;
L37252:
    goto L37271;
L37254:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(48))));
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(10))))) + (unsigned)((*(int *)((sp + 8)))))));
    goto L37228;
L37271:
    return ((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)((*(int *)((sp + 16)))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37279(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    *(int *)((sp + 48)) = (*(int *)((sp + 76)));
    if (((*(int *)((sp + 76)))) >= (0)) goto L37296;
    *(int *)((sp + 76)) = ((int)((0u - (unsigned)((*(int *)((sp + 76)))))));
L37296:
    *(int *)((sp + 52)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 16)))))) & DATA_MASK) = ((int)(((unsigned)(((int)((((*(int *)((sp + 76)))) % (10))))) + (unsigned)(48))));
    *(int *)((sp + 76)) = ((int)((((*(int *)((sp + 76)))) / (10))));
    if (((*(int *)((sp + 76)))) != (0)) goto L37296;
    if (((*(int *)((sp + 48)))) >= (0)) goto L37347;
    *(int *)((sp + 52)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 16)))))) & DATA_MASK) = 45;
L37347:
    *(int *)((sp + 12)) = (*(int *)(((*(int *)((sp + 72)))) & DATA_MASK));
    if ((((int)((((*(int *)((sp + 84)))) & (4))))) != (0)) goto L37426;
    goto L37395;
L37360:
    *(int *)((sp + 56)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    if ((((int)((((*(int *)((sp + 84)))) & (128))))) == (0)) goto L37381;
    *(int *)((sp + 52)) = 48;
    goto L37384;
L37381:
    *(int *)((sp + 52)) = 32;
L37384:
    *(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK) = (*(int *)((sp + 52)));
    *(int *)((sp + 80)) = ((int)(((unsigned)((*(int *)((sp + 80)))) - (unsigned)(1))));
L37395:
    if (((*(int *)((sp + 8)))) < ((*(int *)((sp + 80))))) goto L37360;
    goto L37426;
L37402:
    *(int *)((sp + 52)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 52)))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((sp + 16)))))) & DATA_MASK));
    *(int *)((sp + 80)) = ((int)(((unsigned)((*(int *)((sp + 80)))) - (unsigned)(1))));
L37426:
    *(int *)((sp + 52)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 52)))) - (unsigned)(1))));
    if (((*(int *)((sp + 52)))) != (0)) goto L37402;
    if ((((int)((((*(int *)((sp + 84)))) & (4))))) == (0)) goto L37491;
    goto L37477;
L37448:
    *(int *)((sp + 60)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    if ((((int)((((*(int *)((sp + 84)))) & (128))))) == (0)) goto L37469;
    *(int *)((sp + 56)) = 48;
    goto L37472;
L37469:
    *(int *)((sp + 56)) = 32;
L37472:
    *(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK) = (*(int *)((sp + 56)));
L37477:
    *(int *)((sp + 56)) = (*(int *)((sp + 80)));
    *(int *)((sp + 80)) = ((int)(((unsigned)((*(int *)((sp + 56)))) - (unsigned)(1))));
    if (((*(int *)((sp + 56)))) != (0)) goto L37448;
L37491:
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 12)));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37498(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3;
    *(int *)((sp + 52)) = (*(int *)((sp + 80)));
    if (((*(float *)((sp + 80)))) >= (LiftFloat(0))) goto L37512;
    *(int *)((sp + 80)) = ((int)((((*(int *)((sp + 80)))) ^ (int)0x80000000u)));
L37512:
    *(int *)((sp + 8)) = 0;
    *(int *)((sp + 12)) = ((int)(((int)((*(float *)((sp + 80)))))));
L37520:
    *(int *)((sp + 56)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)((sp + 16)))))) & DATA_MASK) = ((int)(((unsigned)(((int)((((*(int *)((sp + 12)))) % (10))))) + (unsigned)(48))));
    *(int *)((sp + 12)) = ((int)((((*(int *)((sp + 12)))) / (10))));
    if (((*(int *)((sp + 12)))) != (0)) goto L37520;
    if (((*(float *)((sp + 52)))) >= (LiftFloat(0))) goto L37571;
    *(int *)((sp + 56)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)((sp + 16)))))) & DATA_MASK) = 45;
L37571:
    *(int *)((sp + 48)) = (*(int *)(((*(int *)((sp + 76)))) & DATA_MASK));
    goto L37598;
L37578:
    *(int *)((sp + 56)) = (*(int *)((sp + 48)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK) = 32;
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)((sp + 84)))) - (unsigned)(1))));
L37598:
    if (((*(int *)((sp + 8)))) < ((*(int *)((sp + 84))))) goto L37578;
    goto L37623;
L37605:
    *(int *)((sp + 56)) = (*(int *)((sp + 48)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((sp + 16)))))) & DATA_MASK));
L37623:
    *(int *)((sp + 56)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 56)))) - (unsigned)(1))));
    if (((*(int *)((sp + 56)))) != (0)) goto L37605;
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 88)))) >= (0)) goto L37649;
    *(int *)((sp + 88)) = 6;
L37649:
    *(int *)((sp + 8)) = 0;
    goto L37699;
L37654:
    *(int *)((sp + 60)) = (*(int *)((sp + 80)));
    *(float *)((sp + 80)) = ((*(float *)((sp + 60))) - ((float)(((int)(((int)((*(float *)((sp + 60))))))))));
    *(float *)((sp + 80)) = ((*(float *)((sp + 80))) * LiftFloat(1092616192));
    *(int *)((sp + 12)) = ((int)(((int)((*(float *)((sp + 80)))))));
    *(int *)((sp + 64)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)((sp + 16)))))) & DATA_MASK) = ((int)(((unsigned)(((int)((((*(int *)((sp + 12)))) % (10))))) + (unsigned)(48))));
L37699:
    if (((*(int *)((sp + 8)))) < ((*(int *)((sp + 88))))) goto L37654;
    if (((*(int *)((sp + 8)))) <= (0)) goto L37766;
    *(int *)((sp + 48)) = (*(int *)(((*(int *)((sp + 76)))) & DATA_MASK));
    *(int *)((sp + 60)) = (*(int *)((sp + 48)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK) = 46;
    *(int *)((sp + 88)) = 0;
    goto L37756;
L37732:
    *(int *)((sp + 64)) = (*(int *)((sp + 48)));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 64)))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)((sp + 16)))))) & DATA_MASK));
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))));
L37756:
    if (((*(int *)((sp + 88)))) < ((*(int *)((sp + 8))))) goto L37732;
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
L37766:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37768(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = (*(int *)(((*(int *)((sp + 36)))) & DATA_MASK));
    if (((*(int *)((sp + 40)))) != (0)) goto L37784;
    *(int *)((sp + 40)) = 55135;
    *(int *)((sp + 48)) = -1;
L37784:
    if (((*(int *)((sp + 48)))) < (0)) goto L37817;
    *(int *)((sp + 12)) = 0;
    goto L37810;
L37793:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))))) != (0)) goto L37804;
    goto L37828;
L37804:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L37810:
    if (((*(int *)((sp + 12)))) < ((*(int *)((sp + 48))))) goto L37793;
    goto L37828;
L37817:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 20);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 20)));
L37828:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) - (unsigned)((*(int *)((sp + 12)))))));
    goto L37863;
L37837:
    *(int *)((sp + 20)) = (*(int *)((sp + 16)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK));
L37863:
    *(int *)((sp + 20)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)(1))));
    if (((*(int *)((sp + 20)))) != (0)) goto L37837;
    goto L37893;
L37879:
    *(int *)((sp + 24)) = (*(int *)((sp + 16)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 32;
L37893:
    *(int *)((sp + 24)) = (*(int *)((sp + 44)));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)(1))));
    if (((*(int *)((sp + 24)))) > (0)) goto L37879;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_37914(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 100;
    int v0, v1, v2, v3, v4;
    int destination;
    *(int *)((sp + 28)) = (*(int *)((sp + 108)));
    *(int *)((sp + 48)) = (*(int *)((sp + 116)));
    goto L38312;
L37925:
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)(((*(int *)((sp + 112)))) & DATA_MASK));
    goto L37953;
L37932:
    *(int *)((sp + 56)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK) = (*(unsigned char *)((sp + 24)));
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(1))));
L37953:
    *(unsigned char *)((sp + 53)) = (*(unsigned char *)(((*(int *)((sp + 112)))) & DATA_MASK));
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)((sp + 53)));
    if ((((int)(((signed char)((*(unsigned char *)((sp + 53)))))))) == (0)) goto L37972;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) != (37)) goto L37932;
L37972:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) != (0)) goto L37979;
    goto L38314;
L37979:
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(1))));
    *(int *)((sp + 40)) = 0;
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 44)) = -1;
    *(unsigned char *)((sp + 52)) = 0;
L37997:
    *(int *)((sp + 56)) = (*(int *)((sp + 112)));
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK));
L38012:
    *(int *)((sp + 60)) = ((int)(((signed char)((*(unsigned char *)((sp + 24)))))));
    if (((*(int *)((sp + 60)))) < (99)) goto L38033;
    if (((*(int *)((sp + 60)))) > (105)) goto L38049;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) << ((2) & 31))))) + (unsigned)(20652))))) & DATA_MASK)); goto jump_38032;
L38033:
    if (((*(int *)((sp + 60)))) < (37)) goto L38290;
    if (((*(int *)((sp + 60)))) > (57)) goto L38290;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) << ((2) & 31))))) + (unsigned)(20928))))) & DATA_MASK)); goto jump_38048;
L38049:
    if (((*(int *)((sp + 60)))) == (112)) goto L38204;
    if (((*(int *)((sp + 60)))) == (115)) goto L38250;
    goto L38290;
L38059:
    *(int *)((sp + 40)) = ((int)((((*(int *)((sp + 40)))) | (4))));
    goto L37997;
L38067:
    *(int *)((sp + 32)) = 0;
    goto L38084;
L38072:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(10))))) + (unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) - (unsigned)(48))))))));
L38084:
    *(int *)((sp + 76)) = (*(int *)((sp + 112)));
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(1))));
    *(unsigned char *)((sp + 80)) = (*(unsigned char *)(((*(int *)((sp + 76)))) & DATA_MASK));
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)((sp + 80)));
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 80)))))))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38072;
    if (((*(int *)((sp + 32)))) >= (0)) goto L38119;
    *(int *)((sp + 84)) = -1;
    goto L38123;
L38119:
    *(int *)((sp + 84)) = (*(int *)((sp + 32)));
L38123:
    *(int *)((sp + 44)) = (*(int *)((sp + 84)));
    goto L38012;
L38129:
    *(int *)((sp + 40)) = ((int)((((*(int *)((sp + 40)))) | (128))));
    goto L37997;
L38137:
    *(int *)((sp + 32)) = 0;
L38140:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(10))))) + (unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) - (unsigned)(48))))))));
    *(int *)((sp + 88)) = (*(int *)((sp + 112)));
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))));
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)(((*(int *)((sp + 88)))) & DATA_MASK));
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38140;
    *(int *)((sp + 36)) = (*(int *)((sp + 32)));
    goto L38012;
L38180:
    *(int *)((sp + 88)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 88)))) & DATA_MASK) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
    goto L38312;
L38204:
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 36)));
    CELL(sp + 20) = (*(int *)((sp + 40)));
    v0 = Lift_37279(stack, sp);
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
    goto L38312;
L38227:
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 36)));
    CELL(sp + 20) = (*(int *)((sp + 44)));
    v0 = Lift_37498(stack, sp);
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
    goto L38312;
L38250:
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 36)));
    CELL(sp + 20) = (*(int *)((sp + 44)));
    v0 = Lift_37768(stack, sp);
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
    goto L38312;
L38273:
    *(int *)((sp + 92)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 92)))) & DATA_MASK) = (*(unsigned char *)((sp + 24)));
    goto L38312;
L38290:
    *(int *)((sp + 96)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 96)))) & DATA_MASK) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
L38312:
    goto L37925;
L38314:
    *(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK) = 0;
    return ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 108)))))));
jump_38032:
    if (destination == 38180) goto L38180;
    if (destination == 38204) goto L38204;
    if (destination == 38227) goto L38227;
    if (destination == 38290) goto L38290;
    goto invalid_jump;
jump_38048:
    if (destination == 38059) goto L38059;
    if (destination == 38067) goto L38067;
    if (destination == 38129) goto L38129;
    if (destination == 38137) goto L38137;
    if (destination == 38273) goto L38273;
    if (destination == 38290) goto L38290;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_38326(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2;
    *(int *)((sp + 20)) = (sp + 48);
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = (*(int *)((sp + 20)));
    v0 = (sp + 28);
    v1 = Lift_38355(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 28)));
    *(int *)((sp + 20)) = 0;
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_38355(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1148;
    int v0, v1, v2, v3;
    *(int *)((sp + 1076)) = 0;
    goto L39227;
L38361:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) > (32)) goto L38413;
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    goto L38381;
L38375:
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L38381:
    *(int *)((sp + 1088)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1088)))) == (32)) goto L38375;
    if (((*(int *)((sp + 1088)))) == (9)) goto L38375;
    if (((*(int *)((sp + 1088)))) == (10)) goto L38375;
    if (((*(int *)((sp + 1088)))) == (11)) goto L38375;
    if (((*(int *)((sp + 1088)))) == (12)) goto L38375;
    if (((*(int *)((sp + 1088)))) == (13)) goto L38375;
    goto L39227;
L38413:
    *(int *)((sp + 1088)) = (*(int *)((sp + 1160)));
    *(int *)((sp + 1092)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1088)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1092)))) != (37)) goto L38439;
    if (((*(int *)((sp + 1092)))) != (37)) goto L38493;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1088)))) + (unsigned)(1))))) & DATA_MASK))))))) != (37)) goto L38493;
L38439:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK)))))))) goto L38488;
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
    *(int *)((sp + 1096)) = (*(int *)((sp + 1160)));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1096)))) & DATA_MASK))))))) != (37)) goto L38480;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1096)))) + (unsigned)(1))))) & DATA_MASK))))))) != (37)) goto L38480;
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(2))));
    goto L39227;
L38480:
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    goto L39227;
L38488:
    *(int *)((sp + 1076)) = -1;
    goto L39233;
L38493:
    *(int *)((sp + 1056)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))))) & DATA_MASK))))));
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(2))));
    *(int *)((sp + 1068)) = 0;
    if (((*(int *)((sp + 1056)))) == (91)) goto L38926;
    if (((*(int *)((sp + 1056)))) > (91)) goto L38524;
    if (((*(int *)((sp + 1056)))) == (42)) goto L38550;
    goto L39224;
L38524:
    if (((*(int *)((sp + 1056)))) == (100)) goto L38723;
    if (((*(int *)((sp + 1056)))) == (102)) goto L38787;
    if (((*(int *)((sp + 1056)))) == (105)) goto L38723;
    if (((*(int *)((sp + 1056)))) < (100)) goto L39224;
    if (((*(int *)((sp + 1056)))) == (115)) goto L38838;
    if (((*(int *)((sp + 1056)))) == (117)) goto L38723;
    goto L39224;
L38550:
    *(int *)((sp + 1112)) = (*(int *)((sp + 1160)));
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1112)))) + (unsigned)(1))));
    *(int *)((sp + 1108)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1112)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1108)))) == (100)) goto L38592;
    if (((*(int *)((sp + 1108)))) == (102)) goto L38656;
    if (((*(int *)((sp + 1108)))) == (105)) goto L38592;
    if (((*(int *)((sp + 1108)))) < (100)) goto L38718;
    if (((*(int *)((sp + 1108)))) == (115)) goto L38686;
    if (((*(int *)((sp + 1108)))) == (117)) goto L38636;
    goto L38718;
L38592:
    *(int *)((sp + 1124)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))));
    if ((unsigned)(((int)(((unsigned)((*(int *)((sp + 1124)))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38612;
    if (((*(int *)((sp + 1124)))) == (43)) goto L38612;
    if (((*(int *)((sp + 1124)))) != (45)) goto L39227;
L38612:
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
    goto L38626;
L38620:
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L38626:
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38620;
    goto L39227;
L38636:
    *(int *)((sp + 1128)) = (*(int *)((sp + 1156)));
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1128)))) + (unsigned)(1))));
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1128)))) & DATA_MASK))))))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38636;
    goto L39227;
L38656:
    CELL(sp + 8) = (*(int *)((sp + 1156)));
    CELL(sp + 12) = (sp + 1132);
    v0 = Lift_36779(stack, sp);
    if (((*(int *)((sp + 1156)))) == ((*(int *)((sp + 1132))))) goto L38675;
    *(int *)((sp + 1156)) = (*(int *)((sp + 1132)));
    goto L39227;
L38675:
    *(int *)((sp + 1076)) = -1;
    goto L39227;
L38680:
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L38686:
    *(int *)((sp + 1132)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1132)))) == (32)) goto L38716;
    if (((*(int *)((sp + 1132)))) == (9)) goto L38716;
    if (((*(int *)((sp + 1132)))) == (10)) goto L38716;
    if (((*(int *)((sp + 1132)))) == (11)) goto L38716;
    if (((*(int *)((sp + 1132)))) == (12)) goto L38716;
    if (((*(int *)((sp + 1132)))) != (13)) goto L38680;
L38716:
    goto L39227;
L38718:
    *(int *)((sp + 1076)) = -1;
    goto L39227;
L38723:
    *(int *)((sp + 1084)) = 0;
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))))) - (unsigned)(48))))) > (unsigned)(9)) goto L38767;
    CELL(sp + 8) = (*(int *)((sp + 1156)));
    v0 = (sp + 1124);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1084)) = (*(int *)((sp + 1124)));
    goto L38753;
L38747:
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L38753:
    if ((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))))) - (unsigned)(48))))) <= (unsigned)(9)) goto L38747;
    *(int *)((sp + 1076)) = ((int)(((unsigned)((*(int *)((sp + 1076)))) + (unsigned)(1))));
L38767:
    *(int *)((sp + 1124)) = ((int)(((unsigned)((*(int *)((sp + 1164)))) + (unsigned)(4))));
    *(int *)((sp + 1164)) = (*(int *)((sp + 1124)));
    *(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 1124)))) + (unsigned)(-4))))) & DATA_MASK))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1084)));
    goto L39227;
L38787:
    *(int *)((sp + 1080)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 1156)));
    CELL(sp + 12) = (sp + 1128);
    v0 = (sp + 1132);
    v1 = Lift_36779(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1080)) = (*(int *)((sp + 1132)));
    if (((*(int *)((sp + 1156)))) == ((*(int *)((sp + 1128))))) goto L38818;
    *(int *)((sp + 1156)) = (*(int *)((sp + 1128)));
    *(int *)((sp + 1076)) = ((int)(((unsigned)((*(int *)((sp + 1076)))) + (unsigned)(1))));
L38818:
    *(int *)((sp + 1128)) = ((int)(((unsigned)((*(int *)((sp + 1164)))) + (unsigned)(4))));
    *(int *)((sp + 1164)) = (*(int *)((sp + 1128)));
    *(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 1128)))) + (unsigned)(-4))))) & DATA_MASK))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1080)));
    goto L39227;
L38838:
    *(int *)((sp + 1132)) = ((int)(((unsigned)((*(int *)((sp + 1164)))) + (unsigned)(4))));
    *(int *)((sp + 1164)) = (*(int *)((sp + 1132)));
    *(int *)((sp + 1064)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1132)))) + (unsigned)(-4))))) & DATA_MASK));
    *(int *)((sp + 1048)) = 0;
    goto L38881;
L38860:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK));
    *(int *)((sp + 1048)) = ((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)(1))));
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L38881:
    *(int *)((sp + 1136)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1136)))) == (32)) goto L38860;
    if (((*(int *)((sp + 1136)))) == (9)) goto L38860;
    if (((*(int *)((sp + 1136)))) == (10)) goto L38860;
    if (((*(int *)((sp + 1136)))) == (11)) goto L38860;
    if (((*(int *)((sp + 1136)))) == (12)) goto L38860;
    if (((*(int *)((sp + 1136)))) == (13)) goto L38860;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = 0;
    *(int *)((sp + 1076)) = ((int)(((unsigned)((*(int *)((sp + 1076)))) + (unsigned)(1))));
    goto L39227;
L38926:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (94)) goto L38943;
    *(int *)((sp + 1052)) = 1;
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    goto L38946;
L38943:
    *(int *)((sp + 1052)) = 0;
L38946:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = (*(int *)((sp + 1052)));
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -101);
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (93)) goto L39124;
    if (((*(int *)((sp + 1052)))) != (0)) goto L38971;
    *(int *)((sp + 1140)) = 1;
    goto L38974;
L38971:
    *(int *)((sp + 1140)) = 0;
L38974:
    *(int *)((sp + 396)) = (*(int *)((sp + 1140)));
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    goto L39124;
L38986:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (45)) goto L39090;
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (93)) goto L39022;
    if (((*(int *)((sp + 1052)))) != (0)) goto L39013;
    *(int *)((sp + 1140)) = 1;
    goto L39016;
L39013:
    *(int *)((sp + 1140)) = 0;
L39016:
    *(int *)((sp + 204)) = (*(int *)((sp + 1140)));
    goto L39118;
L39022:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) <= (((int)(((signed char)((*(unsigned char *)((sp + 1072))))))))) goto L39041;
    *(unsigned char *)((sp + 20)) = (*(unsigned char *)((sp + 1072)));
    *(unsigned char *)((sp + 1060)) = (*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK));
    goto L39081;
L39041:
    *(unsigned char *)((sp + 1060)) = (*(unsigned char *)((sp + 1072)));
    *(unsigned char *)((sp + 20)) = (*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK));
    goto L39081;
L39052:
    if (((*(int *)((sp + 1052)))) != (0)) goto L39061;
    *(int *)((sp + 1144)) = 1;
    goto L39064;
L39061:
    *(int *)((sp + 1144)) = 0;
L39064:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) << ((2) & 31))))) + (unsigned)((sp + 24)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1144)));
    *(unsigned char *)((sp + 20)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) + (unsigned)(1))));
L39081:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) <= (((int)(((signed char)((*(unsigned char *)((sp + 1060))))))))) goto L39052;
    goto L39118;
L39090:
    if (((*(int *)((sp + 1052)))) != (0)) goto L39099;
    *(int *)((sp + 1140)) = 1;
    goto L39102;
L39099:
    *(int *)((sp + 1140)) = 0;
L39102:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) << ((2) & 31))))) + (unsigned)((sp + 24)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1140)));
    *(unsigned char *)((sp + 1072)) = (*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK));
L39118:
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
L39124:
    *(int *)((sp + 1140)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))));
    if (((*(int *)((sp + 1140)))) == (0)) goto L39138;
    if (((*(int *)((sp + 1140)))) != (93)) goto L38986;
L39138:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (0)) goto L39149;
    *(int *)((sp + 1076)) = -1;
    goto L39227;
L39149:
    *(int *)((sp + 1160)) = ((int)(((unsigned)((*(int *)((sp + 1160)))) + (unsigned)(1))));
    *(int *)((sp + 1144)) = ((int)(((unsigned)((*(int *)((sp + 1164)))) + (unsigned)(4))));
    *(int *)((sp + 1164)) = (*(int *)((sp + 1144)));
    *(int *)((sp + 1064)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1144)))) + (unsigned)(-4))))) & DATA_MASK));
    *(int *)((sp + 1048)) = 0;
    goto L39198;
L39177:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK));
    *(int *)((sp + 1048)) = ((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)(1))));
    *(int *)((sp + 1156)) = ((int)(((unsigned)((*(int *)((sp + 1156)))) + (unsigned)(1))));
L39198:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1156)))) & DATA_MASK))))))) << ((2) & 31))))) + (unsigned)((sp + 24)))))) & DATA_MASK))) != (0)) goto L39177;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1048)))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = 0;
    *(int *)((sp + 1076)) = ((int)(((unsigned)((*(int *)((sp + 1076)))) + (unsigned)(1))));
    goto L39227;
L39224:
    *(int *)((sp + 1076)) = -1;
L39227:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1160)))) & DATA_MASK))))))) != (0)) goto L38361;
L39233:
    return (*(int *)((sp + 1076)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39238(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39253(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 28)))) != (1022)) goto L39260;
    goto L39336;
L39260:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(52))))) & DATA_MASK))) != (32)) goto L39269;
    goto L39336;
L39269:
    *(int *)((sp + 8)) = 0;
    goto L39295;
L39274:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(56))))))))) & DATA_MASK))) != ((*(int *)((sp + 28))))) goto L39289;
    goto L39336;
L39289:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L39295:
    if (((*(int *)((sp + 8)))) < ((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(52))))) & DATA_MASK)))) goto L39274;
    *(int *)((sp + 12)) = (*(int *)(35024032));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(52))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(56))))))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(52))));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) + (unsigned)(1))));
L39336:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39338(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) < (3)) goto L39349;
    goto L39381;
L39349:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) <= (0)) goto L39359;
    goto L39381;
L39359:
    *(int *)((sp + 8)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(84))))) & DATA_MASK))) & (128))))) ^ (128))))) | ((*(int *)((sp + 20)))))));
L39381:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39383(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L39395;
    goto L39437;
L39395:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) < (3)) goto L39405;
    goto L39437;
L39405:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & DATA_MASK))) <= (0)) goto L39415;
    goto L39437;
L39415:
    *(int *)((sp + 8)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(76))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(76))))) & DATA_MASK))) & (128))))) ^ (128))))) | ((*(int *)((sp + 20)))))));
L39437:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39439(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L39451;
    goto L39480;
L39451:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) & (-129))))) != ((*(int *)((sp + 20))))) goto L39464;
    goto L39480;
L39464:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & DATA_MASK))) <= (0)) goto L39474;
    goto L39480;
L39474:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_39383(stack, sp);
L39480:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39482(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(84))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L39494;
    goto L39523;
L39494:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(84))))) & DATA_MASK))) & (-129))))) != ((*(int *)((sp + 20))))) goto L39507;
    goto L39523;
L39507:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) <= (0)) goto L39517;
    goto L39523;
L39517:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_39338(stack, sp);
L39523:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39525(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L39537;
    goto L39550;
L39537:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_39383(stack, sp);
L39550:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39552(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_39338(stack, sp);
    *(int *)((sp + 12)) = (*(int *)(35024032));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((5) & 31))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(248))))) & DATA_MASK))) * (unsigned)(2560))))) + (unsigned)(35018540))))))))) + (unsigned)(28))))) & DATA_MASK));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup6(LiftStack *stack, int sp, int entry)
{
    if (entry == 36306) return Lift_36306(stack, sp);
    if (entry == 36489) return Lift_36489(stack, sp);
    if (entry == 36520) return Lift_36520(stack, sp);
    if (entry == 36590) return Lift_36590(stack, sp);
    if (entry == 36639) return Lift_36639(stack, sp);
    if (entry == 36710) return Lift_36710(stack, sp);
    if (entry == 36717) return Lift_36717(stack, sp);
    if (entry == 36779) return Lift_36779(stack, sp);
    if (entry == 37144) return Lift_37144(stack, sp);
    if (entry == 37159) return Lift_37159(stack, sp);
    if (entry == 37279) return Lift_37279(stack, sp);
    if (entry == 37498) return Lift_37498(stack, sp);
    if (entry == 37768) return Lift_37768(stack, sp);
    if (entry == 37914) return Lift_37914(stack, sp);
    if (entry == 38326) return Lift_38326(stack, sp);
    if (entry == 38355) return Lift_38355(stack, sp);
    if (entry == 39238) return Lift_39238(stack, sp);
    if (entry == 39253) return Lift_39253(stack, sp);
    if (entry == 39338) return Lift_39338(stack, sp);
    if (entry == 39383) return Lift_39383(stack, sp);
    if (entry == 39439) return Lift_39439(stack, sp);
    if (entry == 39482) return Lift_39482(stack, sp);
    if (entry == 39525) return Lift_39525(stack, sp);
    if (entry == 39552) return Lift_39552(stack, sp);
    stack->failed = 1;
    return -1;
}
