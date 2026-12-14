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
int Lift_39595(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3, v4;
    if (((*(int *)(34065924))) < (2)) goto L39605;
    *(int *)((sp + 60)) = 1;
    goto L39608;
L39605:
    *(int *)((sp + 60)) = 0;
L39608:
    *(int *)((sp + 24)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 24)))) == (0)) goto L39635;
    *(int *)((sp + 64)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(208))))) & DATA_MASK))) * (unsigned)(300))));
    goto L39986;
L39635:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) >= (0)) goto L39650;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 0;
L39650:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(244))))) & DATA_MASK))) == (0)) goto L39659;
    goto L39986;
L39659:
    *(int *)((sp + 68)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(20))))) & DATA_MASK))) & (256))))) == (0)) goto L39693;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(26))))) & DATA_MASK))))))) != (0)) goto L39693;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (80)) goto L39693;
    *(int *)((sp + 64)) = 1;
    goto L39696;
L39693:
    *(int *)((sp + 64)) = 0;
L39696:
    *(int *)((sp + 20)) = (*(int *)((sp + 64)));
    if (((*(int *)((sp + 20)))) == (0)) goto L39840;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (3))))) != (0)) goto L39840;
    if (((*(float *)((sp + 92)))) <= (LiftFloat(1130168320))) goto L39840;
    if (((*(float *)((sp + 92)))) <= (LiftFloat(1135214592))) goto L39725;
    *(int *)((sp + 92)) = 1135214592;
L39725:
    *(float *)((sp + 92)) = ((*(float *)((sp + 92))) - LiftFloat(1130102784));
    *(float *)((sp + 12)) = ((*(float *)((sp + 92))) * LiftFloat(1008095194));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1089470464));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * ((float)((*(int *)(35023932)))));
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 8)) = 0;
L39757:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) != (17)) goto L39777;
    *(int *)((sp + 16)) = 1;
    goto L39787;
L39777:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (16)) goto L39757;
L39787:
    if (((*(int *)((sp + 16)))) != (0)) goto L39799;
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1056964608));
    goto L39805;
L39799:
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1063675494));
L39805:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)(((int)((((float)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK)))) - (*(float *)((sp + 12))))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) >= (0)) goto L39942;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 0;
    goto L39942;
L39840:
    *(float *)((sp + 12)) = (LiftFloat(1065353216) - ((*(float *)((sp + 92))) * LiftFloat(997735952)));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * LiftFloat(1086324736));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) * ((float)((*(int *)(35023932)))));
    if (((*(int *)((sp + 20)))) == (0)) goto L39889;
    if (((*(float *)((sp + 92)))) <= (LiftFloat(1121058816))) goto L39889;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) != (0)) goto L39889;
    *(float *)((sp + 12)) = ((((float)((*(int *)(35023932)))) * LiftFloat(1040187392)) * LiftFloat(-1039838740));
L39889:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)(((int)((((float)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK)))) + (*(float *)((sp + 12))))))));
    *(int *)((sp + 76)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(184))))) & DATA_MASK))) <= (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(208))))) & DATA_MASK))) * (unsigned)(300)))))) goto L39942;
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(208))))) & DATA_MASK))) * (unsigned)(300))));
L39942:
    if (((*(float *)((sp + 92)))) != (LiftFloat(0))) goto L39955;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(224))))) & (DATA_MASK & ~3)) = 0;
    goto L39986;
L39955:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(224))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)((*(int *)(35023932))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(224))))) & DATA_MASK))) <= (1700)) goto L39986;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(224))))) & (DATA_MASK & ~3)) = 1700;
L39986:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_39988(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    LiftCopy((sp + 16), (*(int *)((sp + 12))), 12);
    if (((*(int *)(35023936))) == (0)) goto L40007;
    *(int *)((sp + 24)) = 0;
L40007:
    *(int *)((sp + 44)) = (*(int *)((sp + 16)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 44))) * (*(float *)((sp + 44)))) + ((*(float *)((sp + 20))) * (*(float *)((sp + 20))))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24)))));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    if (((*(float *)((sp + 32)))) >= (LiftFloat(1065353216))) goto L40053;
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 0;
    goto L40273;
L40053:
    *(int *)((sp + 36)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) > (1)) goto L40115;
    if (((*(int *)(35023936))) == (0)) goto L40115;
    if ((((int)((((*(int *)(35023988))) & (2))))) != (0)) goto L40115;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (64))))) != (0)) goto L40115;
    if (((*(float *)((sp + 32)))) >= ((*(float *)(21160)))) goto L40094;
    *(int *)((sp + 52)) = (*(int *)(21160));
    goto L40098;
L40094:
    *(int *)((sp + 52)) = (*(int *)((sp + 32)));
L40098:
    *(int *)((sp + 40)) = (*(int *)((sp + 52)));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + (((*(float *)((sp + 40))) * (*(float *)(21208))) * (*(float *)(35023928))));
L40115:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) == (0)) goto L40142;
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + ((((*(float *)((sp + 32))) * (*(float *)(21212))) * ((float)((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))))) * (*(float *)(35023928))));
L40142:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L40165;
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + (((*(float *)((sp + 32))) * (*(float *)(21224))) * (*(float *)(35023928))));
L40165:
    *(int *)((sp + 52)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L40186;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) == (0)) goto L40199;
L40186:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + (((*(float *)((sp + 32))) * (*(float *)(21220))) * (*(float *)(35023928))));
L40199:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))))) & DATA_MASK))) & (1))))) == (0)) goto L40217;
    *(float *)((sp + 36)) = (((*(float *)(35023928)) * LiftFloat(1148846080)) * LiftFloat(1041865114));
L40217:
    *(float *)((sp + 28)) = ((*(float *)((sp + 32))) - (*(float *)((sp + 36))));
    if (((*(float *)((sp + 28)))) >= (LiftFloat(0))) goto L40231;
    *(int *)((sp + 28)) = 0;
L40231:
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) / (*(float *)((sp + 32))));
    *(float *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 12)))) & DATA_MASK)) * (*(float *)((sp + 28))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(4))))) & DATA_MASK)) * (*(float *)((sp + 28))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(8))))) & DATA_MASK)) * (*(float *)((sp + 28))));
L40273:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_40275(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((sp + 48)));
    *(float *)((sp + 20)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(((*(int *)((sp + 28)))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(8))))) & DATA_MASK))));
    *(float *)((sp + 16)) = ((*(float *)((sp + 52))) - (*(float *)((sp + 20))));
    if (((*(float *)((sp + 16)))) > (LiftFloat(0))) goto L40333;
    goto L40395;
L40333:
    *(float *)((sp + 12)) = (((*(float *)((sp + 56))) * (*(float *)(35023928))) * (*(float *)((sp + 52))));
    if (((*(float *)((sp + 12)))) <= ((*(float *)((sp + 16))))) goto L40352;
    *(int *)((sp + 12)) = (*(int *)((sp + 16)));
L40352:
    *(int *)((sp + 8)) = 0;
L40355:
    *(int *)((sp + 36)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))))));
    *(float *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 36)))) & DATA_MASK)) + ((*(float *)((sp + 12))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 48)))))))) & DATA_MASK))));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (3)) goto L40355;
L40395:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_40397(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 52;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = 1130102784;
    *(int *)((sp + 28)) = (*(int *)((sp + 60)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(16))))) & DATA_MASK))) & (256))))) == (0)) goto L40441;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(22))))) & DATA_MASK))))))) != (0)) goto L40441;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(21))))) & DATA_MASK))))))) <= (80)) goto L40441;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) <= (10)) goto L40441;
    *(int *)((sp + 16)) = 1135214592;
L40441:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(21))))) & DATA_MASK))))))) >= (0)) goto L40460;
    *(int *)((sp + 32)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(21))))) & DATA_MASK))))))))));
    goto L40468;
L40460:
    *(int *)((sp + 32)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(21))))) & DATA_MASK))))));
L40468:
    *(int *)((sp + 12)) = (*(int *)((sp + 32)));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))))) >= (0)) goto L40491;
    *(int *)((sp + 36)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))))))));
    goto L40499;
L40491:
    *(int *)((sp + 36)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))));
L40499:
    if (((*(int *)((sp + 36)))) <= ((*(int *)((sp + 12))))) goto L40535;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))))) >= (0)) goto L40523;
    *(int *)((sp + 40)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))))))));
    goto L40531;
L40523:
    *(int *)((sp + 40)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(22))))) & DATA_MASK))))));
L40531:
    *(int *)((sp + 12)) = (*(int *)((sp + 40)));
L40535:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))))) >= (0)) goto L40554;
    *(int *)((sp + 40)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))))))));
    goto L40562;
L40554:
    *(int *)((sp + 40)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))));
L40562:
    if (((*(int *)((sp + 40)))) <= ((*(int *)((sp + 12))))) goto L40598;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))))) >= (0)) goto L40586;
    *(int *)((sp + 44)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))))))));
    goto L40594;
L40586:
    *(int *)((sp + 44)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(23))))) & DATA_MASK))))));
L40594:
    *(int *)((sp + 12)) = (*(int *)((sp + 44)));
L40598:
    if (((*(int *)((sp + 12)))) != (0)) goto L40606;
    return 0;
L40606:
    *(int *)((sp + 44)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((float)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(21))))) & DATA_MASK))))))) * (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(21))))) & DATA_MASK))))))))))) + (unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(22))))) & DATA_MASK))))))) * (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(22))))) & DATA_MASK))))))))))))))) + (unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(23))))) & DATA_MASK))))))) * (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(23))))) & DATA_MASK))))))))))))))));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 48)));
    *(float *)((sp + 24)) = (((*(float *)((sp + 16))) * ((float)((*(int *)((sp + 12)))))) / ((*(float *)((sp + 20))) * LiftFloat(1123942400)));
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_40679(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2;
    *(int *)((sp + 8)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(25))))) & DATA_MASK))))))) != (0)) goto L40700;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(26))))) & DATA_MASK))))))) == (0)) goto L40932;
L40700:
    *(int *)((sp + 12)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(26))))) & DATA_MASK))))))) != (0)) goto L40729;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L40729;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 0;
    goto L40964;
L40729:
    *(int *)((sp + 16)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(26))))) & DATA_MASK))))))) >= (0)) goto L40758;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L40758;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 1;
    goto L40964;
L40758:
    *(int *)((sp + 20)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(26))))) & DATA_MASK))))))) >= (0)) goto L40787;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(25))))) & DATA_MASK))))))) != (0)) goto L40787;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 2;
    goto L40964;
L40787:
    *(int *)((sp + 24)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(26))))) & DATA_MASK))))))) >= (0)) goto L40816;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L40816;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 3;
    goto L40964;
L40816:
    *(int *)((sp + 28)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(26))))) & DATA_MASK))))))) != (0)) goto L40845;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L40845;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 4;
    goto L40964;
L40845:
    *(int *)((sp + 32)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(26))))) & DATA_MASK))))))) <= (0)) goto L40874;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L40874;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 5;
    goto L40964;
L40874:
    *(int *)((sp + 36)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(26))))) & DATA_MASK))))))) <= (0)) goto L40903;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(25))))) & DATA_MASK))))))) != (0)) goto L40903;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 6;
    goto L40964;
L40903:
    *(int *)((sp + 40)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(26))))) & DATA_MASK))))))) <= (0)) goto L40964;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L40964;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 7;
    goto L40964;
L40932:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & DATA_MASK))) != (2)) goto L40949;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 1;
    goto L40964;
L40949:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & DATA_MASK))) != (6)) goto L40964;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 7;
L40964:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_40966(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 16)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (256))))) == (0)) goto L40984;
    return 0;
L40984:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))) >= (10)) goto L40996;
    return 0;
L40996:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8192))))) == (0)) goto L41016;
    *(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK) = 0;
    return 0;
L41016:
    *(int *)(35023940) = 0;
    *(int *)(35023936) = 0;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (8192))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L41200;
    LiftCopy((sp + 32), 35023892, 12);
    *(int *)((sp + 40)) = 0;
    *(int *)((sp + 48)) = (*(int *)((sp + 32)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 48))) * (*(float *)((sp + 48)))) + ((*(float *)((sp + 36))) * (*(float *)((sp + 36))))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40)))));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 52)));
    if (((*(float *)((sp + 44)))) == (LiftFloat(0))) goto L41121;
    *(float *)((sp + 44)) = (LiftFloat(1065353216) / (*(float *)((sp + 44))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * (*(float *)((sp + 44))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 44))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 44))));
L41121:
    *(int *)((sp + 44)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(32))))) & DATA_MASK)) + ((*(float *)((sp + 32))) * LiftFloat(-1035468800)));
    *(int *)((sp + 48)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(36))))) & DATA_MASK)) + ((*(float *)((sp + 36))) * LiftFloat(-1035468800)));
    *(int *)((sp + 52)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(40))))) & DATA_MASK)) + ((*(float *)((sp + 40))) * LiftFloat(-1035468800)));
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) | (16))));
    return 1;
L41200:
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) != (0)) goto L41222;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(184))))) & DATA_MASK))))) >= (LiftFloat(1153138688))) goto L41282;
L41222:
    *(int *)((sp + 36)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(32))))) & DATA_MASK)) * LiftFloat(1056964608));
    *(int *)((sp + 40)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(36))))) & DATA_MASK)) * LiftFloat(1056964608));
    *(int *)((sp + 44)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(40))))) & DATA_MASK)) * LiftFloat(1056964608));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1128955904;
    goto L41289;
L41282:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1132920832;
L41289:
    CELL(sp + 8) = 99;
    v0 = Lift_39238(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (4096))))) == (0)) goto L41343;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) & (-4097))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L41332;
    *(int *)((sp + 40)) = 26;
    goto L41335;
L41332:
    *(int *)((sp + 40)) = 30;
L41335:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = Lift_39525(stack, sp);
    goto L41380;
L41343:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) | (4096))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L41371;
    *(int *)((sp + 40)) = 28;
    goto L41374;
L41371:
    *(int *)((sp + 40)) = 32;
L41374:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = Lift_39525(stack, sp);
L41380:
    *(int *)((sp + 20)) = 3600;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 12)) = 0;
L41389:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(376))))))))) & DATA_MASK))) & (255))))) != (17)) goto L41409;
    *(int *)((sp + 16)) = 1;
    goto L41419;
L41409:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    if (((*(int *)((sp + 12)))) < (16)) goto L41389;
L41419:
    if (((*(int *)((sp + 16)))) != (0)) goto L41431;
    *(int *)((sp + 20)) = ((int)(((int)((((float)((*(int *)((sp + 20))))) * LiftFloat(1056964608))))));
L41431:
    if (((*(int *)(34065924))) < (2)) goto L41440;
    *(int *)((sp + 36)) = 1;
    goto L41443;
L41440:
    *(int *)((sp + 36)) = 0;
L41443:
    *(int *)((sp + 24)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 24)))) != (0)) goto L41482;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) - (unsigned)((*(int *)((sp + 20)))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) >= (0)) goto L41482;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 0;
L41482:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_41486(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & DATA_MASK))) == (0)) goto L41499;
    return 0;
L41499:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) == (2)) goto L41510;
    return 0;
L41510:
    *(int *)((sp + 16)) = (*(int *)(35023892));
    *(int *)((sp + 20)) = (*(int *)(35023896));
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 48)) = (*(int *)((sp + 16)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 48))) * (*(float *)((sp + 48)))) + ((*(float *)((sp + 20))) * (*(float *)((sp + 20))))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24)))));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 52)));
    if (((*(float *)((sp + 44)))) == (LiftFloat(0))) goto L41582;
    *(float *)((sp + 44)) = (LiftFloat(1065353216) / (*(float *)((sp + 44))));
    *(float *)((sp + 16)) = ((*(float *)((sp + 16))) * (*(float *)((sp + 44))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 44))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 44))));
L41582:
    *(int *)((sp + 44)) = (*(int *)(35024032));
    *(float *)((sp + 28)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((sp + 16))) * LiftFloat(1106247680)));
    *(float *)((sp + 32)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK)) + ((*(float *)((sp + 20))) * LiftFloat(1106247680)));
    *(float *)((sp + 36)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + ((*(float *)((sp + 24))) * LiftFloat(1106247680)));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + LiftFloat(1082130432));
    CELL(sp + 8) = (sp + 28);
    *(int *)((sp + 48)) = (*(int *)(35024032));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(228))))) & DATA_MASK)));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 52)));
    if ((((int)((((*(int *)((sp + 40)))) & (1))))) != (0)) goto L41666;
    return 0;
L41666:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + LiftFloat(1098907648));
    CELL(sp + 8) = (sp + 28);
    *(int *)((sp + 56)) = (*(int *)(35024032));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    v0 = (sp + 60);
    v1 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(228))))) & DATA_MASK)));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 40)))) == (0)) goto L41705;
    return 0;
L41705:
    *(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)(35023892)) * LiftFloat(1128792064));
    *(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)(35023896)) * LiftFloat(1128792064));
    *(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)(35023900)) * LiftFloat(1128792064));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1135542272;
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) | (128))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 2000;
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_41768(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) & (-33))));
    CELL(sp + 8) = 1;
    v0 = Lift_60091(stack, sp);
    *(int *)((sp + 16)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 20)))) & DATA_MASK)) - (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(48))))) & DATA_MASK)))) * (*(float *)(35023928))));
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK))) >= (LiftFloat(0))) goto L41846;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) & (-193))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 0;
L41846:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_41848(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 104;
    int v0, v1, v2, v3, v4, v5;
    v0 = (sp + 60);
    v1 = Lift_41486(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 60)))) == (0)) goto L41862;
    v0 = Lift_41768(stack, sp);
    goto L42484;
L41862:
    v0 = Lift_39988(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))));
    v0 = (sp + 64);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 64)));
    if (((*(float *)((sp + 40)))) != (LiftFloat(0))) goto L41893;
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 52)) = -1032847360;
    goto L41969;
L41893:
    *(int *)((sp + 36)) = 0;
L41896:
    *(int *)((sp + 76)) = (*(int *)(35024032));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = ((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(25))))) & DATA_MASK))))))))) + (((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(26))))) & DATA_MASK))))))))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L41896;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))))));
L41969:
    LiftCopy((sp + 20), (sp + 44), 12);
    *(int *)((sp + 68)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 68))) * (*(float *)((sp + 68)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 72);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    if (((*(float *)((sp + 32)))) == (LiftFloat(0))) goto L42033;
    *(float *)((sp + 76)) = (LiftFloat(1065353216) / (*(float *)((sp + 32))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 76))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 76))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 76))));
L42033:
    if (((*(float *)((sp + 32)))) <= ((((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21172))))) goto L42058;
    *(float *)((sp + 32)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21172)));
L42058:
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)(21196));
    v0 = Lift_40275(stack, sp);
    if (((*(int *)(35023940))) == (0)) goto L42442;
    *(int *)((sp + 68)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))))) >= (LiftFloat(0))) goto L42442;
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 76);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    *(int *)((sp + 88)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 84)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 84)))) >= (LiftFloat(0))) goto L42200;
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) * LiftFloat(1065361605));
    goto L42206;
L42200:
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) * LiftFloat(1065336456));
L42206:
    *(float *)((sp + 80)) = ((*(float *)(35023968)) * (*(float *)((sp + 84))));
    *(int *)((sp + 92)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 80))));
    *(float *)((sp + 80)) = ((*(float *)(35023972)) * (*(float *)((sp + 84))));
    *(int *)((sp + 96)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 80))));
    *(float *)((sp + 80)) = ((*(float *)(35023976)) * (*(float *)((sp + 84))));
    *(int *)((sp + 100)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 80))));
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 80)) = (*(int *)((sp + 88)));
    if (((*(float *)((sp + 80)))) == (LiftFloat(0))) goto L42388;
    *(float *)((sp + 80)) = (LiftFloat(1065353216) / (*(float *)((sp + 80))));
    *(int *)((sp + 92)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 92)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 92)))) & DATA_MASK)) * (*(float *)((sp + 80))));
    *(int *)((sp + 96)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 96)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 96)))) & DATA_MASK)) * (*(float *)((sp + 80))));
    *(int *)((sp + 100)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 100)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 100)))) & DATA_MASK)) * (*(float *)((sp + 80))));
L42388:
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 56))));
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 56))));
    *(int *)((sp + 88)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 56))));
L42442:
    CELL(sp + 8) = 0;
    v0 = (sp + 72);
    v1 = Lift_57714(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 72)))) == (0)) goto L42469;
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) | (32))));
    goto L42484;
L42469:
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) & (-33))));
L42484:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_42486(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3, v4, v5;
    v0 = Lift_39988(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))));
    v0 = (sp + 56);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 40)) = ((*(float *)((sp + 56))) * LiftFloat(1069547520));
    if (((*(float *)((sp + 40)))) != (LiftFloat(0))) goto L42520;
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 52)) = 0;
    goto L42596;
L42520:
    *(int *)((sp + 36)) = 0;
L42523:
    *(int *)((sp + 68)) = (*(int *)(35024032));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = ((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(25))))) & DATA_MASK))))))))) + (((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(26))))) & DATA_MASK))))))))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L42523;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))))));
L42596:
    LiftCopy((sp + 20), (sp + 44), 12);
    *(int *)((sp + 60)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 60))) * (*(float *)((sp + 60)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 64);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 64)));
    if (((*(float *)((sp + 32)))) == (LiftFloat(0))) goto L42660;
    *(float *)((sp + 68)) = (LiftFloat(1065353216) / (*(float *)((sp + 32))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 68))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 68))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 68))));
L42660:
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)(21200));
    v0 = Lift_40275(stack, sp);
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & DATA_MASK))) >= (LiftFloat(0))) goto L42690;
    *(int *)((sp + 60)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L42698;
L42690:
    *(int *)((sp + 60)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & DATA_MASK));
L42698:
    if (((*(float *)((sp + 60)))) > (LiftFloat(1065353216))) goto L42764;
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & DATA_MASK))) >= (LiftFloat(0))) goto L42721;
    *(int *)((sp + 64)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L42729;
L42721:
    *(int *)((sp + 64)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & DATA_MASK));
L42729:
    if (((*(float *)((sp + 64)))) > (LiftFloat(1065353216))) goto L42764;
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK))) >= (LiftFloat(0))) goto L42752;
    *(int *)((sp + 68)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L42760;
L42752:
    *(int *)((sp + 68)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK));
L42760:
    if (((*(float *)((sp + 68)))) <= (LiftFloat(1065353216))) goto L42836;
L42764:
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023928))));
    *(int *)((sp + 76)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(24))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023928))));
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(28))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023928))));
L42836:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_42838(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 240;
    int v0, v1, v2, v3, v4;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (2048))))) == (0)) goto L43157;
    *(int *)((sp + 196)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(40))))) & DATA_MASK))) >= (LiftFloat(0))) goto L43157;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(40))))) & DATA_MASK))) <= (LiftFloat(-1008664576))) goto L43157;
    *(int *)((sp + 128)) = (*(int *)(34065332));
    goto L329173;
L42874:
    if (((*(int *)((((int)(((unsigned)((*(int *)((v0) & DATA_MASK))) + (unsigned)(440))))) & DATA_MASK))) >= ((*(int *)((sp + 128))))) goto L43157;
L42881:
    *(int *)((sp + 104)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(96))))) & DATA_MASK));
    *(int *)((sp + 108)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(100))))) & DATA_MASK));
    *(int *)((sp + 112)) = 0;
    *(float *)((sp + 116)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK)) - ((*(float *)((sp + 104))) * LiftFloat(1084227584)));
    *(float *)((sp + 120)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK)) - ((*(float *)((sp + 108))) * LiftFloat(1084227584)));
    *(int *)((sp + 124)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK));
    *(int *)((sp + 188)) = (*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(192))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(192))))) & (DATA_MASK & ~3)) = 1092616192;
    CELL(sp + 8) = (sp + 132);
    *(int *)((sp + 200)) = (*(int *)(35024032));
    *(int *)((sp + 204)) = (*(int *)(((*(int *)((sp + 200)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 116);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(224))))) & DATA_MASK)));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(192))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 188)));
    if (((*(float *)((sp + 140)))) >= (LiftFloat(1065353216))) goto L43150;
    v0 = (sp + 208);
    v1 = Lift_40966(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 208)))) == (0)) goto L43157;
    *(int *)((sp + 212)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(440))));
    *(int *)(((*(int *)((sp + 212)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 212)))) & DATA_MASK))) + (unsigned)(1))));
    *(int *)((sp + 216)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) != (0)) goto L43050;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(184))))) & DATA_MASK))))) >= (LiftFloat(1153138688))) goto L43070;
L43050:
    *(int *)((sp + 220)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 220)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 220)))) & DATA_MASK)) - LiftFloat(1120403456));
    *(int *)((sp + 192)) = 1120403456;
    goto L43073;
L43070:
    *(int *)((sp + 192)) = 1128792064;
L43073:
    *(int *)((sp + 220)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 224)) = ((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 224)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 224)))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(96))))) & DATA_MASK)) * (*(float *)((sp + 192)))));
    *(int *)((sp + 228)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 232)) = ((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 232)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 232)))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(100))))) & DATA_MASK)) * (*(float *)((sp + 192)))));
    CELL(sp + 8) = (sp + 104);
    v0 = (sp + 236);
    v1 = Lift_60317(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 86;
    CELL(sp + 12) = (*(int *)((sp + 236)));
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    CELL(sp + 8) = 26;
    v0 = Lift_39525(stack, sp);
    goto L43157;
L43150:
    goto L329190;
L43152:
    *(int *)((((int)(((unsigned)((*(int *)((v0) & DATA_MASK))) + (unsigned)(440))))) & (DATA_MASK & ~3)) = 10;
L43157:
    v0 = Lift_39988(stack, sp);
    *(float *)((sp + 68)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))));
    *(float *)((sp + 72)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))));
    LiftCopy((sp + 80), ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4)))), 24);
    CELL(sp + 8) = (sp + 80);
    v0 = (sp + 196);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 76)) = (*(int *)((sp + 196)));
    *(int *)(35023900) = 0;
    *(int *)(35023912) = 0;
    *(int *)((sp + 204)) = (*(int *)(35023892));
    *(float *)(sp + 8) = ((((*(float *)((sp + 204))) * (*(float *)((sp + 204)))) + ((*(float *)(35023896)) * (*(float *)(35023896)))) + ((*(float *)(35023900)) * (*(float *)(35023900))));
    v0 = (sp + 208);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 208)));
    if (((*(float *)((sp + 200)))) == (LiftFloat(0))) goto L43276;
    *(float *)((sp + 200)) = (LiftFloat(1065353216) / (*(float *)((sp + 200))));
    *(int *)((sp + 212)) = 35023892;
    *(float *)(((*(int *)((sp + 212)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 212)))) & DATA_MASK)) * (*(float *)((sp + 200))));
    *(int *)((sp + 216)) = 35023896;
    *(float *)(((*(int *)((sp + 216)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 216)))) & DATA_MASK)) * (*(float *)((sp + 200))));
    *(int *)((sp + 220)) = 35023900;
    *(float *)(((*(int *)((sp + 220)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 220)))) & DATA_MASK)) * (*(float *)((sp + 200))));
L43276:
    *(float *)(sp + 8) = ((((*(float *)(35023904)) * (*(float *)(35023904))) + ((*(float *)(35023908)) * (*(float *)(35023908)))) + ((*(float *)(35023912)) * (*(float *)(35023912))));
    v0 = (sp + 204);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 204)));
    if (((*(float *)((sp + 200)))) == (LiftFloat(0))) goto L43348;
    *(float *)((sp + 200)) = (LiftFloat(1065353216) / (*(float *)((sp + 200))));
    *(int *)((sp + 208)) = 35023904;
    *(float *)(((*(int *)((sp + 208)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 208)))) & DATA_MASK)) * (*(float *)((sp + 200))));
    *(int *)((sp + 212)) = 35023908;
    *(float *)(((*(int *)((sp + 212)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 212)))) & DATA_MASK)) * (*(float *)((sp + 200))));
    *(int *)((sp + 216)) = 35023912;
    *(float *)(((*(int *)((sp + 216)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 216)))) & DATA_MASK)) * (*(float *)((sp + 200))));
L43348:
    *(int *)((sp + 48)) = 0;
L43351:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)((sp + 56)))))) & (DATA_MASK & ~3)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK)) * (*(float *)((sp + 68)))) + ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK)) * (*(float *)((sp + 72)))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    if (((*(int *)((sp + 48)))) < (2)) goto L43351;
    *(int *)((sp + 64)) = 0;
    LiftCopy((sp + 36), (sp + 56), 12);
    *(int *)((sp + 200)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 200))) * (*(float *)((sp + 200)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 204);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 204)));
    if (((*(float *)((sp + 52)))) == (LiftFloat(0))) goto L43456;
    *(float *)((sp + 208)) = (LiftFloat(1065353216) / (*(float *)((sp + 52))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 208))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 208))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 208))));
L43456:
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) * (*(float *)((sp + 76))));
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (*(int *)((sp + 52)));
    CELL(sp + 16) = (*(int *)(21192));
    v0 = Lift_40275(stack, sp);
    if (((*(int *)(35023940))) == (0)) goto L43604;
    *(int *)((sp + 208)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 204)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 204)))) >= (LiftFloat(0))) goto L43523;
    *(float *)((sp + 204)) = ((*(float *)((sp + 204))) * LiftFloat(1065361605));
    goto L43529;
L43523:
    *(float *)((sp + 204)) = ((*(float *)((sp + 204))) * LiftFloat(1065336456));
L43529:
    *(float *)((sp + 200)) = ((*(float *)(35023968)) * (*(float *)((sp + 204))));
    *(int *)((sp + 212)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 200))));
    *(float *)((sp + 200)) = ((*(float *)(35023972)) * (*(float *)((sp + 204))));
    *(int *)((sp + 216)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 200))));
    *(float *)((sp + 200)) = ((*(float *)(35023976)) * (*(float *)((sp + 204))));
    *(int *)((sp + 220)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 200))));
L43604:
    *(int *)((sp + 200)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 200)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 200)))) & DATA_MASK))) & (-33))));
    CELL(sp + 8) = 1;
    v0 = Lift_60091(stack, sp);
    return 0;
L329173:
    v0 = Lift_329115(stack, sp);
    if ((v0) != (1)) goto L329186;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(440))))) & (DATA_MASK & ~3)) = 0;
    goto L42881;
L329186:
    v0 = (*(int *)(35024032));
    goto L42874;
L329190:
    v0 = Lift_329115(stack, sp);
    if ((v0) != (1)) goto L329196;
    goto L43157;
L329196:
    v0 = (*(int *)(35024032));
    goto L43152;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_43626(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 152;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (2)) goto L43658;
    if ((((((*(float *)(35023892)) * (*(float *)(35023968))) + ((*(float *)(35023896)) * (*(float *)(35023972)))) + ((*(float *)(35023900)) * (*(float *)(35023976))))) <= (LiftFloat(0))) goto L43658;
    v0 = Lift_41848(stack, sp);
    goto L45199;
L43658:
    v0 = (sp + 108);
    v1 = Lift_40966(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 108)))) == (0)) goto L43683;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (1)) goto L43678;
    v0 = Lift_41848(stack, sp);
    goto L45199;
L43678:
    v0 = Lift_42838(stack, sp);
    goto L45199;
L43683:
    v0 = Lift_39988(stack, sp);
    *(float *)((sp + 52)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))));
    *(float *)((sp + 56)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))));
    LiftCopy((sp + 84), ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4)))), 24);
    CELL(sp + 8) = (sp + 84);
    v0 = (sp + 112);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 80)) = (*(int *)((sp + 112)));
    v0 = Lift_40679(stack, sp);
    *(int *)(35023900) = 0;
    *(int *)(35023912) = 0;
    *(float *)((sp + 120)) = ((((*(float *)(35023892)) * (*(float *)(35023968))) + ((*(float *)(35023896)) * (*(float *)(35023972)))) + ((*(float *)(35023900)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 120)))) >= (LiftFloat(0))) goto L43760;
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065361605));
    goto L43766;
L43760:
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065336456));
L43766:
    *(float *)((sp + 116)) = ((*(float *)(35023968)) * (*(float *)((sp + 120))));
    *(int *)((sp + 124)) = 35023892;
    *(float *)(((*(int *)((sp + 124)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 124)))) & DATA_MASK)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023972)) * (*(float *)((sp + 120))));
    *(float *)(35023896) = ((*(float *)(35023896)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023976)) * (*(float *)((sp + 120))));
    *(float *)(35023900) = ((*(float *)(35023900)) - (*(float *)((sp + 116))));
    *(float *)((sp + 120)) = ((((*(float *)(35023904)) * (*(float *)(35023968))) + ((*(float *)(35023908)) * (*(float *)(35023972)))) + ((*(float *)(35023912)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 120)))) >= (LiftFloat(0))) goto L43844;
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065361605));
    goto L43850;
L43844:
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065336456));
L43850:
    *(float *)((sp + 116)) = ((*(float *)(35023968)) * (*(float *)((sp + 120))));
    *(float *)(35023904) = ((*(float *)(35023904)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023972)) * (*(float *)((sp + 120))));
    *(float *)(35023908) = ((*(float *)(35023908)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023976)) * (*(float *)((sp + 120))));
    *(float *)(35023912) = ((*(float *)(35023912)) - (*(float *)((sp + 116))));
    *(int *)((sp + 120)) = (*(int *)(35023892));
    *(float *)(sp + 8) = ((((*(float *)((sp + 120))) * (*(float *)((sp + 120)))) + ((*(float *)(35023896)) * (*(float *)(35023896)))) + ((*(float *)(35023900)) * (*(float *)(35023900))));
    v0 = (sp + 124);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 116)) = (*(int *)((sp + 124)));
    if (((*(float *)((sp + 116)))) == (LiftFloat(0))) goto L43968;
    *(float *)((sp + 116)) = (LiftFloat(1065353216) / (*(float *)((sp + 116))));
    *(int *)((sp + 128)) = 35023892;
    *(float *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 128)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 132)) = 35023896;
    *(float *)(((*(int *)((sp + 132)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 132)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 136)) = 35023900;
    *(float *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 136)))) & DATA_MASK)) * (*(float *)((sp + 116))));
L43968:
    *(float *)(sp + 8) = ((((*(float *)(35023904)) * (*(float *)(35023904))) + ((*(float *)(35023908)) * (*(float *)(35023908)))) + ((*(float *)(35023912)) * (*(float *)(35023912))));
    v0 = (sp + 120);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 116)) = (*(int *)((sp + 120)));
    if (((*(float *)((sp + 116)))) == (LiftFloat(0))) goto L44040;
    *(float *)((sp + 116)) = (LiftFloat(1065353216) / (*(float *)((sp + 116))));
    *(int *)((sp + 124)) = 35023904;
    *(float *)(((*(int *)((sp + 124)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 124)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 128)) = 35023908;
    *(float *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 128)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 132)) = 35023912;
    *(float *)(((*(int *)((sp + 132)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 132)))) & DATA_MASK)) * (*(float *)((sp + 116))));
L44040:
    *(int *)((sp + 32)) = 0;
L44043:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & (DATA_MASK & ~3)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK)) * (*(float *)((sp + 52)))) + ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK)) * (*(float *)((sp + 56)))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
    if (((*(int *)((sp + 32)))) < (3)) goto L44043;
    LiftCopy((sp + 20), (sp + 40), 12);
    *(int *)((sp + 116)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 116))) * (*(float *)((sp + 116)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 120);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 120)));
    if (((*(float *)((sp + 36)))) == (LiftFloat(0))) goto L44145;
    *(float *)((sp + 124)) = (LiftFloat(1065353216) / (*(float *)((sp + 36))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 124))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 124))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 124))));
L44145:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 80))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L44174;
    *(float *)((sp + 36)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21164)));
L44174:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) == (0)) goto L44209;
    if (((*(float *)((sp + 36)))) <= ((((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21168))))) goto L44209;
    *(float *)((sp + 36)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21168)));
L44209:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) >= (7500)) goto L44274;
    *(float *)((sp + 120)) = ((*(float *)((sp + 36))) * (*(float *)(21184)));
    *(float *)((sp + 116)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK)))) * LiftFloat(957075301));
    *(float *)((sp + 116)) = ((*(float *)((sp + 116))) * ((*(float *)((sp + 36))) - (*(float *)((sp + 120)))));
    *(float *)((sp + 116)) = ((*(float *)((sp + 116))) + (*(float *)((sp + 120))));
    if (((*(float *)((sp + 116)))) >= (((*(float *)(21184)) * LiftFloat(1130102784)))) goto L44265;
    *(float *)((sp + 116)) = ((*(float *)(21184)) * LiftFloat(1130102784));
L44265:
    if (((*(float *)((sp + 116)))) >= ((*(float *)((sp + 36))))) goto L44274;
    *(int *)((sp + 36)) = (*(int *)((sp + 116)));
L44274:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) == (0)) goto L44327;
    *(float *)((sp + 116)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK)))) * LiftFloat(1051372203));
    *(float *)((sp + 116)) = (LiftFloat(1065353216) - ((LiftFloat(1065353216) - (*(float *)(21172))) * (*(float *)((sp + 116)))));
    if (((*(float *)((sp + 36)))) <= ((((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)((sp + 116)))))) goto L44327;
    *(float *)((sp + 36)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)((sp + 116))));
L44327:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) == (0)) goto L44357;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))))) & DATA_MASK))) % (500))))) >= (250)) goto L44357;
    *(float *)((sp + 36)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * LiftFloat(1058642330));
L44357:
    if ((((int)((((*(int *)(35023988))) & (2))))) != (0)) goto L44373;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (64))))) == (0)) goto L44379;
L44373:
    *(int *)((sp + 76)) = (*(int *)(21192));
    goto L44383;
L44379:
    *(int *)((sp + 76)) = (*(int *)(21188));
L44383:
    if (((*(float *)((sp + 36)))) <= (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))))) goto L44399;
    *(float *)((sp + 76)) = ((*(float *)(21208)) + LiftFloat(1028443341));
L44399:
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = (*(int *)((sp + 76)));
    v0 = Lift_40275(stack, sp);
    if ((((int)((((*(int *)(35023988))) & (2))))) != (0)) goto L44426;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (64))))) == (0)) goto L44453;
L44426:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 120)) = ((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 120)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 120)))) & DATA_MASK)) - (((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(48))))) & DATA_MASK)))) * (*(float *)(35023928))));
L44453:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 120);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 120)));
    LiftCopy((sp + 64), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    *(int *)((sp + 132)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 128)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 128)))) >= (LiftFloat(0))) goto L44554;
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) * LiftFloat(1065361605));
    goto L44560;
L44554:
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) * LiftFloat(1065336456));
L44560:
    *(float *)((sp + 124)) = ((*(float *)(35023968)) * (*(float *)((sp + 128))));
    *(int *)((sp + 136)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 124))));
    *(float *)((sp + 124)) = ((*(float *)(35023972)) * (*(float *)((sp + 128))));
    *(int *)((sp + 140)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 124))));
    *(float *)((sp + 124)) = ((*(float *)(35023976)) * (*(float *)((sp + 128))));
    *(int *)((sp + 144)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 124))));
    *(int *)((sp + 124)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((((*(float *)((sp + 64))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((sp + 68))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 72))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(40))))) & DATA_MASK))))) >= (LiftFloat(-1090519040))) goto L44689;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 0;
L44689:
    *(int *)((sp + 132)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 136);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 128)) = (*(int *)((sp + 136)));
    if (((*(float *)((sp + 128)))) == (LiftFloat(0))) goto L44796;
    *(float *)((sp + 128)) = (LiftFloat(1065353216) / (*(float *)((sp + 128))));
    *(int *)((sp + 140)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 140)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 140)))) & DATA_MASK)) * (*(float *)((sp + 128))));
    *(int *)((sp + 144)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 144)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 144)))) & DATA_MASK)) * (*(float *)((sp + 128))));
    *(int *)((sp + 148)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 148)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 148)))) & DATA_MASK)) * (*(float *)((sp + 128))));
L44796:
    *(int *)((sp + 128)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    *(int *)((sp + 132)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    *(int *)((sp + 136)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    *(int *)((sp + 124)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 120)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 120)))) >= (LiftFloat(0))) goto L44895;
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065361605));
    goto L44901;
L44895:
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1065336456));
L44901:
    *(float *)((sp + 116)) = ((*(float *)(35023968)) * (*(float *)((sp + 120))));
    *(int *)((sp + 128)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023972)) * (*(float *)((sp + 120))));
    *(int *)((sp + 132)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 116))));
    *(float *)((sp + 116)) = ((*(float *)(35023976)) * (*(float *)((sp + 120))));
    *(int *)((sp + 136)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 116))));
    *(int *)((sp + 120)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 124);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 116)) = (*(int *)((sp + 124)));
    if (((*(float *)((sp + 116)))) == (LiftFloat(0))) goto L45083;
    *(float *)((sp + 116)) = (LiftFloat(1065353216) / (*(float *)((sp + 116))));
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 128)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 132)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 132)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 132)))) & DATA_MASK)) * (*(float *)((sp + 116))));
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 136)))) & DATA_MASK)) * (*(float *)((sp + 116))));
L45083:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    *(int *)((sp + 120)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    *(int *)((sp + 124)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 60))));
    CELL(sp + 8) = (*(int *)((sp + 60)));
    v0 = Lift_39595(stack, sp);
    *(int *)((sp + 128)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(32))))) & DATA_MASK))) != (LiftFloat(0))) goto L45179;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 128)))) + (unsigned)(36))))) & DATA_MASK))) != (LiftFloat(0))) goto L45179;
    *(int *)((sp + 132)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 132)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 132)))) & DATA_MASK))) & (-33))));
    goto L45199;
L45179:
    *(int *)((sp + 132)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 132)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 132)))) & DATA_MASK))) & (-33))));
    CELL(sp + 8) = 0;
    v0 = Lift_60091(stack, sp);
L45199:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_45201(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3, v4;
    if (((*(int *)(35023936))) != (0)) goto L45208;
    goto L45459;
L45208:
    *(int *)((sp + 16)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 20);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 20)));
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) - LiftFloat(1101004800));
    if (((*(float *)((sp + 12)))) > (LiftFloat(0))) goto L45298;
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 28)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    goto L45459;
L45298:
    *(int *)((sp + 28)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 32);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 32)));
    if (((*(float *)((sp + 24)))) == (LiftFloat(0))) goto L45405;
    *(float *)((sp + 24)) = (LiftFloat(1065353216) / (*(float *)((sp + 24))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 36)))) & DATA_MASK)) * (*(float *)((sp + 24))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 40)))) & DATA_MASK)) * (*(float *)((sp + 24))));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 44)))) & DATA_MASK)) * (*(float *)((sp + 24))));
L45405:
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 12))));
    *(int *)((sp + 28)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 12))));
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 12))));
L45459:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_45461(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 108;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & (DATA_MASK & ~3)) = 38;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 88)));
    if (((*(float *)((sp + 60)))) >= (LiftFloat(1065353216))) goto L45531;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 21348, 12);
    goto L45647;
L45531:
    *(int *)((sp + 72)) = 0;
    *(float *)((sp + 76)) = ((*(float *)(21208)) * LiftFloat(1069547520));
    if (((*(float *)((sp + 60)))) >= ((*(float *)(21160)))) goto L45551;
    *(int *)((sp + 92)) = (*(int *)(21160));
    goto L45555;
L45551:
    *(int *)((sp + 92)) = (*(int *)((sp + 60)));
L45555:
    *(int *)((sp + 80)) = (*(int *)((sp + 92)));
    *(float *)((sp + 72)) = ((*(float *)((sp + 72))) + (((*(float *)((sp + 80))) * (*(float *)((sp + 76)))) * (*(float *)(35023928))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 60))) - (*(float *)((sp + 72))));
    if (((*(float *)((sp + 64)))) >= (LiftFloat(0))) goto L45586;
    *(int *)((sp + 64)) = 0;
L45586:
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) / (*(float *)((sp + 60))));
    *(int *)((sp + 96)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 64))));
    *(int *)((sp + 100)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 64))));
    *(int *)((sp + 104)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 64))));
L45647:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))));
    v0 = (sp + 92);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 68)) = (*(int *)((sp + 92)));
    *(float *)((sp + 52)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))));
    *(float *)((sp + 56)) = ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))));
    *(int *)((sp + 32)) = 0;
L45681:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & (DATA_MASK & ~3)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK)) * (*(float *)((sp + 52)))) + ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK)) * (*(float *)((sp + 56)))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
    if (((*(int *)((sp + 32)))) < (3)) goto L45681;
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK)))))))));
    LiftCopy((sp + 20), (sp + 40), 12);
    *(int *)((sp + 96)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 96))) * (*(float *)((sp + 96)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 100);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 100)));
    if (((*(float *)((sp + 36)))) == (LiftFloat(0))) goto L45795;
    *(float *)((sp + 104)) = (LiftFloat(1065353216) / (*(float *)((sp + 36))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 104))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 104))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 104))));
L45795:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 68))));
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = (*(int *)(21200));
    v0 = Lift_40275(stack, sp);
    *(int *)((sp + 96)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023928))));
    *(int *)((sp + 100)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(24))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023928))));
    *(int *)((sp + 104)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(28))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023928))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_45887(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if ((((int)((((*(int *)(35023988))) & (8192))))) == (0)) goto L45896;
    goto L45910;
L45896:
    CELL(sp + 8) = 39;
    CELL(sp + 12) = ((int)((((*(int *)(35023988))) >> ((20) & 31))));
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L45910:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_45912(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 88;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(440))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) & (-4097))));
    *(float *)((sp + 44)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) - (*(float *)(35024012)));
    *(int *)((sp + 28)) = (*(int *)(35024024));
    *(float *)((sp + 32)) = ((float)(((int)((0u - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(48))))) & DATA_MASK))))))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 32))) * LiftFloat(1056964608));
    *(int *)((sp + 24)) = (*(int *)((sp + 28)));
    *(int *)((sp + 52)) = ((int)((((*(int *)((sp + 44)))) ^ (int)0x80000000u)));
    *(float *)((sp + 40)) = (((*(float *)((sp + 24))) * (*(float *)((sp + 24)))) - (((*(float *)((sp + 36))) * LiftFloat(1082130432)) * (*(float *)((sp + 52)))));
    if (((*(float *)((sp + 40)))) >= (LiftFloat(0))) goto L45996;
    goto L46294;
L45996:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 64);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 48)) = ((LiftFloat((((*(int *)((sp + 24)))) ^ (int)0x80000000u)) - (*(float *)((sp + 64)))) / ((*(float *)((sp + 36))) * LiftFloat(1073741824)));
    *(float *)((sp + 20)) = ((*(float *)((sp + 28))) + ((*(float *)((sp + 48))) * (*(float *)((sp + 32)))));
    if (((*(float *)((sp + 20)))) >= (LiftFloat(-1018691584))) goto L46052;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) != (0)) goto L46052;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 130;
    CELL(sp + 8) = 27;
    v0 = Lift_39525(stack, sp);
L46052:
    *(float *)((sp + 20)) = (((*(float *)((sp + 20))) * (*(float *)((sp + 20)))) * LiftFloat(953267991));
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (3)) goto L46070;
    goto L46294;
L46070:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (2)) goto L46083;
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * LiftFloat(1048576000));
L46083:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (1)) goto L46096;
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * LiftFloat(1056964608));
L46096:
    if (((*(float *)((sp + 20)))) >= (LiftFloat(1065353216))) goto L46102;
    goto L46294;
L46102:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L46221;
    if ((((int)((((*(int *)(35023988))) & (1))))) != (0)) goto L46221;
    if (((*(float *)((sp + 20)))) <= (LiftFloat(1110704128))) goto L46165;
    if (((*(int *)((sp + 96)))) >= (64)) goto L46145;
    CELL(sp + 8) = 87;
    CELL(sp + 12) = (*(int *)((sp + 96)));
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1133903872;
    goto L46221;
L46145:
    CELL(sp + 8) = 50;
    v0 = Lift_39238(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(216))))) & (DATA_MASK & ~3)) = ((int)(((int)((((*(float *)((sp + 20))) * LiftFloat(1014763457)) * LiftFloat(1121714176))))));
    goto L46221;
L46165:
    if (((*(float *)((sp + 20)))) <= (LiftFloat(1106247680))) goto L46214;
    if (((*(int *)((sp + 96)))) >= (64)) goto L46194;
    CELL(sp + 8) = 87;
    CELL(sp + 12) = (*(int *)((sp + 96)));
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1133903872;
    goto L46221;
L46194:
    CELL(sp + 8) = 49;
    v0 = Lift_39238(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(216))))) & (DATA_MASK & ~3)) = ((int)(((int)((((*(float *)((sp + 20))) * LiftFloat(1020054733)) * LiftFloat(1106247680))))));
    goto L46221;
L46214:
    if (((*(float *)((sp + 20)))) <= (LiftFloat(1088421888))) goto L46221;
    v0 = Lift_45887(stack, sp);
L46221:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L46294;
    *(int *)((sp + 76)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = (((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(36))))) & DATA_MASK))));
    v0 = (sp + 80);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 72)) = (*(int *)((sp + 80)));
    if (((*(float *)((sp + 72)))) <= (LiftFloat(1133903872))) goto L46294;
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) | (1))));
L46294:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_46296(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 72;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(32))))) & DATA_MASK))) == (0)) goto L46312;
    CELL(sp + 8) = 55200;
    CELL(sp + 12) = (*(int *)(21232));
    v0 = Lift_5123(stack, sp);
L46312:
    *(int *)((sp + 56)) = -1;
L46315:
    *(int *)((sp + 52)) = -1;
L46318:
    *(int *)((sp + 48)) = -1;
L46321:
    LiftCopy((sp + 36), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + ((float)((*(int *)((sp + 56))))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) + ((float)((*(int *)((sp + 52))))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) + ((float)((*(int *)((sp + 48))))));
    CELL(sp + 8) = (*(int *)((sp + 80)));
    CELL(sp + 12) = (sp + 36);
    *(int *)((sp + 60)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 36);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(int *)(((*(int *)((sp + 80)))) & DATA_MASK))) != (0)) goto L46480;
    *(int *)((sp + 36)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK));
    *(int *)((sp + 40)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK));
    *(float *)((sp + 44)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) - LiftFloat(1048576000));
    CELL(sp + 8) = (*(int *)((sp + 80)));
    *(int *)((sp + 64)) = (*(int *)(35024032));
    *(int *)((sp + 68)) = (*(int *)(((*(int *)((sp + 64)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 36);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(224))))) & DATA_MASK)));
    LiftCopy(35023944, (*(int *)((sp + 80))), 56);
    return 1;
L46480:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    if (((*(int *)((sp + 48)))) <= (1)) goto L46321;
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    if (((*(int *)((sp + 52)))) <= (1)) goto L46318;
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    if (((*(int *)((sp + 56)))) <= (1)) goto L46315;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023940) = 0;
    *(int *)(35023936) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_46527(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 124;
    int v0, v1, v2, v3;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L46553;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023940) = 0;
    *(int *)(35023936) = 0;
    goto L46771;
L46553:
    *(int *)((sp + 104)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 104)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 104)))) & DATA_MASK))) | (32))));
    CELL(sp + 8) = 1;
    v0 = Lift_54981(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) == (1023)) goto L46768;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(32))))) & DATA_MASK))) == (0)) goto L46596;
    CELL(sp + 8) = 55191;
    CELL(sp + 12) = (*(int *)(21232));
    v0 = Lift_5123(stack, sp);
L46596:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L46608;
    goto L46771;
L46608:
    LiftCopy((sp + 36), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) - LiftFloat(1115684864));
    CELL(sp + 8) = (sp + 48);
    *(int *)((sp + 108)) = (*(int *)(35024032));
    *(int *)((sp + 112)) = (*(int *)(((*(int *)((sp + 108)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 36);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 56)))) != (LiftFloat(1065353216))) goto L46768;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (4096))))) == (0)) goto L46721;
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) & (-4097))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L46710;
    *(int *)((sp + 120)) = 26;
    goto L46713;
L46710:
    *(int *)((sp + 120)) = 30;
L46713:
    CELL(sp + 8) = (*(int *)((sp + 120)));
    v0 = Lift_39525(stack, sp);
    goto L46758;
L46721:
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) | (4096))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L46749;
    *(int *)((sp + 120)) = 28;
    goto L46752;
L46749:
    *(int *)((sp + 120)) = 32;
L46752:
    CELL(sp + 8) = (*(int *)((sp + 120)));
    v0 = Lift_39525(stack, sp);
L46758:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023936) = 0;
L46768:
    *(int *)(35023940) = 0;
L46771:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_46773(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 128;
    int v0, v1, v2, v3;
    *(int *)((sp + 92)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK));
    *(int *)((sp + 96)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK));
    *(float *)((sp + 100)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) - LiftFloat(1048576000));
    CELL(sp + 8) = (sp + 36);
    *(int *)((sp + 104)) = (*(int *)(35024032));
    *(int *)((sp + 108)) = (*(int *)(((*(int *)((sp + 104)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 92);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(224))))) & DATA_MASK)));
    LiftCopy(35023944, (sp + 36), 56);
    if (((*(int *)((sp + 36)))) == (0)) goto L46866;
    CELL(sp + 8) = (sp + 36);
    v0 = (sp + 112);
    v1 = Lift_46296(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 112)))) != (0)) goto L46866;
    goto L47215;
L46866:
    if (((*(float *)((sp + 44)))) != (LiftFloat(1065353216))) goto L46881;
    v0 = Lift_46527(stack, sp);
    *(int *)(35023940) = 0;
    *(int *)(35023936) = 0;
    goto L47215;
L46881:
    *(int *)((sp + 112)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(40))))) & DATA_MASK))) <= (LiftFloat(0))) goto L47037;
    if ((((((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 60)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 64))))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 68)))))) <= (LiftFloat(1092616192))) goto L47037;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(32))))) & DATA_MASK))) == (0)) goto L46936;
    CELL(sp + 8) = 55179;
    CELL(sp + 12) = (*(int *)(21232));
    v0 = Lift_5123(stack, sp);
L46936:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (4096))))) == (0)) goto L46985;
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) & (-4097))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L46974;
    *(int *)((sp + 120)) = 26;
    goto L46977;
L46974:
    *(int *)((sp + 120)) = 30;
L46977:
    CELL(sp + 8) = (*(int *)((sp + 120)));
    v0 = Lift_39525(stack, sp);
    goto L47022;
L46985:
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) | (4096))));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) < (0)) goto L47013;
    *(int *)((sp + 120)) = 28;
    goto L47016;
L47013:
    *(int *)((sp + 120)) = 32;
L47016:
    CELL(sp + 8) = (*(int *)((sp + 120)));
    v0 = Lift_39525(stack, sp);
L47022:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023940) = 0;
    *(int *)(35023936) = 0;
    goto L47215;
L47037:
    if (((*(float *)((sp + 68)))) >= (LiftFloat(1060320051))) goto L47071;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(32))))) & DATA_MASK))) == (0)) goto L47056;
    CELL(sp + 8) = 55169;
    CELL(sp + 12) = (*(int *)(21232));
    v0 = Lift_5123(stack, sp);
L47056:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023940) = 1;
    *(int *)(35023936) = 0;
    goto L47215;
L47071:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (2)) goto L47093;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)(35023940) = 1;
    *(int *)(35023936) = 0;
    goto L47215;
L47093:
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) & (-17))));
    *(int *)((sp + 120)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 120)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 120)))) & DATA_MASK))) & (-3))));
    *(int *)(35023940) = 1;
    *(int *)(35023936) = 1;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (128))))) == (0)) goto L47161;
    *(int *)((sp + 124)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 124)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 124)))) & DATA_MASK))) & (-129))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 0;
L47161:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) != (1023)) goto L47201;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(32))))) & DATA_MASK))) == (0)) goto L47184;
    CELL(sp + 8) = 55160;
    CELL(sp + 12) = (*(int *)(21232));
    v0 = Lift_5123(stack, sp);
L47184:
    CELL(sp + 8) = (*(int *)((sp + 88)));
    v0 = Lift_45912(stack, sp);
    if (((*(float *)(35024024))) >= (LiftFloat(-1018691584))) goto L47201;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 250;
L47201:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 88)));
    CELL(sp + 8) = (*(int *)((sp + 88)));
    v0 = Lift_39253(stack, sp);
L47215:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_47217(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK));
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK));
    *(float *)((sp + 24)) = (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + LiftFloat(-1044381696)) + LiftFloat(1065353216));
    CELL(sp + 8) = (sp + 16);
    *(int *)((sp + 40)) = (*(int *)(35024032));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    v0 = (sp + 44);
    v1 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(228))))) & DATA_MASK)));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    if ((((int)((((*(int *)((sp + 28)))) & (56))))) == (0)) goto L47420;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & DATA_MASK))) - (unsigned)(-24))));
    *(int *)((sp + 36)) = ((int)((((*(int *)((sp + 32)))) / (2))));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = 1;
    *(float *)((sp + 24)) = (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + LiftFloat(-1044381696)) + ((float)((*(int *)((sp + 36))))));
    CELL(sp + 8) = (sp + 16);
    *(int *)((sp + 48)) = (*(int *)(35024032));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(228))))) & DATA_MASK)));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 52)));
    if ((((int)((((*(int *)((sp + 28)))) & (56))))) == (0)) goto L47420;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = 2;
    *(float *)((sp + 24)) = (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + LiftFloat(-1044381696)) + ((float)((*(int *)((sp + 32))))));
    CELL(sp + 8) = (sp + 16);
    *(int *)((sp + 56)) = (*(int *)(35024032));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    v0 = (sp + 60);
    v1 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(228))))) & DATA_MASK)));
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 60)));
    if ((((int)((((*(int *)((sp + 28)))) & (56))))) == (0)) goto L47420;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = 3;
L47420:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_47422(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 132;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = -1049624576;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = -1049624576;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = 1097859072;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = 1097859072;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(192))))) & (DATA_MASK & ~3)) = -1044381696;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 1110704128;
    *(int *)((sp + 100)) = (*(int *)(35024032));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 100)))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) == (3)) goto L47478;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 100)))) + (unsigned)(240))))) & DATA_MASK))) == (0)) goto L47487;
L47478:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & (DATA_MASK & ~3)) = -16;
    goto L47882;
L47487:
    *(int *)((sp + 104)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(27))))) & DATA_MASK))))))) < (0)) goto L47509;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 104)))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (2))))) == (0)) goto L47624;
L47509:
    *(int *)((sp + 108)) = (*(int *)(35024032));
    *(int *)((sp + 112)) = (*(int *)(((*(int *)((sp + 108)))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) != (0)) goto L47624;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(212))))) & DATA_MASK))) > (1)) goto L47624;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(72))))) & DATA_MASK))) != (0)) goto L47624;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) != (0)) goto L47607;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) == (1023)) goto L47595;
    *(int *)((sp + 40)) = 1161527296;
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)(((int)((((float)((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK)))) - (*(float *)((sp + 40))))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & DATA_MASK))) >= (0)) goto L47595;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 0;
L47595:
    CELL(sp + 8) = 36;
    v0 = Lift_39525(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 200;
L47607:
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 116)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) | (1))));
    goto L47755;
L47624:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L47755;
    *(int *)((sp + 116)) = (*(int *)(35024032));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 116)))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) != (1023)) goto L47653;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(212))))) & DATA_MASK))) <= (1)) goto L47755;
L47653:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & DATA_MASK))) != (0)) goto L47755;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 1110704128;
    CELL(sp + 8) = (sp + 44);
    *(int *)((sp + 120)) = (*(int *)(35024032));
    *(int *)((sp + 124)) = (*(int *)(((*(int *)((sp + 120)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(196))));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(20))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(int *)((sp + 44)))) != (0)) goto L47755;
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 128)))) & DATA_MASK))) & (-2))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(92))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = 37;
    v0 = Lift_39525(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 200;
L47755:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L47780;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 1103101952;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & (DATA_MASK & ~3)) = 20;
    goto L47818;
L47780:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) & (-129))))) != (25)) goto L47805;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 1092616192;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & (DATA_MASK & ~3)) = -5;
    goto L47818;
L47805:
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 1110704128;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & (DATA_MASK & ~3)) = 38;
L47818:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = (((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(36))))) & DATA_MASK))));
    v0 = (sp + 120);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 120)));
    if (((*(float *)((sp + 36)))) < (LiftFloat(1133903872))) goto L47867;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))) <= (-10)) goto L47882;
L47867:
    *(int *)((sp + 124)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 124)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 124)))) & DATA_MASK))) & (-2))));
L47882:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_47884(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 80;
    int v0, v1, v2, v3, v4;
    int destination;
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    *(int *)((sp + 36)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK));
    *(int *)((sp + 40)) = (*(int *)(35024032));
    *(int *)((sp + 44)) = (*(int *)(((*(int *)((sp + 40)))) & DATA_MASK));
    *(float *)(sp + 8) = (((*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(36))))) & DATA_MASK))));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(216))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) != (1023)) goto L48209;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (1)) goto L48005;
    CELL(sp + 8) = 25;
    v0 = Lift_39439(stack, sp);
    goto L48020;
L48005:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L48020;
    CELL(sp + 8) = 42;
    v0 = Lift_39439(stack, sp);
L48020:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L48165;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) == (0)) goto L48060;
    CELL(sp + 8) = 20;
    v0 = Lift_39439(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L48080;
    CELL(sp + 8) = 20;
    v0 = Lift_39482(stack, sp);
    goto L48080;
L48060:
    CELL(sp + 8) = 21;
    v0 = Lift_39439(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L48080;
    CELL(sp + 8) = 21;
    v0 = Lift_39482(stack, sp);
L48080:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L48099;
    *(int *)((sp + 52)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))))));
    goto L48107;
L48099:
    *(int *)((sp + 52)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))));
L48107:
    if (((*(int *)((sp + 52)))) <= (100)) goto L48714;
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((sp + 16)) = 1053609165;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((int)((((float)((*(int *)((sp + 12))))) + ((*(float *)((sp + 16))) * ((float)((*(int *)(35023932))))))))))) & (255))));
    if ((((int)(((((int)(((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(64))))) ^ (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK))) + (unsigned)(64))))))))) & (128))))) == (0)) goto L48714;
    CELL(sp + 8) = 5;
    v0 = Lift_39238(stack, sp);
    goto L48714;
L48165:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L48187;
    CELL(sp + 8) = 0;
    v0 = Lift_39439(stack, sp);
    CELL(sp + 8) = 0;
    v0 = Lift_39482(stack, sp);
    goto L48714;
L48187:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (2))))) == (0)) goto L48714;
    CELL(sp + 8) = 68;
    v0 = Lift_39482(stack, sp);
    CELL(sp + 8) = 42;
    v0 = Lift_39439(stack, sp);
    goto L48714;
L48209:
    *(int *)((sp + 52)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(25))))) & DATA_MASK))))))) != (0)) goto L48272;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(26))))) & DATA_MASK))))))) != (0)) goto L48272;
    if (((*(float *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(216))))) & DATA_MASK))) >= (LiftFloat(1084227584))) goto L48714;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L48265;
    CELL(sp + 8) = 68;
    v0 = Lift_39482(stack, sp);
    CELL(sp + 8) = 42;
    v0 = Lift_39439(stack, sp);
    goto L48714;
L48265:
    CELL(sp + 8) = 41;
    v0 = Lift_39439(stack, sp);
    goto L48714;
L48272:
    *(int *)((sp + 24)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) == (0)) goto L48383;
    *(int *)((sp + 16)) = 1050253722;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))))) & DATA_MASK))) & (1))))) != (0)) goto L48349;
    if (((*(int *)((sp + 20)))) != (4)) goto L48320;
    if (((*(int *)((sp + 28)))) != (22)) goto L48313;
    CELL(sp + 8) = 69;
    v0 = Lift_39482(stack, sp);
    goto L48325;
L48313:
    CELL(sp + 8) = 76;
    v0 = Lift_39482(stack, sp);
    goto L48325;
L48320:
    CELL(sp + 8) = 69;
    v0 = Lift_39482(stack, sp);
L48325:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (16384))))) == (0)) goto L48342;
    CELL(sp + 8) = 40;
    v0 = Lift_39439(stack, sp);
    goto L48619;
L48342:
    CELL(sp + 8) = 39;
    v0 = Lift_39439(stack, sp);
    goto L48619;
L48349:
    if (((*(int *)((sp + 20)))) != (4)) goto L48371;
    if (((*(int *)((sp + 28)))) != (22)) goto L48364;
    CELL(sp + 8) = 68;
    v0 = Lift_39482(stack, sp);
    goto L48376;
L48364:
    CELL(sp + 8) = 71;
    v0 = Lift_39482(stack, sp);
    goto L48376;
L48371:
    CELL(sp + 8) = 68;
    v0 = Lift_39482(stack, sp);
L48376:
    CELL(sp + 8) = 42;
    v0 = Lift_39439(stack, sp);
    goto L48619;
L48383:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) == (0)) goto L48398;
    *(int *)((sp + 60)) = 1;
    goto L48401;
L48398:
    *(int *)((sp + 60)) = 0;
L48401:
    *(int *)((sp + 56)) = (*(int *)((sp + 60)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (16))))) != (0)) goto L48558;
    *(int *)((sp + 16)) = 1053609165;
    *(int *)((sp + 64)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 64)))) < (0)) goto L48451;
    if (((*(int *)((sp + 64)))) > (4)) goto L48451;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 64)))) << ((2) & 31))))) + (unsigned)(21236))))) & DATA_MASK)); goto jump_48436;
L48437:
    CELL(sp + 8) = 63;
    v0 = Lift_39482(stack, sp);
    goto L48456;
L48444:
    CELL(sp + 8) = 74;
    v0 = Lift_39482(stack, sp);
    goto L48456;
L48451:
    CELL(sp + 8) = 62;
    v0 = Lift_39482(stack, sp);
L48456:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (16384))))) == (0)) goto L48486;
    if (((*(int *)((sp + 56)))) == (0)) goto L48475;
    *(int *)((sp + 68)) = 35;
    goto L48478;
L48475:
    *(int *)((sp + 68)) = 24;
L48478:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    v0 = Lift_39439(stack, sp);
    goto L48553;
L48486:
    *(int *)((sp + 68)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(20))))) & DATA_MASK))) & (256))))) == (0)) goto L48535;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(26))))) & DATA_MASK))))))) != (0)) goto L48535;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (80)) goto L48535;
    if (((*(int *)((sp + 56)))) == (0)) goto L48524;
    *(int *)((sp + 72)) = 34;
    goto L48527;
L48524:
    *(int *)((sp + 72)) = 43;
L48527:
    CELL(sp + 8) = (*(int *)((sp + 72)));
    v0 = Lift_39439(stack, sp);
    goto L48553;
L48535:
    if (((*(int *)((sp + 56)))) == (0)) goto L48544;
    *(int *)((sp + 76)) = 34;
    goto L48547;
L48544:
    *(int *)((sp + 76)) = 38;
L48547:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_39439(stack, sp);
L48553:
    *(int *)((sp + 24)) = 1;
    goto L48619;
L48558:
    *(int *)((sp + 16)) = 1050253722;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (16384))))) == (0)) goto L48596;
    CELL(sp + 8) = 70;
    v0 = Lift_39482(stack, sp);
    if (((*(int *)((sp + 56)))) == (0)) goto L48585;
    *(int *)((sp + 64)) = 35;
    goto L48588;
L48585:
    *(int *)((sp + 64)) = 23;
L48588:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = Lift_39439(stack, sp);
    goto L48619;
L48596:
    CELL(sp + 8) = 70;
    v0 = Lift_39482(stack, sp);
    if (((*(int *)((sp + 56)))) == (0)) goto L48610;
    *(int *)((sp + 64)) = 34;
    goto L48613;
L48610:
    *(int *)((sp + 64)) = 22;
L48613:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = Lift_39439(stack, sp);
L48619:
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((int)((((float)((*(int *)((sp + 12))))) + ((*(float *)((sp + 16))) * ((float)((*(int *)(35023932))))))))))) & (255))));
    if ((((int)(((((int)(((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(64))))) ^ (((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK))) + (unsigned)(64))))))))) & (128))))) == (0)) goto L48714;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (0)) goto L48679;
    if (((*(int *)((sp + 24)))) == (0)) goto L48714;
    v0 = Lift_45887(stack, sp);
    goto L48714;
L48679:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (1)) goto L48693;
    CELL(sp + 8) = 32;
    v0 = Lift_39238(stack, sp);
    goto L48714;
L48693:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (2)) goto L48707;
    CELL(sp + 8) = 41;
    v0 = Lift_39238(stack, sp);
    goto L48714;
L48707:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (3)) goto L48714;
L48714:
    return 0;
jump_48436:
    if (destination == 48437) goto L48437;
    if (destination == 48444) goto L48444;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_48716(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    if (((*(int *)(35024028))) != (0)) goto L48748;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) == (0)) goto L48748;
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK))) >= (LiftFloat(-1007026176))) goto L48743;
    CELL(sp + 8) = 101;
    v0 = Lift_39238(stack, sp);
    goto L48748;
L48743:
    CELL(sp + 8) = 100;
    v0 = Lift_39238(stack, sp);
L48748:
    if (((*(int *)(35024028))) == (0)) goto L48764;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (0)) goto L48764;
    CELL(sp + 8) = 6;
    v0 = Lift_39238(stack, sp);
L48764:
    if (((*(int *)(35024028))) == (3)) goto L48780;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) != (3)) goto L48780;
    CELL(sp + 8) = 7;
    v0 = Lift_39238(stack, sp);
L48780:
    if (((*(int *)(35024028))) != (3)) goto L48796;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) == (3)) goto L48796;
    CELL(sp + 8) = 8;
    v0 = Lift_39238(stack, sp);
L48796:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_48798(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) != (0)) goto L48846;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(148))))) & DATA_MASK))) != (3)) goto L48846;
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) <= (0)) goto L48846;
    goto L49026;
L48846:
    *(int *)((sp + 24)) = (*(int *)((sp + 56)));
    if (((*(int *)((sp + 24)))) <= (0)) goto L48858;
    if (((*(int *)((sp + 24)))) < (28)) goto L48860;
L48858:
    goto L49026;
L48860:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) != (2)) goto L48870;
    goto L49026;
L48870:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1))))) == (0)) goto L48882;
    goto L49026;
L48882:
    CELL(sp + 8) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    v0 = (sp + 28);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (-1)) goto L48899;
    goto L49026;
L48899:
    CELL(sp + 8) = 30;
    CELL(sp + 12) = 0;
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != (0)) goto L48948;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 0;
    goto L48955;
L48948:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L48955:
    CELL(sp + 8) = 54;
    v0 = Lift_39552(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) & (-65))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-9))));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) & (-513))));
L49026:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup7(LiftStack *stack, int sp, int entry)
{
    if (entry == 39595) return Lift_39595(stack, sp);
    if (entry == 39988) return Lift_39988(stack, sp);
    if (entry == 40275) return Lift_40275(stack, sp);
    if (entry == 40397) return Lift_40397(stack, sp);
    if (entry == 40679) return Lift_40679(stack, sp);
    if (entry == 40966) return Lift_40966(stack, sp);
    if (entry == 41486) return Lift_41486(stack, sp);
    if (entry == 41768) return Lift_41768(stack, sp);
    if (entry == 41848) return Lift_41848(stack, sp);
    if (entry == 42486) return Lift_42486(stack, sp);
    if (entry == 42838) return Lift_42838(stack, sp);
    if (entry == 43626) return Lift_43626(stack, sp);
    if (entry == 45201) return Lift_45201(stack, sp);
    if (entry == 45461) return Lift_45461(stack, sp);
    if (entry == 45887) return Lift_45887(stack, sp);
    if (entry == 45912) return Lift_45912(stack, sp);
    if (entry == 46296) return Lift_46296(stack, sp);
    if (entry == 46527) return Lift_46527(stack, sp);
    if (entry == 46773) return Lift_46773(stack, sp);
    if (entry == 47217) return Lift_47217(stack, sp);
    if (entry == 47422) return Lift_47422(stack, sp);
    if (entry == 47884) return Lift_47884(stack, sp);
    if (entry == 48716) return Lift_48716(stack, sp);
    if (entry == 48798) return Lift_48798(stack, sp);
    stack->failed = 1;
    return -1;
}
