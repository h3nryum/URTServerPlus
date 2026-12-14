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
int Lift_49028(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = (*(int *)(35024032));
    CELL(sp + 8) = (*(int *)(((*(int *)((sp + 24)))) & DATA_MASK));
    CELL(sp + 12) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(24))))) & DATA_MASK));
    v0 = (sp + 28);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 28)));
    if (((*(int *)((sp + 20)))) != (-1)) goto L49069;
    CELL(sp + 8) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = (sp + 32);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 32)));
L49069:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) + (unsigned)(250))));
    CELL(sp + 8) = 55;
    v0 = Lift_39338(stack, sp);
    CELL(sp + 8) = 30;
    CELL(sp + 12) = 1;
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_49117(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    int destination;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) == (0)) goto L49128;
    goto L49325;
L49128:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) & (-129))))) != (25)) goto L49145;
    CELL(sp + 8) = 64;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49145:
    *(int *)((sp + 12)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(20))))) & DATA_MASK))) & (8192))))) != (0)) goto L49167;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(20))))) & DATA_MASK))) & (16384))))) == (0)) goto L49174;
L49167:
    CELL(sp + 8) = 50;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49174:
    *(int *)((sp + 20)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 16)))) < (0)) goto L49217;
    if (((*(int *)((sp + 16)))) > (6)) goto L49217;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)(21256))))) & DATA_MASK)); goto jump_49216;
L49217:
    CELL(sp + 8) = 67;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49224:
    CELL(sp + 8) = 67;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49231:
    CELL(sp + 8) = 66;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49238:
    CELL(sp + 8) = 78;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49245:
    *(int *)((sp + 28)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (22)) goto L49279;
    CELL(sp + 8) = 66;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49279:
    CELL(sp + 8) = 72;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49286:
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (25)) goto L49320;
    CELL(sp + 8) = 66;
    v0 = Lift_39482(stack, sp);
    goto L49325;
L49320:
    CELL(sp + 8) = 65;
    v0 = Lift_39482(stack, sp);
L49325:
    return 0;
jump_49216:
    if (destination == 49217) goto L49217;
    if (destination == 49224) goto L49224;
    if (destination == 49231) goto L49231;
    if (destination == 49238) goto L49238;
    if (destination == 49245) goto L49245;
    if (destination == 49286) goto L49286;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_49327(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = 0;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 12)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (16))))) == (0)) goto L49373;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (8))))) != (0)) goto L49650;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-17))));
    goto L49650;
L49373:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) <= (0)) goto L49383;
    goto L49650;
L49383:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L49395;
    goto L49650;
L49395:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) == (0)) goto L49407;
    goto L49650;
L49407:
    *(int *)((sp + 20)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 8)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 8)))) > (0)) goto L49435;
    goto L49650;
L49435:
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 16)) = ((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16711680))))) >> ((16) & 31))));
    if (((*(int *)((sp + 8)))) == (11)) goto L49471;
    if (((*(int *)((sp + 8)))) == (12)) goto L49471;
    if (((*(int *)((sp + 8)))) != (13)) goto L49487;
L49471:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) == (0)) goto L49487;
    if (((*(int *)((sp + 16)))) != (1)) goto L49487;
    goto L49650;
L49487:
    if (((*(int *)((sp + 8)))) != (1)) goto L49521;
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) != (1)) goto L49521;
    if (((*(int *)((sp + 16)))) != (0)) goto L49532;
    goto L49650;
L49521:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (8))))) != (0)) goto L49532;
    goto L49650;
L49532:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) & DATA_MASK))) != (0)) goto L49555;
    *(int *)((sp + 12)) = 0;
L49555:
    if (((*(int *)((sp + 12)))) != ((*(int *)((sp + 16))))) goto L49562;
    goto L49650;
L49562:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) | (16))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(12))))) & DATA_MASK));
    *(int *)((sp + 40)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16711681))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 12)))) & (255))))) << ((16) & 31))))))));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(252))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
L49650:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_49652(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 16)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (32))))) != (0)) goto L49689;
    goto L49916;
L49689:
    if (((*(int *)((sp + 12)))) == (14)) goto L49697;
    if (((*(int *)((sp + 12)))) != (23)) goto L49731;
L49697:
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) <= (0)) goto L49731;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) == (0)) goto L49731;
    goto L49916;
L49731:
    if (((*(int *)((sp + 12)))) > (0)) goto L49737;
    goto L49916;
L49737:
    *(int *)((sp + 24)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) != ((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK)))) goto L49769;
    goto L49916;
L49769:
    *(int *)((sp + 28)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16777216))))) >> ((24) & 31))))) != (0)) goto L49795;
    goto L49916;
L49795:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L49807;
    goto L49916;
L49807:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L49819;
    goto L49916;
L49819:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) == (0)) goto L49831;
    goto L49916;
L49831:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) != (2)) goto L49841;
    goto L49916;
L49841:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (8))));
    if (((*(int *)((sp + 48)))) == (0)) goto L49871;
    *(int *)((sp + 36)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4060))))) & DATA_MASK));
    goto L49874;
L49871:
    *(int *)((sp + 36)) = 0;
L49874:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4056))))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 36)))))));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK))) < (4)) goto L49906;
    CELL(sp + 8) = 57;
    v0 = Lift_39552(stack, sp);
    goto L49911;
L49906:
    CELL(sp + 8) = 56;
    v0 = Lift_39552(stack, sp);
L49911:
    CELL(sp + 8) = 3;
    v0 = Lift_39238(stack, sp);
L49916:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_49918(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 136;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) == (0)) goto L49929;
    goto L50248;
L49929:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1))))) == (0)) goto L49941;
    goto L50248;
L49941:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (512))))) == (0)) goto L49953;
    goto L50248;
L49953:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L49965;
    goto L50248;
L49965:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L49977;
    goto L50248;
L49977:
    *(int *)((sp + 36)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(148))))) & DATA_MASK))) != (3)) goto L50000;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) == (0)) goto L50000;
    goto L50248;
L50000:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) <= (0)) goto L50010;
    goto L50248;
L50010:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (64))))) != (0)) goto L50021;
    goto L50248;
L50021:
    *(int *)((sp + 40)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(220))))) & DATA_MASK))) & (256))))) != (0)) goto L50191;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) != (0)) goto L50191;
    LiftCopy((sp + 44), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + ((float)(((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & DATA_MASK))) / (2)))))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 44))) + ((*(float *)(35023892)) * LiftFloat(1115684864)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 48))) + ((*(float *)(35023896)) * LiftFloat(1115684864)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 52))) + ((*(float *)(35023900)) * LiftFloat(1115684864)));
    CELL(sp + 8) = (sp + 68);
    CELL(sp + 12) = (sp + 44);
    *(int *)((sp + 124)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 56);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 124)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(224))))) & DATA_MASK)));
    if ((((int)((((*(int *)((sp + 116)))) & (33554432))))) == (0)) goto L50248;
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 128)))) & DATA_MASK))) | (1))));
    CELL(sp + 8) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    CELL(sp + 12) = 19;
    v0 = (sp + 132);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 132)))) == (0)) goto L50172;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 750;
    goto L50179;
L50172:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 1500;
L50179:
    CELL(sp + 8) = 12;
    v0 = Lift_39238(stack, sp);
    CELL(sp + 8) = 46;
    v0 = Lift_39552(stack, sp);
    goto L50248;
L50191:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 1000;
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) | (512))));
    CELL(sp + 8) = 46;
    v0 = Lift_39552(stack, sp);
    CELL(sp + 8) = 4;
    v0 = Lift_39238(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) == (0)) goto L50248;
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) & (-9))));
L50248:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_50250(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (128))))) == (0)) goto L50292;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (32768))))) != (0)) goto L50307;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) | (32768))));
    CELL(sp + 8) = 15;
    v0 = Lift_39238(stack, sp);
    goto L50307;
L50292:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) & (-32769))));
L50307:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_50309(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16711680))))) >> ((16) & 31))))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(4))))) & DATA_MASK))) & (4))))) == (0)) goto L50365;
    return 1;
L50365:
    *(int *)((sp + 12)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) != (0)) goto L50393;
    return 0;
L50393:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_50397(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3, v4, v5, v6;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & DATA_MASK))) == (0)) goto L50422;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 8)))) & DATA_MASK))) - (unsigned)((*(int *)(35023932))))));
L50422:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & DATA_MASK))) >= (0)) goto L50437;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = 0;
L50437:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & DATA_MASK))) != (0)) goto L50508;
    *(int *)((sp + 8)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) - (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16711680))))) >> ((16) & 31))))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(28))))) & DATA_MASK))) * (unsigned)((*(int *)(35023932))))))))));
L50508:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & DATA_MASK))) >= (0)) goto L50523;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = 0;
L50523:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_50525(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 132;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (1)) goto L50535;
    goto L50744;
L50535:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(4))))) & DATA_MASK))) == (3)) goto L50554;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(4))))) & DATA_MASK))) != (2)) goto L50556;
L50554:
    goto L50744;
L50556:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))) >= (10)) goto L50581;
    *(int *)((sp + 120)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 120)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 120)))) & DATA_MASK))) & (-8193))));
    goto L50744;
L50581:
    *(int *)((sp + 120)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(25))))) & DATA_MASK))))))) < (10)) goto L50600;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(232))))) & DATA_MASK))) == (0)) goto L50602;
L50600:
    goto L50744;
L50602:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (4096))))) == (0)) goto L50614;
    goto L50744;
L50614:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (64))))) == (0)) goto L50625;
    goto L50744;
L50625:
    if (((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK))) > (LiftFloat(0))) goto L50635;
    goto L50744;
L50635:
    LiftCopy((sp + 36), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) + LiftFloat(1106247680));
    *(float *)((sp + 48)) = ((*(float *)((sp + 36))) + ((*(float *)(35023892)) * LiftFloat(1106247680)));
    *(float *)((sp + 52)) = ((*(float *)((sp + 40))) + ((*(float *)(35023896)) * LiftFloat(1106247680)));
    *(float *)((sp + 56)) = ((*(float *)((sp + 44))) + ((*(float *)(35023900)) * LiftFloat(1106247680)));
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = (sp + 36);
    *(int *)((sp + 124)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 48);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 124)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(224))))) & DATA_MASK)));
    if ((((int)((((*(int *)((sp + 108)))) & (33554432))))) == (0)) goto L50744;
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 128)))) & DATA_MASK))) | (4096))));
    CELL(sp + 8) = 14;
    CELL(sp + 12) = (*(int *)((sp + 112)));
    CELL(sp + 16) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L50744:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_50746(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 124;
    int v0, v1, v2, v3, v4, v5;
    int destination;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) != (0)) goto L50771;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) & (-33))));
L50771:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (256))))) == (0)) goto L50783;
    goto L53046;
L50783:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L50793;
    goto L53046;
L50793:
    v0 = Lift_50250(stack, sp);
    *(int *)((sp + 28)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    *(int *)((sp + 32)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 16)) = ((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16711680))))) >> ((16) & 31))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) <= (0)) goto L50866;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) - (unsigned)((*(int *)(35023932))))));
L50866:
    v0 = Lift_50397(stack, sp);
    v0 = Lift_49327(stack, sp);
    *(int *)((sp + 36)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 12)))) == ((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(24))))) & DATA_MASK)))) goto L50923;
    if (((*(int *)((sp + 12)))) != (27)) goto L50914;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) > (0)) goto L50923;
L50914:
    CELL(sp + 8) = (*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(24))))) & DATA_MASK));
    v0 = Lift_48798(stack, sp);
L50923:
    *(int *)((sp + 40)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L50989;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) == (0)) goto L50989;
    if (((*(int *)((sp + 12)))) == (11)) goto L50965;
    if (((*(int *)((sp + 12)))) == (13)) goto L50965;
    *(int *)((sp + 48)) = 12;
    *(int *)((sp + 12)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 48)))) == (0)) goto L50989;
L50965:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) & (-97))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 2;
    goto L53046;
L50989:
    *(int *)((sp + 52)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L51033;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) == (0)) goto L51033;
    if (((*(int *)((sp + 12)))) == (11)) goto L51031;
    if (((*(int *)((sp + 12)))) == (13)) goto L51031;
    *(int *)((sp + 60)) = 12;
    *(int *)((sp + 12)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 60)))) == (0)) goto L51033;
L51031:
    goto L53046;
L51033:
    *(int *)((sp + 64)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) != (0)) goto L51056;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(12))))) & DATA_MASK))) & (8))))) == (0)) goto L51058;
L51056:
    goto L53046;
L51058:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (4))))) == (0)) goto L51083;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L51083;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L51083:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (512))))) == (0)) goto L51197;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) == (0)) goto L51142;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) > (0)) goto L51197;
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 68)))) & DATA_MASK))) & (-513))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L51197;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
    goto L51197;
L51142:
    *(int *)((sp + 68)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(220))))) & DATA_MASK))) & (256))))) != (0)) goto L51165;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(220))))) & DATA_MASK))) & (128))))) == (0)) goto L51167;
L51165:
    goto L53046;
L51167:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L51182;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L51182:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & (-513))));
L51197:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) <= (0)) goto L51207;
    goto L53046;
L51207:
    *(int *)((sp + 68)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != (27)) goto L51274;
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))) & (255))))) << ((8) & 31))))))));
L51274:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & DATA_MASK))) > (0)) goto L51326;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) == (0)) goto L51326;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(4))))) & DATA_MASK))) & (1))))) == (0)) goto L51326;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    goto L53046;
L51326:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1))))) == (0)) goto L51365;
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & (-2))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (64))))) == (0)) goto L53046;
    v0 = Lift_49918(stack, sp);
    goto L53046;
L51365:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (8))))) == (0)) goto L51633;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4028))))) & DATA_MASK))) & (16))))) == (0)) goto L51502;
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)(((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) + (unsigned)(1))))) & (255))))) << ((8) & 31))))))));
    *(int *)((sp + 76)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16777216))))) >> ((24) & 31))))) - (unsigned)(1))))) & (255))))) << ((24) & 31))))))));
    goto L51604;
L51502:
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))) & (255))))) << ((8) & 31))))))));
    *(int *)((sp + 76)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16777216))))) >> ((24) & 31))))) - (unsigned)(1))))) & (255))))) << ((24) & 31))))))));
L51604:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & (-9))));
    CELL(sp + 8) = 0;
    v0 = Lift_49652(stack, sp);
    goto L53046;
L51633:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) != (2)) goto L51646;
    v0 = Lift_49028(stack, sp);
    goto L53046;
L51646:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) != (1)) goto L51782;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 72)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(20))))) & DATA_MASK))) & (8192))))) != (0)) goto L51683;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(20))))) & DATA_MASK))) & (16384))))) == (0)) goto L51690;
L51683:
    CELL(sp + 8) = 50;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51690:
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 76)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 76)))) < (0)) goto L51733;
    if (((*(int *)((sp + 76)))) > (7)) goto L51733;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) << ((2) & 31))))) + (unsigned)(21284))))) & DATA_MASK)); goto jump_51732;
L51733:
    CELL(sp + 8) = 67;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51740:
    CELL(sp + 8) = 67;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51747:
    CELL(sp + 8) = 66;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51754:
    CELL(sp + 8) = 78;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51761:
    CELL(sp + 8) = 72;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51768:
    CELL(sp + 8) = 65;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51775:
    CELL(sp + 8) = 67;
    v0 = Lift_39482(stack, sp);
    goto L53046;
L51782:
    *(int *)((sp + 72)) = (*(int *)(35024032));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(232))))) & DATA_MASK))) != (0)) goto L51800;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK))) == (0)) goto L51802;
L51800:
    goto L53046;
L51802:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(4))))) & DATA_MASK))) & (8))))) == (0)) goto L52037;
    v0 = (sp + 76);
    v1 = Lift_50309(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 76)))) != (0)) goto L51844;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    goto L53046;
L51844:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) == (0)) goto L51969;
    if (((*(int *)((sp + 12)))) == (11)) goto L51861;
    if (((*(int *)((sp + 12)))) != (12)) goto L51869;
L51861:
    if (((*(int *)((sp + 12)))) != ((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(24))))) & DATA_MASK)))) goto L51969;
L51869:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (64))))) != (0)) goto L51929;
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) | (32))));
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 88)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 88)))) & DATA_MASK))) | (64))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4056))))) & DATA_MASK));
    CELL(sp + 8) = 1;
    v0 = Lift_39238(stack, sp);
    goto L53046;
L51929:
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(220))))) & DATA_MASK))) & (64))))) == (0)) goto L53046;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(220))))) & DATA_MASK))) & (32))))) != (0)) goto L53046;
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 88)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 88)))) & DATA_MASK))) & (-65))));
    goto L52085;
L51969:
    *(int *)((sp + 84)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (64))))) == (0)) goto L52004;
    if (((*(int *)((sp + 12)))) != (11)) goto L52020;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) == (0)) goto L52020;
    if (((*(int *)((sp + 12)))) == ((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(24))))) & DATA_MASK)))) goto L52020;
L52004:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    goto L53046;
L52020:
    *(int *)((sp + 92)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 92)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 92)))) & DATA_MASK))) & (-65))));
    goto L52085;
L52037:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & DATA_MASK))) != (0)) goto L52085;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) != (0)) goto L52070;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    goto L53046;
L52070:
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) | (32))));
L52085:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & DATA_MASK))) != (1)) goto L52095;
    goto L53046;
L52095:
    v0 = (sp + 76);
    v1 = Lift_50309(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 76)))) != (0)) goto L52154;
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) == (27)) goto L53046;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = 29;
    v0 = Lift_39238(stack, sp);
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) + (unsigned)(500))));
    goto L53046;
L52154:
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) == (0)) goto L52253;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(4))))) & DATA_MASK))) & (4))))) != (0)) goto L52253;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)(((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) - (unsigned)(1))))) & (255))))) << ((8) & 31))))))));
L52253:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) & (-129))))) != (25)) goto L52304;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK))) != (0)) goto L52297;
    CELL(sp + 8) = 53;
    v0 = Lift_39482(stack, sp);
    goto L52730;
L52297:
    CELL(sp + 8) = 64;
    v0 = Lift_39482(stack, sp);
    goto L52730;
L52304:
    *(int *)((sp + 24)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(76))))) & DATA_MASK))) & (-129))));
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) == (4)) goto L52353;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != (24)) goto L52383;
L52353:
    *(int *)((sp + 88)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 88)))) == (38)) goto L52369;
    if (((*(int *)((sp + 88)))) == (43)) goto L52369;
    if (((*(int *)((sp + 88)))) != (24)) goto L52376;
L52369:
    CELL(sp + 8) = 61;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52376:
    CELL(sp + 8) = 51;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52383:
    *(int *)((sp + 88)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(20))))) & DATA_MASK))) & (8192))))) != (0)) goto L52405;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(20))))) & DATA_MASK))) & (16384))))) == (0)) goto L52412;
L52405:
    CELL(sp + 8) = 49;
    v0 = Lift_39482(stack, sp);
    goto L52730;
L52412:
    *(int *)((sp + 96)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 92)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4032))))) & DATA_MASK));
    if (((*(int *)((sp + 92)))) < (0)) goto L52455;
    if (((*(int *)((sp + 92)))) > (7)) goto L52455;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 92)))) << ((2) & 31))))) + (unsigned)(21316))))) & DATA_MASK)); goto jump_52454;
L52455:
    CELL(sp + 8) = 53;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52462:
    CELL(sp + 8) = 52;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52469:
    *(int *)((sp + 104)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 104)))) == (38)) goto L52485;
    if (((*(int *)((sp + 104)))) == (43)) goto L52485;
    if (((*(int *)((sp + 104)))) != (24)) goto L52492;
L52485:
    CELL(sp + 8) = 59;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52492:
    CELL(sp + 8) = 47;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52499:
    *(int *)((sp + 108)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 108)))) == (38)) goto L52515;
    if (((*(int *)((sp + 108)))) == (43)) goto L52515;
    if (((*(int *)((sp + 108)))) != (24)) goto L52522;
L52515:
    CELL(sp + 8) = 77;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52522:
    CELL(sp + 8) = 79;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52529:
    *(int *)((sp + 112)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 112)))) == (38)) goto L52545;
    if (((*(int *)((sp + 112)))) == (43)) goto L52545;
    if (((*(int *)((sp + 112)))) != (24)) goto L52586;
L52545:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (22)) goto L52579;
    CELL(sp + 8) = 59;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52579:
    CELL(sp + 8) = 60;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52586:
    *(int *)((sp + 116)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (22)) goto L52620;
    CELL(sp + 8) = 47;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52620:
    CELL(sp + 8) = 73;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52627:
    *(int *)((sp + 116)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 116)))) == (38)) goto L52643;
    if (((*(int *)((sp + 116)))) == (43)) goto L52643;
    if (((*(int *)((sp + 116)))) != (24)) goto L52684;
L52643:
    *(int *)((sp + 120)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (25)) goto L52677;
    CELL(sp + 8) = 59;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52677:
    CELL(sp + 8) = 60;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52684:
    *(int *)((sp + 120)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4196))))) & DATA_MASK))) != (25)) goto L52718;
    CELL(sp + 8) = 47;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52718:
    CELL(sp + 8) = 48;
    v0 = Lift_39552(stack, sp);
    goto L52730;
L52725:
    CELL(sp + 8) = 52;
    v0 = Lift_39552(stack, sp);
L52730:
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(264))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 3;
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(8))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & DATA_MASK))) != (0)) goto L52809;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(48))))) & DATA_MASK))) == (0)) goto L52809;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(48))))) & DATA_MASK));
L52809:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & DATA_MASK))) <= (1)) goto L52850;
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(44))))) & DATA_MASK));
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) - (unsigned)(1))));
    goto L52873;
L52850:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))))) & DATA_MASK))) <= (0)) goto L52873;
    *(int *)((sp + 84)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(204))));
    *(int *)(((*(int *)((sp + 84)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 84)))) & DATA_MASK))) - (unsigned)(1))));
L52873:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(4))))) & DATA_MASK))) & (16))))) != (0)) goto L52968;
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(216))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(188))))) & DATA_MASK));
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))));
    *(int *)(((*(int *)((sp + 88)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 88)))) & DATA_MASK))) + (unsigned)(((int)(((int)(((float)(((int)(((30000) / ((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))))))))))))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & DATA_MASK))) <= (30000)) goto L52946;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = 30000;
L52946:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) + (unsigned)(24))))) & DATA_MASK));
    goto L52989;
L52968:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(216))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = 0;
L52989:
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) != (0)) goto L53030;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) != (27)) goto L53046;
L53030:
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))));
    *(int *)(((*(int *)((sp + 88)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 88)))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 20)))))));
L53046:
    return 0;
jump_51732:
    if (destination == 51733) goto L51733;
    if (destination == 51740) goto L51740;
    if (destination == 51747) goto L51747;
    if (destination == 51754) goto L51754;
    if (destination == 51761) goto L51761;
    if (destination == 51768) goto L51768;
    if (destination == 51775) goto L51775;
    goto invalid_jump;
jump_52454:
    if (destination == 52455) goto L52455;
    if (destination == 52462) goto L52462;
    if (destination == 52469) goto L52469;
    if (destination == 52499) goto L52499;
    if (destination == 52529) goto L52529;
    if (destination == 52627) goto L52627;
    if (destination == 52725) goto L52725;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_53048(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & DATA_MASK))) == (0)) goto L53106;
    if (((*(int *)(35023932))) < ((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & DATA_MASK)))) goto L53090;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 8)))) & DATA_MASK))) & (-193))));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 0;
    goto L53106;
L53090:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 8)))) & DATA_MASK))) - (unsigned)((*(int *)(35023932))))));
L53106:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & DATA_MASK))) <= (0)) goto L53145;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 8)))) & DATA_MASK))) - (unsigned)((*(int *)(35023932))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & DATA_MASK))) >= (0)) goto L53145;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 0;
L53145:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) <= (0)) goto L53184;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 8)))) & DATA_MASK))) - (unsigned)((*(int *)(35023932))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & DATA_MASK))) >= (0)) goto L53184;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = 0;
L53184:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_53186(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4, v5;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & DATA_MASK))) != (5)) goto L53196;
    goto L53350;
L53196:
    *(int *)((sp + 16)) = (*(int *)((sp + 36)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L53225;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) != (0)) goto L53225;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L53225;
    goto L53350;
L53225:
    *(int *)((sp + 8)) = 0;
L53228:
    *(short *)((sp + 12)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))))))) & DATA_MASK))) + (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(56))))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 8)))) != (0)) goto L53324;
    if ((((int)(((short)((*(unsigned short *)((sp + 12)))))))) <= (14000)) goto L53287;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(56))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(14000) - (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))))))) & DATA_MASK))))));
    *(short *)((sp + 12)) = 14000;
    goto L53317;
L53287:
    if ((((int)(((short)((*(unsigned short *)((sp + 12)))))))) >= (-18000)) goto L53317;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(56))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(-18000) - (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))))))) & DATA_MASK))))));
    *(short *)((sp + 12)) = -18000;
L53317:
    *(short *)((sp + 12)) = ((int)(((unsigned)(((int)(((short)((*(unsigned short *)((sp + 12)))))))) + (unsigned)(2000))));
L53324:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(152))))))))) & (DATA_MASK & ~3)) = (((float)(((int)(((short)((*(unsigned short *)((sp + 12))))))))) * LiftFloat(1001652224));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (3)) goto L53228;
L53350:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_53352(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(228))))) & DATA_MASK))) & (65535))));
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(228))))) & DATA_MASK))) & (-65536))))) >> ((16) & 31))));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)((*(int *)(35023932))))));
    if (((*(int *)((sp + 8)))) >= (0)) goto L53389;
    *(int *)((sp + 8)) = 0;
L53389:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)((*(int *)(35023932))))));
    if (((*(int *)((sp + 12)))) >= (0)) goto L53403;
    *(int *)((sp + 12)) = 0;
L53403:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(228))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 8)))) | (((int)(((unsigned)((*(int *)((sp + 12)))) << ((16) & 31))))))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_53418(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 96;
    int v0, v1, v2, v3, v4;
    *(int *)(35024032) = (*(int *)((sp + 104)));
    *(int *)((sp + 20)) = 21232;
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = 0;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L53471;
    *(int *)((sp + 24)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))))));
    goto L53479;
L53471:
    *(int *)((sp + 24)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))));
L53479:
    if (((*(int *)((sp + 24)))) > (64)) goto L53514;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))) >= (0)) goto L53502;
    *(int *)((sp + 28)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))))));
    goto L53510;
L53502:
    *(int *)((sp + 28)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))));
L53510:
    if (((*(int *)((sp + 28)))) <= (64)) goto L53528;
L53514:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-17))));
L53528:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (2))))) == (0)) goto L53578;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (524288))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = 2;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(25))))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(26))))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(27))))) & DATA_MASK) = 0;
    goto L53593;
L53578:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-524289))));
L53593:
    *(int *)((sp + 32)) = (*(int *)(35024032));
    *(int *)((sp + 36)) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(12))))) & DATA_MASK))) & (256))))) != (0)) goto L53663;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & DATA_MASK))) == (5)) goto L53663;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(20))))) & DATA_MASK))) & (1))))) == (0)) goto L53663;
    if ((((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))))) == (0)) goto L53663;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) | (512))));
    goto L53678;
L53663:
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-513))));
L53678:
    *(int *)((sp + 40)) = (*(int *)(35024032));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L53714;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(20))))) & DATA_MASK))) & (5))))) != (0)) goto L53714;
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) & (-257))));
L53714:
    CELL(sp + 8) = 35023892;
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 140;
    v0 = LiftCall(stack, sp, -101);
    *(int *)(35023932) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(4))))) & DATA_MASK))) - (unsigned)((*(int *)(((*(int *)(((*(int *)(35024032))) & DATA_MASK))) & DATA_MASK))))));
    if (((*(int *)(35023932))) >= (1)) goto L53744;
    *(int *)(35023932) = 1;
    goto L53751;
L53744:
    if (((*(int *)(35023932))) <= (200)) goto L53751;
    *(int *)(35023932) = 200;
L53751:
    *(int *)(((*(int *)(((*(int *)(35024032))) & DATA_MASK))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(4))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(284))))) & (DATA_MASK & ~3)) = (*(int *)(35023932));
    LiftCopy(35024004, ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    LiftCopy(35024016, ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    *(float *)(35023928) = (((float)((*(int *)(35023932)))) * LiftFloat(981668463));
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(240))))) & DATA_MASK))) != (0)) goto L53812;
    *(int *)((sp + 44)) = (*(int *)(35024032));
    CELL(sp + 8) = (*(int *)(((*(int *)((sp + 44)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(4))));
    v0 = Lift_53186(stack, sp);
L53812:
    *(float *)((sp + 44)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(156))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 72);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 72)));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 76);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 76)));
    *(float *)((sp + 44)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(152))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 80);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 80)));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 84);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 68)) = (*(int *)((sp + 84)));
    *(float *)((sp + 44)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(160))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 88)));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 92);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 92)));
    *(float *)(35023892) = ((*(float *)((sp + 68))) * (*(float *)((sp + 64))));
    *(float *)(35023896) = ((*(float *)((sp + 68))) * (*(float *)((sp + 56))));
    *(int *)(35023900) = ((int)((((*(int *)((sp + 52)))) ^ (int)0x80000000u)));
    *(float *)(35023904) = (((((*(float *)((sp + 48))) * LiftFloat(-1082130432)) * (*(float *)((sp + 52)))) * (*(float *)((sp + 64)))) + (((*(float *)((sp + 60))) * LiftFloat(-1082130432)) * LiftFloat((((*(int *)((sp + 56)))) ^ (int)0x80000000u))));
    *(float *)(35023908) = (((((*(float *)((sp + 48))) * LiftFloat(-1082130432)) * (*(float *)((sp + 52)))) * (*(float *)((sp + 56)))) + (((*(float *)((sp + 60))) * LiftFloat(-1082130432)) * (*(float *)((sp + 64)))));
    *(float *)(35023912) = (((*(float *)((sp + 48))) * LiftFloat(-1082130432)) * (*(float *)((sp + 68))));
    *(float *)(35023916) = ((((*(float *)((sp + 60))) * (*(float *)((sp + 52)))) * (*(float *)((sp + 64)))) + (LiftFloat((((*(int *)((sp + 48)))) ^ (int)0x80000000u)) * LiftFloat((((*(int *)((sp + 56)))) ^ (int)0x80000000u))));
    *(float *)(35023920) = ((((*(float *)((sp + 60))) * (*(float *)((sp + 52)))) * (*(float *)((sp + 56)))) + (LiftFloat((((*(int *)((sp + 48)))) ^ (int)0x80000000u)) * (*(float *)((sp + 64)))));
    *(float *)(35023924) = ((*(float *)((sp + 60))) * (*(float *)((sp + 68))));
    v0 = Lift_50525(stack, sp);
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L54047;
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) | (16384))));
    goto L54090;
L54047:
    *(int *)((sp + 44)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(25))))) & DATA_MASK))))))) > (0)) goto L54075;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(25))))) & DATA_MASK))))))) != (0)) goto L54090;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(26))))) & DATA_MASK))))))) == (0)) goto L54090;
L54075:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) & (-16385))));
L54090:
    *(int *)((sp + 48)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))))) & DATA_MASK))) < (3)) goto L54111;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) == (0)) goto L54139;
L54111:
    *(int *)((sp + 52)) = (*(int *)(35024032));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) != (0)) goto L54139;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(232))))) & DATA_MASK))) == (2)) goto L54139;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(240))))) & DATA_MASK))) == (0)) goto L54157;
L54139:
    *(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK) = 0;
L54157:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(232))))) & DATA_MASK))) != (2)) goto L54175;
    v0 = Lift_47422(stack, sp);
    v0 = Lift_46773(stack, sp);
    v0 = Lift_42838(stack, sp);
    goto L54473;
L54175:
    *(int *)((sp + 56)) = (*(int *)(35024032));
    *(int *)((sp + 60)) = (*(int *)(((*(int *)((sp + 56)))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(4))))) & DATA_MASK))) == (2)) goto L54207;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(220))))) & DATA_MASK))) & (2048))))) != (0)) goto L54207;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(240))))) & DATA_MASK))) == (0)) goto L54218;
L54207:
    v0 = Lift_47422(stack, sp);
    v0 = Lift_42486(stack, sp);
    v0 = Lift_53048(stack, sp);
    goto L54473;
L54218:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) != (1)) goto L54234;
    v0 = Lift_45461(stack, sp);
    v0 = Lift_53048(stack, sp);
    goto L54473;
L54234:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) != (4)) goto L54244;
    goto L54473;
L54244:
    v0 = Lift_47217(stack, sp);
    *(int *)(35024028) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 104)))) + (unsigned)(212))))) & DATA_MASK));
    v0 = Lift_47422(stack, sp);
    v0 = Lift_46773(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(4))))) & DATA_MASK))) != (3)) goto L54271;
    v0 = Lift_45201(stack, sp);
L54271:
    v0 = Lift_53048(stack, sp);
    CELL(sp + 8) = 0;
    v0 = Lift_54981(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) != (0)) goto L54369;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L54304;
    *(int *)((sp + 68)) = 1;
    goto L54307;
L54304:
    *(int *)((sp + 68)) = 0;
L54307:
    *(int *)((sp + 64)) = (*(int *)((sp + 68)));
    v0 = (sp + 72);
    v1 = Lift_56639(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 72)))) == (0)) goto L54338;
    if (((*(int *)((sp + 64)))) == (0)) goto L54338;
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 76)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 76)))) & DATA_MASK))) | (2))));
L54338:
    if (((*(int *)((sp + 64)))) != (0)) goto L54369;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L54357;
    *(int *)((sp + 76)) = 1;
    goto L54360;
L54357:
    *(int *)((sp + 76)) = 0;
L54360:
    if (((*(int *)((sp + 76)))) == (0)) goto L54369;
    CELL(sp + 8) = 23;
    v0 = Lift_39238(stack, sp);
L54369:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (128))))) == (0)) goto L54384;
    v0 = Lift_41768(stack, sp);
    goto L54438;
L54384:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L54399;
    v0 = Lift_55465(stack, sp);
    goto L54438;
L54399:
    if (((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(212))))) & DATA_MASK))) <= (1)) goto L54411;
    v0 = Lift_41848(stack, sp);
    goto L54438;
L54411:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L54426;
    v0 = Lift_57312(stack, sp);
    goto L54438;
L54426:
    if (((*(int *)(35023936))) == (0)) goto L54435;
    v0 = Lift_43626(stack, sp);
    goto L54438;
L54435:
    v0 = Lift_42838(stack, sp);
L54438:
    v0 = Lift_46773(stack, sp);
    v0 = Lift_47217(stack, sp);
    CELL(sp + 8) = 1;
    v0 = Lift_49652(stack, sp);
    v0 = Lift_49918(stack, sp);
    v0 = Lift_50746(stack, sp);
    v0 = Lift_49117(stack, sp);
    v0 = Lift_47884(stack, sp);
    v0 = Lift_48716(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    v0 = LiftCall(stack, sp, -43);
L54473:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_54475(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4))))) & DATA_MASK));
    if (((*(int *)((sp + 20)))) >= ((*(int *)(((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & DATA_MASK)))) goto L54492;
    goto L54979;
L54492:
    if (((*(int *)((sp + 20)))) <= (((int)(((unsigned)((*(int *)(((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & DATA_MASK))) + (unsigned)(1000)))))) goto L54509;
    *(int *)(((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)(1000))));
L54509:
    *(int *)((sp + 24)) = (*(int *)(((*(int *)((sp + 72)))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(456))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(456))))) & DATA_MASK))) + (unsigned)(1))))) & (63))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(252))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(256))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(264))))) & (DATA_MASK & ~3)) = 0;
    goto L54630;
L54560:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & DATA_MASK))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(220))))) & DATA_MASK))) == (0)) goto L54585;
    if (((*(int *)((sp + 28)))) <= (8)) goto L54592;
    *(int *)((sp + 28)) = 8;
    goto L54592;
L54585:
    if (((*(int *)((sp + 28)))) <= (66)) goto L54592;
    *(int *)((sp + 28)) = 66;
L54592:
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & DATA_MASK))) + (unsigned)((*(int *)((sp + 28)))))));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    v0 = Lift_53418(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8192))))) == (0)) goto L54630;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(27))))) & DATA_MASK) = 20;
L54630:
    if (((*(int *)(((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L54560;
    *(int *)((sp + 28)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) + (unsigned)(212))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(20))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L54855;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (16))))) == (0)) goto L54691;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (64))));
L54691:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(20))))) & DATA_MASK))) & (256))))) == (0)) goto L54715;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) | (32))));
L54715:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))) >= (0)) goto L54738;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) | (128))));
L54738:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (8192))))) == (0)) goto L54763;
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) | (1))));
L54763:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L54786;
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) | (2))));
L54786:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L54809;
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) | (4))));
L54809:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))) >= (0)) goto L54832;
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 56)))) & DATA_MASK))) | (8))));
L54832:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK))))))) <= (0)) goto L54855;
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 72)))) & DATA_MASK))) + (unsigned)(240))));
    *(int *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) | (16))));
L54855:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(48))))) & DATA_MASK))) == (0)) goto L54881;
    CELL(sp + 8) = 93;
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(48))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L54881:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(252))))) & DATA_MASK))) == (0)) goto L54907;
    CELL(sp + 8) = 21;
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(256))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L54907:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(260))))) & DATA_MASK))) == (0)) goto L54979;
    *(int *)((sp + 40)) = (*(int *)(((*(int *)((sp + 72)))) & DATA_MASK));
    *(int *)((sp + 32)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    *(int *)((sp + 44)) = (*(int *)(((*(int *)((sp + 72)))) & DATA_MASK));
    *(int *)((sp + 36)) = ((int)(((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(312))))))))) & DATA_MASK))) & (65280))))) >> ((8) & 31))));
    CELL(sp + 8) = 31;
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(264))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)(((*(int *)((sp + 48)))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L54979:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_54981(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 144;
    int v0, v1, v2, v3, v4;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) != (0)) goto L55004;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (32))))) != (0)) goto L55004;
    goto L55463;
L55004:
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 128)))) & DATA_MASK))) & (-13))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (16))))) == (0)) goto L55031;
    goto L55463;
L55031:
    *(int *)((sp + 36)) = (*(int *)(35023892));
    *(int *)((sp + 40)) = (*(int *)(35023896));
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 136)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 136))) * (*(float *)((sp + 136)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 140);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 132)) = (*(int *)((sp + 140)));
    if (((*(float *)((sp + 132)))) == (LiftFloat(0))) goto L55103;
    *(float *)((sp + 132)) = (LiftFloat(1065353216) / (*(float *)((sp + 132))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 132))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 132))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 132))));
L55103:
    if (((*(int *)((sp + 152)))) == (0)) goto L55149;
    LiftCopy((sp + 48), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + LiftFloat(-1044381696));
    *(float *)((sp + 116)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 36))) * LiftFloat(1092616192)));
    *(float *)((sp + 120)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * LiftFloat(1092616192)));
    *(float *)((sp + 124)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * LiftFloat(1092616192)));
    goto L55349;
L55149:
    LiftCopy((sp + 48), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + ((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & DATA_MASK)))));
    *(float *)((sp + 116)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 36))));
    *(float *)((sp + 120)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 40))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 44))));
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = (sp + 48);
    *(int *)((sp + 132)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 116);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 132)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 68)))) >= (LiftFloat(1065353216))) goto L55252;
    if ((((int)((((*(int *)((sp + 104)))) & (8))))) == (0)) goto L55252;
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 136)))) & DATA_MASK))) | (8))));
    goto L55321;
L55252:
    if (((*(float *)((sp + 68)))) >= (LiftFloat(1065353216))) goto L55321;
    if (((*(int *)((sp + 112)))) == (0)) goto L55321;
    if (((*(int *)((sp + 108)))) != (0)) goto L55321;
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = (sp + 48);
    *(int *)((sp + 136)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 116);
    CELL(sp + 28) = (*(int *)((sp + 112)));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 68)))) >= (LiftFloat(1065353216))) goto L55321;
    if ((((int)((((*(int *)((sp + 104)))) & (8))))) == (0)) goto L55321;
    *(int *)((sp + 140)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 140)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 140)))) & DATA_MASK))) | (8))));
L55321:
    LiftCopy((sp + 48), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 116)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 36))));
    *(float *)((sp + 120)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 40))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 44))));
L55349:
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = (sp + 48);
    *(int *)((sp + 132)) = (*(int *)(35024032));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 116);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 132)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 33619969;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 68)))) >= (LiftFloat(1065353216))) goto L55443;
    if ((((int)((((*(int *)((sp + 104)))) & (8))))) == (0)) goto L55443;
    if (((*(int *)((sp + 152)))) == (0)) goto L55428;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), (sp + 72), 12);
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))));
    *(float *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 136)))) & DATA_MASK)) - LiftFloat(-1044381696));
    CELL(sp + 8) = 0;
    v0 = Lift_54981(stack, sp);
    goto L55443;
L55428:
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 136)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 136)))) & DATA_MASK))) | (4))));
L55443:
    if (((*(int *)((sp + 152)))) == (0)) goto L55463;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (12))))) == (0)) goto L55463;
    CELL(sp + 8) = (*(int *)((sp + 112)));
    v0 = Lift_45912(stack, sp);
L55463:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_55465(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 104;
    int v0, v1, v2, v3, v4, v5;
    v0 = Lift_40966(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (16))))) == (0)) goto L55486;
    CELL(sp + 8) = 0;
    v0 = Lift_57714(stack, sp);
    goto L56212;
L55486:
    v0 = Lift_39988(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))));
    v0 = (sp + 60);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 60)));
    if (((*(float *)((sp + 40)))) != (LiftFloat(0))) goto L55517;
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 52)) = 0;
    goto L55646;
L55517:
    if (((*(int *)(35023940))) != (0)) goto L55561;
    *(int *)((sp + 36)) = 0;
L55524:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = (((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK)))))))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L55524;
    goto L55622;
L55561:
    *(int *)((sp + 36)) = 0;
L55564:
    *(int *)((sp + 72)) = (*(int *)(35024032));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = ((((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(25))))) & DATA_MASK))))))))) + (((*(float *)((sp + 40))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(26))))) & DATA_MASK))))))))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L55564;
L55622:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L55635;
    *(int *)((sp + 52)) = 1125515264;
    goto L55646;
L55635:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L55646;
    *(int *)((sp + 52)) = -1021968384;
L55646:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L55665;
    *(int *)((sp + 64)) = ((int)((0u - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))))));
    goto L55673;
L55665:
    *(int *)((sp + 64)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))));
L55673:
    if (((*(int *)((sp + 64)))) >= (100)) goto L55683;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) * LiftFloat(1048576000));
L55683:
    LiftCopy((sp + 20), (sp + 44), 12);
    *(int *)((sp + 68)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 68))) * (*(float *)((sp + 68)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 72);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    if (((*(float *)((sp + 32)))) == (LiftFloat(0))) goto L55747;
    *(float *)((sp + 76)) = (LiftFloat(1065353216) / (*(float *)((sp + 32))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 76))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 76))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 76))));
L55747:
    if (((*(float *)((sp + 32)))) <= ((((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21180))))) goto L55772;
    *(float *)((sp + 32)) = (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(52))))) & DATA_MASK)))) * (*(float *)(21180)));
L55772:
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)(21204));
    v0 = Lift_40275(stack, sp);
    if (((*(int *)(35023940))) == (0)) goto L56156;
    *(int *)((sp + 68)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))))) >= (LiftFloat(0))) goto L56156;
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 76);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    *(int *)((sp + 88)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 84)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 84)))) >= (LiftFloat(0))) goto L55914;
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) * LiftFloat(1065361605));
    goto L55920;
L55914:
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) * LiftFloat(1065336456));
L55920:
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
    if (((*(float *)((sp + 80)))) == (LiftFloat(0))) goto L56102;
    *(float *)((sp + 80)) = (LiftFloat(1065353216) / (*(float *)((sp + 80))));
    *(int *)((sp + 92)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))));
    *(float *)(((*(int *)((sp + 92)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 92)))) & DATA_MASK)) * (*(float *)((sp + 80))));
    *(int *)((sp + 96)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 96)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 96)))) & DATA_MASK)) * (*(float *)((sp + 80))));
    *(int *)((sp + 100)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 100)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 100)))) & DATA_MASK)) * (*(float *)((sp + 80))));
L56102:
    *(int *)((sp + 80)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 56))));
    *(int *)((sp + 84)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 84)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 56))));
    *(int *)((sp + 88)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 56))));
L56156:
    CELL(sp + 8) = 0;
    v0 = Lift_57714(stack, sp);
    *(int *)((sp + 72)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 76);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_39595(stack, sp);
L56212:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_56214(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4;
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = (*(int *)(35023892));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)(35023896));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 16)) = (*(int *)((sp + 48)));
    *(int *)((sp + 20)) = (*(int *)(((*(int *)((sp + 16)))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((sp + 20))) * (*(float *)((sp + 20)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & DATA_MASK))));
    v0 = (sp + 24);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 24)));
    if (((*(float *)((sp + 12)))) == (LiftFloat(0))) goto L56333;
    *(float *)((sp + 12)) = (LiftFloat(1065353216) / (*(float *)((sp + 12))));
    *(int *)((sp + 28)) = (*(int *)((sp + 48)));
    *(float *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 28)))) & DATA_MASK)) * (*(float *)((sp + 12))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))));
    *(float *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 32)))) & DATA_MASK)) * (*(float *)((sp + 12))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 36)))) & DATA_MASK)) * (*(float *)((sp + 12))));
L56333:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_56335(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 176;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 84)) = -1065353216;
    *(int *)((sp + 88)) = -1065353216;
    *(int *)((sp + 92)) = -1065353216;
    *(int *)((sp + 96)) = 1082130432;
    *(int *)((sp + 100)) = 1082130432;
    *(int *)((sp + 104)) = 1082130432;
    LiftCopy((sp + 48), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + LiftFloat(1105199104));
    LiftCopy((sp + 36), 35023904, 12);
    *(int *)((sp + 44)) = 0;
    *(int *)((sp + 168)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 168))) * (*(float *)((sp + 168)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 172);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 164)) = (*(int *)((sp + 172)));
    if (((*(float *)((sp + 164)))) == (LiftFloat(0))) goto L56434;
    *(float *)((sp + 164)) = (LiftFloat(1065353216) / (*(float *)((sp + 164))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 164))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 164))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 164))));
L56434:
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * LiftFloat(1094713344));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * LiftFloat(1094713344));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * LiftFloat(1094713344));
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 36))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 40))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 44))));
    CELL(sp + 8) = (sp + 72);
    v0 = Lift_56214(stack, sp);
    *(float *)((sp + 60)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 72))) * LiftFloat(1101004800)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 76))) * LiftFloat(1101004800)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 80))) * LiftFloat(1101004800)));
    CELL(sp + 8) = (sp + 108);
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = (sp + 84);
    CELL(sp + 20) = (sp + 96);
    CELL(sp + 24) = (sp + 60);
    *(int *)((sp + 164)) = (*(int *)(35024032));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 164)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 116)))) != (LiftFloat(1065353216))) goto L56543;
    return 0;
L56543:
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 36))) * LiftFloat(-1073741824)));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * LiftFloat(-1073741824)));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * LiftFloat(-1073741824)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 72))) * LiftFloat(1101004800)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 76))) * LiftFloat(1101004800)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 80))) * LiftFloat(1101004800)));
    CELL(sp + 8) = (sp + 108);
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = (sp + 84);
    CELL(sp + 20) = (sp + 96);
    CELL(sp + 24) = (sp + 60);
    *(int *)((sp + 168)) = (*(int *)(35024032));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 168)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 116)))) != (LiftFloat(1065353216))) goto L56635;
    return 0;
L56635:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_56639(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 176;
    int v0, v1, v2, v3, v4;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) != (0)) goto L56664;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))))) & DATA_MASK))) & (32))))) != (0)) goto L56664;
    return 0;
L56664:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L56962;
    *(int *)((sp + 152)) = (*(int *)(35024032));
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L56714;
    *(int *)((sp + 156)) = (*(int *)(((*(int *)((sp + 152)))) & DATA_MASK));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(12))))) & DATA_MASK))) & (1))))) != (0)) goto L56714;
    if (((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(200))))) & DATA_MASK)))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(28))))) & DATA_MASK)))) <= (LiftFloat(1084227584))) goto L56902;
L56714:
    CELL(sp + 8) = (sp + 36);
    v0 = Lift_56214(stack, sp);
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * LiftFloat(-1082130432));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * LiftFloat(-1082130432));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * LiftFloat(-1082130432));
    *(int *)((sp + 44)) = -1102263091;
    *(int *)((sp + 164)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 164))) * (*(float *)((sp + 164)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 168);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 160)) = (*(int *)((sp + 168)));
    if (((*(float *)((sp + 160)))) == (LiftFloat(0))) goto L56801;
    *(float *)((sp + 160)) = (LiftFloat(1065353216) / (*(float *)((sp + 160))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 160))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 160))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 160))));
L56801:
    *(int *)((sp + 160)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(32))))) & DATA_MASK)) + ((*(float *)((sp + 36))) * LiftFloat(1103626240)));
    *(int *)((sp + 164)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(36))))) & DATA_MASK)) + ((*(float *)((sp + 40))) * LiftFloat(1103626240)));
    *(int *)((sp + 168)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(40))))) & DATA_MASK)) + ((*(float *)((sp + 44))) * LiftFloat(1103626240)));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 172)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 172)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 172)))) & DATA_MASK))) & (-1025))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L56898;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L56898:
    return 0;
L56902:
    *(int *)((sp + 160)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    if ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(28))))) & DATA_MASK)) - ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(200))))) & DATA_MASK)))))) <= (LiftFloat(1112014848))) goto L56962;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 164)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 164)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 164)))) & DATA_MASK))) & (-1025))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L56958;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L56958:
    return 1;
L56962:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) > (0)) goto L56974;
    return 0;
L56974:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(68))))) & DATA_MASK))) == (1023)) goto L56986;
    return 0;
L56986:
    LiftCopy((sp + 72), ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(184)))), 12);
    *(int *)((sp + 80)) = -1065353216;
    LiftCopy((sp + 84), ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(196)))), 12);
    *(int *)((sp + 92)) = 1082130432;
    LiftCopy((sp + 48), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L57034;
    *(float *)((sp + 56)) = ((float)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(200))))) & DATA_MASK))) + (unsigned)(28))))));
    goto L57046;
L57034:
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + ((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(164))))) & DATA_MASK)))));
L57046:
    CELL(sp + 8) = (sp + 36);
    v0 = Lift_56214(stack, sp);
    *(float *)((sp + 60)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 36))) * LiftFloat(1082130432)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * LiftFloat(1082130432)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * LiftFloat(1082130432)));
    CELL(sp + 8) = (sp + 96);
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = (sp + 72);
    CELL(sp + 20) = (sp + 84);
    CELL(sp + 24) = (sp + 60);
    *(int *)((sp + 152)) = (*(int *)(35024032));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 152)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 104)))) != (LiftFloat(1065353216))) goto L57168;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L57164;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 156)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 156)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 156)))) & DATA_MASK))) & (-1025))));
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & DATA_MASK))) >= (300)) goto L57159;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 300;
L57159:
    CELL(sp + 8) = 55;
    v0 = Lift_39338(stack, sp);
L57164:
    return 1;
L57168:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))))) & DATA_MASK))) & (1024))))) == (0)) goto L57182;
    return 0;
L57182:
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 92))) - (*(float *)((sp + 80)))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 48))) + ((*(float *)((sp + 36))) * LiftFloat(1090519040)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * LiftFloat(1090519040)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * LiftFloat(1090519040)));
    CELL(sp + 8) = (sp + 96);
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = (sp + 72);
    CELL(sp + 20) = (sp + 84);
    CELL(sp + 24) = (sp + 60);
    *(int *)((sp + 156)) = (*(int *)(35024032));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 156)))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 104)))) != (LiftFloat(1065353216))) goto L57308;
    v0 = (sp + 160);
    v1 = Lift_56335(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 160)))) != (0)) goto L57265;
    return 0;
L57265:
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 164)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(200))))) & (DATA_MASK & ~3)) = ((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(28))))) & DATA_MASK))))));
    *(int *)((sp + 168)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 168)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 168)))) & DATA_MASK))) | (1024))));
    CELL(sp + 8) = 54;
    v0 = Lift_39338(stack, sp);
L57308:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_57312(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 152;
    int v0, v1, v2, v3, v4, v5;
    v0 = Lift_39988(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(4))));
    v0 = (sp + 128);
    v1 = Lift_40397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 128)));
    if (((*(float *)((sp + 52)))) != (LiftFloat(0))) goto L57344;
    *(int *)((sp + 60)) = 0;
    *(int *)((sp + 64)) = 0;
    *(int *)((sp + 68)) = 0;
    goto L57420;
L57344:
    *(int *)((sp + 48)) = 0;
L57347:
    *(int *)((sp + 140)) = (*(int *)(35024032));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)((sp + 60)))))) & (DATA_MASK & ~3)) = ((((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(25))))) & DATA_MASK))))))))) + (((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(26))))) & DATA_MASK))))))))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    if (((*(int *)((sp + 48)))) < (3)) goto L57347;
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) + ((*(float *)((sp + 52))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(27))))) & DATA_MASK))))))))));
L57420:
    if (((*(int *)(35023940))) != (0)) goto L57464;
    *(int *)((sp + 48)) = 0;
L57427:
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)((sp + 60)))))) & (DATA_MASK & ~3)) = (((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(26))))) & DATA_MASK)))))))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    if (((*(int *)((sp + 48)))) < (3)) goto L57427;
    goto L57525;
L57464:
    *(int *)((sp + 48)) = 0;
L57467:
    *(int *)((sp + 140)) = (*(int *)(35024032));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)((sp + 60)))))) & (DATA_MASK & ~3)) = ((((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023892))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(25))))) & DATA_MASK))))))))) + (((*(float *)((sp + 52))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) << ((2) & 31))))) + (unsigned)(35023904))))) & DATA_MASK))) * ((float)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(26))))) & DATA_MASK))))))))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    if (((*(int *)((sp + 48)))) < (3)) goto L57467;
L57525:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) <= (0)) goto L57538;
    *(int *)((sp + 68)) = 1116471296;
    goto L57549;
L57538:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(25))))) & DATA_MASK))))))) >= (0)) goto L57549;
    *(int *)((sp + 68)) = -1031012352;
L57549:
    *(int *)((sp + 60)) = 0;
    *(int *)((sp + 64)) = 0;
    *(int *)((sp + 132)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 136)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 136)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 136)));
    LiftCopy((sp + 36), (sp + 60), 12);
    *(int *)((sp + 140)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 140))) * (*(float *)((sp + 140)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 144);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 144)));
    if (((*(float *)((sp + 56)))) == (LiftFloat(0))) goto L57641;
    *(float *)((sp + 148)) = (LiftFloat(1065353216) / (*(float *)((sp + 56))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 148))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 148))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 148))));
L57641:
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = (*(int *)(21228));
    v0 = Lift_40275(stack, sp);
    CELL(sp + 8) = (sp + 72);
    *(int *)((sp + 140)) = (*(int *)(35024032));
    *(int *)((sp + 144)) = (*(int *)(((*(int *)((sp + 140)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(196))));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(20))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(float *)((sp + 80)))) >= (LiftFloat(1065353216))) goto L57707;
    CELL(sp + 8) = 55142;
    v0 = Lift_5123(stack, sp);
L57707:
    CELL(sp + 8) = 0;
    v0 = Lift_57714(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_57714(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 344;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 248)) = 0;
    *(int *)((sp + 148)) = 0;
    *(int *)((sp + 152)) = 0;
    *(int *)((sp + 156)) = 0;
    *(int *)((sp + 244)) = 4;
    LiftCopy((sp + 252), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    if (((*(int *)((sp + 352)))) == (0)) goto L57917;
    LiftCopy((sp + 148), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    *(float *)((sp + 156)) = ((*(float *)((sp + 156))) - (((float)((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(48))))) & DATA_MASK)))) * (*(float *)(35023928))));
    *(int *)((sp + 264)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (((*(float *)((((int)(((unsigned)((*(int *)((sp + 264)))) + (unsigned)(40))))) & DATA_MASK)) + (*(float *)((sp + 156)))) * LiftFloat(1056964608));
    *(int *)((sp + 260)) = (*(int *)((sp + 156)));
    if (((*(int *)(35023940))) == (0)) goto L57917;
    *(int *)((sp + 276)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 272)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)(35023968))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)(35023972)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)(35023976))));
    if (((*(float *)((sp + 272)))) >= (LiftFloat(0))) goto L57836;
    *(float *)((sp + 272)) = ((*(float *)((sp + 272))) * LiftFloat(1065361605));
    goto L57842;
L57836:
    *(float *)((sp + 272)) = ((*(float *)((sp + 272))) * LiftFloat(1065336456));
L57842:
    *(float *)((sp + 268)) = ((*(float *)(35023968)) * (*(float *)((sp + 272))));
    *(int *)((sp + 280)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 280)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 280)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 268))));
    *(float *)((sp + 268)) = ((*(float *)(35023972)) * (*(float *)((sp + 272))));
    *(int *)((sp + 284)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 268))));
    *(float *)((sp + 268)) = ((*(float *)(35023976)) * (*(float *)((sp + 272))));
    *(int *)((sp + 288)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 288)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 288)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 268))));
L57917:
    *(int *)((sp + 224)) = (*(int *)(35023928));
    if (((*(int *)(35023940))) == (0)) goto L57933;
    *(int *)((sp + 144)) = 1;
    LiftCopy((sp + 36), 35023968, 12);
    goto L57936;
L57933:
    *(int *)((sp + 144)) = 0;
L57936:
    *(int *)((sp + 268)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)(sp + 8) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(40))))) & DATA_MASK))));
    v0 = (sp + 272);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 264)) = (*(int *)((sp + 272)));
    if (((*(float *)((sp + 264)))) == (LiftFloat(0))) goto L58045;
    *(float *)((sp + 264)) = (LiftFloat(1065353216) / (*(float *)((sp + 264))));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 264))));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 264))));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 264))));
    goto L58075;
L58045:
    *(int *)((sp + 280)) = 0;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 280)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 280)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 280)));
L58075:
    *(int *)((sp + 144)) = ((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(1))));
    *(int *)((sp + 240)) = 0;
    goto L59643;
L58086:
    *(int *)((sp + 264)) = (*(int *)(35024032));
    *(int *)((sp + 268)) = (*(int *)(((*(int *)((sp + 264)))) & DATA_MASK));
    *(float *)((sp + 228)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 268)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 224)))));
    *(int *)((sp + 276)) = (*(int *)(((*(int *)((sp + 264)))) & DATA_MASK));
    *(float *)((sp + 232)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(24))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 276)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 224)))));
    *(int *)((sp + 280)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 236)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 280)))) + (unsigned)(28))))) & DATA_MASK)) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 280)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 224)))));
    CELL(sp + 8) = (sp + 164);
    *(int *)((sp + 284)) = (*(int *)(35024032));
    *(int *)((sp + 288)) = (*(int *)(((*(int *)((sp + 284)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 288)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 228);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 288)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(int *)((sp + 164)))) == (0)) goto L58215;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 0;
    return 1;
L58215:
    if (((*(float *)((sp + 172)))) <= (LiftFloat(0))) goto L58226;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), (sp + 176), 12);
L58226:
    if (((*(float *)((sp + 172)))) != (LiftFloat(1065353216))) goto L58232;
    goto L59648;
L58232:
    if (((*(float *)((sp + 196)))) >= (LiftFloat(1050253722))) goto L58296;
    if (((*(float *)((sp + 196)))) <= (LiftFloat(-1097229926))) goto L58296;
    if (((*(int *)((sp + 352)))) == (0)) goto L58296;
    if ((((int)((((*(int *)((sp + 208)))) & (4))))) != (0)) goto L58296;
    if ((((int)((((*(int *)((sp + 208)))) & (2))))) != (0)) goto L58296;
    if ((((int)((((*(int *)((sp + 212)))) & (33554432))))) != (0)) goto L58296;
    *(int *)((sp + 292)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 292)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 292)))) & DATA_MASK))) | (2048))));
    *(int *)((sp + 248)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(96))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 188)));
    *(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(100))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 192)));
L58296:
    CELL(sp + 8) = (*(int *)((sp + 216)));
    v0 = Lift_39253(stack, sp);
    *(float *)((sp + 224)) = ((*(float *)((sp + 224))) - ((*(float *)((sp + 224))) * (*(float *)((sp + 172)))));
    if (((*(int *)((sp + 144)))) < (5)) goto L58349;
    *(int *)((sp + 296)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 300)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    return 1;
L58349:
    *(int *)((sp + 112)) = 0;
    goto L58450;
L58354:
    if ((((((*(float *)((sp + 188))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 192))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 196))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))))) <= (LiftFloat(1065185444))) goto L58444;
    *(int *)((sp + 300)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 188))) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 300)))) + (unsigned)(32))))) & DATA_MASK)));
    *(int *)((sp + 304)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 192))) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 304)))) + (unsigned)(36))))) & DATA_MASK)));
    *(int *)((sp + 308)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 308)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 196))) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 308)))) + (unsigned)(40))))) & DATA_MASK)));
    goto L58455;
L58444:
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(1))));
L58450:
    if (((*(int *)((sp + 112)))) < ((*(int *)((sp + 144))))) goto L58354;
L58455:
    if (((*(int *)((sp + 112)))) >= ((*(int *)((sp + 144))))) goto L58462;
    goto L59637;
L58462:
    LiftCopy(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) * (unsigned)(12))))) + (unsigned)((sp + 36))))), (sp + 188), 12);
    *(int *)((sp + 144)) = ((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(1))));
    *(int *)((sp + 112)) = 0;
    goto L59632;
L58481:
    *(int *)((sp + 296)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 220)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    if (((*(float *)((sp + 220)))) < (LiftFloat(1036831949))) goto L58535;
    goto L59626;
L58535:
    if ((LiftFloat((((*(int *)((sp + 220)))) ^ (int)0x80000000u))) <= ((*(float *)(35024000)))) goto L58546;
    *(int *)(35024000) = ((int)((((*(int *)((sp + 220)))) ^ (int)0x80000000u)));
L58546:
    *(int *)((sp + 312)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 308)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    if (((*(float *)((sp + 308)))) >= (LiftFloat(0))) goto L58606;
    *(float *)((sp + 308)) = ((*(float *)((sp + 308))) * LiftFloat(1065361605));
    goto L58612;
L58606:
    *(float *)((sp + 308)) = ((*(float *)((sp + 308))) * LiftFloat(1065336456));
L58612:
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 116)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 304))));
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 120)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 304))));
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 124)) = ((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 304))));
    *(float *)((sp + 308)) = ((((*(float *)((sp + 148))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 152))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 156))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    if (((*(float *)((sp + 308)))) >= (LiftFloat(0))) goto L58727;
    *(float *)((sp + 308)) = ((*(float *)((sp + 308))) * LiftFloat(1065361605));
    goto L58733;
L58727:
    *(float *)((sp + 308)) = ((*(float *)((sp + 308))) * LiftFloat(1065336456));
L58733:
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 148))) - (*(float *)((sp + 304))));
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 132)) = ((*(float *)((sp + 152))) - (*(float *)((sp + 304))));
    *(float *)((sp + 304)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((sp + 308))));
    *(float *)((sp + 136)) = ((*(float *)((sp + 156))) - (*(float *)((sp + 304))));
    *(int *)((sp + 96)) = 0;
    goto L59609;
L58795:
    if (((*(int *)((sp + 96)))) != ((*(int *)((sp + 112))))) goto L58802;
    goto L59603;
L58802:
    if ((((((*(float *)((sp + 116))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 120))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 124))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))))) < (LiftFloat(1036831949))) goto L58838;
    goto L59603;
L58838:
    *(float *)((sp + 312)) = ((((*(float *)((sp + 116))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 120))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 124))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    if (((*(float *)((sp + 312)))) >= (LiftFloat(0))) goto L58884;
    *(float *)((sp + 312)) = ((*(float *)((sp + 312))) * LiftFloat(1065361605));
    goto L58890;
L58884:
    *(float *)((sp + 312)) = ((*(float *)((sp + 312))) * LiftFloat(1065336456));
L58890:
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 116)) = ((*(float *)((sp + 116))) - (*(float *)((sp + 308))));
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) - (*(float *)((sp + 308))));
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 124))) - (*(float *)((sp + 308))));
    *(float *)((sp + 312)) = ((((*(float *)((sp + 128))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 132))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 136))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    if (((*(float *)((sp + 312)))) >= (LiftFloat(0))) goto L58993;
    *(float *)((sp + 312)) = ((*(float *)((sp + 312))) * LiftFloat(1065361605));
    goto L58999;
L58993:
    *(float *)((sp + 312)) = ((*(float *)((sp + 312))) * LiftFloat(1065336456));
L58999:
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) - (*(float *)((sp + 308))));
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 132)) = ((*(float *)((sp + 132))) - (*(float *)((sp + 308))));
    *(float *)((sp + 308)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((sp + 312))));
    *(float *)((sp + 136)) = ((*(float *)((sp + 136))) - (*(float *)((sp + 308))));
    if ((((((*(float *)((sp + 116))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 120))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 124))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))))) < (LiftFloat(0))) goto L59092;
    goto L59603;
L59092:
    *(float *)((sp + 100)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK))));
    *(float *)((sp + 104)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    *(float *)((sp + 108)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))));
    *(int *)((sp + 316)) = (*(int *)((sp + 100)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 316))) * (*(float *)((sp + 316)))) + ((*(float *)((sp + 104))) * (*(float *)((sp + 104))))) + ((*(float *)((sp + 108))) * (*(float *)((sp + 108)))));
    v0 = (sp + 320);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 312)) = (*(int *)((sp + 320)));
    if (((*(float *)((sp + 312)))) == (LiftFloat(0))) goto L59252;
    *(float *)((sp + 312)) = (LiftFloat(1065353216) / (*(float *)((sp + 312))));
    *(float *)((sp + 100)) = ((*(float *)((sp + 100))) * (*(float *)((sp + 312))));
    *(float *)((sp + 104)) = ((*(float *)((sp + 104))) * (*(float *)((sp + 312))));
    *(float *)((sp + 108)) = ((*(float *)((sp + 108))) * (*(float *)((sp + 312))));
L59252:
    *(int *)((sp + 312)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 160)) = ((((*(float *)((sp + 100))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(32))))) & DATA_MASK))) + ((*(float *)((sp + 104))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(36))))) & DATA_MASK)))) + ((*(float *)((sp + 108))) * (*(float *)((((int)(((unsigned)((*(int *)((sp + 312)))) + (unsigned)(40))))) & DATA_MASK))));
    *(float *)((sp + 116)) = ((*(float *)((sp + 100))) * (*(float *)((sp + 160))));
    *(float *)((sp + 120)) = ((*(float *)((sp + 104))) * (*(float *)((sp + 160))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 108))) * (*(float *)((sp + 160))));
    *(float *)((sp + 100)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK))));
    *(float *)((sp + 104)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))));
    *(float *)((sp + 108)) = (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) - ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 112)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 96)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))));
    *(int *)((sp + 324)) = (*(int *)((sp + 100)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 324))) * (*(float *)((sp + 324)))) + ((*(float *)((sp + 104))) * (*(float *)((sp + 104))))) + ((*(float *)((sp + 108))) * (*(float *)((sp + 108)))));
    v0 = (sp + 328);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 320)) = (*(int *)((sp + 328)));
    if (((*(float *)((sp + 320)))) == (LiftFloat(0))) goto L59466;
    *(float *)((sp + 320)) = (LiftFloat(1065353216) / (*(float *)((sp + 320))));
    *(float *)((sp + 100)) = ((*(float *)((sp + 100))) * (*(float *)((sp + 320))));
    *(float *)((sp + 104)) = ((*(float *)((sp + 104))) * (*(float *)((sp + 320))));
    *(float *)((sp + 108)) = ((*(float *)((sp + 108))) * (*(float *)((sp + 320))));
L59466:
    *(float *)((sp + 160)) = ((((*(float *)((sp + 100))) * (*(float *)((sp + 148)))) + ((*(float *)((sp + 104))) * (*(float *)((sp + 152))))) + ((*(float *)((sp + 108))) * (*(float *)((sp + 156)))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 100))) * (*(float *)((sp + 160))));
    *(float *)((sp + 132)) = ((*(float *)((sp + 104))) * (*(float *)((sp + 160))));
    *(float *)((sp + 136)) = ((*(float *)((sp + 108))) * (*(float *)((sp + 160))));
    *(int *)((sp + 140)) = 0;
    goto L59598;
L59511:
    if (((*(int *)((sp + 140)))) == ((*(int *)((sp + 112))))) goto L59521;
    if (((*(int *)((sp + 140)))) != ((*(int *)((sp + 96))))) goto L59523;
L59521:
    goto L59592;
L59523:
    if ((((((*(float *)((sp + 116))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 140)))) * (unsigned)(12))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) + ((*(float *)((sp + 120))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 140)))) * (unsigned)(12))))) + (unsigned)((sp + 40)))))) & DATA_MASK)))) + ((*(float *)((sp + 124))) * (*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 140)))) * (unsigned)(12))))) + (unsigned)((sp + 44)))))) & DATA_MASK))))) < (LiftFloat(1036831949))) goto L59559;
    goto L59592;
L59559:
    *(int *)((sp + 332)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(int *)((sp + 336)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 332)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 336)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 332)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 336)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 332)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 336)));
    return 1;
L59592:
    *(int *)((sp + 140)) = ((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(1))));
L59598:
    if (((*(int *)((sp + 140)))) < ((*(int *)((sp + 144))))) goto L59511;
L59603:
    *(int *)((sp + 96)) = ((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(1))));
L59609:
    if (((*(int *)((sp + 96)))) < ((*(int *)((sp + 144))))) goto L58795;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), (sp + 116), 12);
    LiftCopy((sp + 148), (sp + 128), 12);
    goto L59637;
L59626:
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(1))));
L59632:
    if (((*(int *)((sp + 112)))) < ((*(int *)((sp + 144))))) goto L58481;
L59637:
    *(int *)((sp + 240)) = ((int)(((unsigned)((*(int *)((sp + 240)))) + (unsigned)(1))));
L59643:
    if (((*(int *)((sp + 240)))) < ((*(int *)((sp + 244))))) goto L58086;
L59648:
    if (((*(int *)((sp + 352)))) == (0)) goto L59659;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), (sp + 148), 12);
L59659:
    if (((*(int *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(16))))) & DATA_MASK))) == (0)) goto L59674;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), (sp + 252), 12);
L59674:
    if (((*(int *)((sp + 248)))) != (0)) goto L59693;
    *(int *)((sp + 264)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 264)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 264)))) & DATA_MASK))) & (-2049))));
L59693:
    if (((*(int *)((sp + 240)))) == (0)) goto L59702;
    *(int *)((sp + 264)) = 1;
    goto L59705;
L59702:
    *(int *)((sp + 264)) = 0;
L59705:
    return (*(int *)((sp + 264)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_59710(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 152;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 104)) = 1;
    *(int *)((sp + 108)) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))));
    *(float *)(((*(int *)((sp + 108)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 108)))) & DATA_MASK)) - LiftFloat(1099956224));
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), (*(int *)((sp + 164))), 12);
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), (*(int *)((sp + 168))), 12);
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))));
    *(float *)(((*(int *)((sp + 112)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 112)))) & DATA_MASK)) + LiftFloat(1099956224));
    CELL(sp + 8) = (*(int *)((sp + 160)));
    v0 = (sp + 116);
    v1 = Lift_57714(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 116)))) == (0)) goto L59788;
    *(int *)((sp + 104)) = 0;
    *(int *)((sp + 120)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 120)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 120)))) & DATA_MASK))) | (32))));
L59788:
    LiftCopy((sp + 92), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    *(float *)((sp + 100)) = ((*(float *)((sp + 100))) - LiftFloat(1099956224));
    CELL(sp + 8) = (sp + 36);
    *(int *)((sp + 120)) = (*(int *)(35024032));
    *(int *)((sp + 124)) = (*(int *)(((*(int *)((sp + 120)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(196))));
    CELL(sp + 24) = (sp + 92);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(int *)((sp + 36)))) != (0)) goto L59856;
    if (((*(int *)((sp + 40)))) == (0)) goto L59874;
L59856:
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))));
    *(float *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 128)))) & DATA_MASK)) + LiftFloat(1099956224));
    return 0;
L59874:
    if (((*(float *)((sp + 44)))) >= (LiftFloat(1065353216))) goto L60004;
    *(int *)((sp + 136)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((sp + 132)) = ((((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(32))))) & DATA_MASK)) * (*(float *)((sp + 60)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(36))))) & DATA_MASK)) * (*(float *)((sp + 64))))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(40))))) & DATA_MASK)) * (*(float *)((sp + 68)))));
    if (((*(float *)((sp + 132)))) >= (LiftFloat(0))) goto L59923;
    *(float *)((sp + 132)) = ((*(float *)((sp + 132))) * LiftFloat(1065361605));
    goto L59929;
L59923:
    *(float *)((sp + 132)) = ((*(float *)((sp + 132))) * LiftFloat(1065336456));
L59929:
    *(float *)((sp + 128)) = ((*(float *)((sp + 60))) * (*(float *)((sp + 132))));
    *(int *)((sp + 140)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(32))))) & DATA_MASK)) - (*(float *)((sp + 128))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 64))) * (*(float *)((sp + 132))));
    *(int *)((sp + 144)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(36))))) & DATA_MASK)) - (*(float *)((sp + 128))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 68))) * (*(float *)((sp + 132))));
    *(int *)((sp + 148)) = (*(int *)(((*(int *)(35024032))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(40))))) & DATA_MASK)) - (*(float *)((sp + 128))));
L60004:
    *(int *)((sp + 128)) = ((int)(((unsigned)((*(int *)(35024032))) + (unsigned)(204))));
    *(float *)(((*(int *)((sp + 128)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 128)))) & DATA_MASK)) + LiftFloat(1099956224));
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), (sp + 48), 12);
    CELL(sp + 8) = (sp + 36);
    *(int *)((sp + 132)) = (*(int *)(35024032));
    *(int *)((sp + 136)) = (*(int *)(((*(int *)((sp + 132)))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(20))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(184))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(196))));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(20))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(28))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(224))))) & DATA_MASK)));
    if (((*(int *)((sp + 36)))) != (0)) goto L60083;
    if (((*(int *)((sp + 40)))) == (0)) goto L60087;
L60083:
    return 0;
L60087:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_60091(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3;
    LiftCopy((sp + 24), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    LiftCopy((sp + 36), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = (sp + 48);
    v1 = Lift_57714(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 48)))) != (0)) goto L60121;
    return 1;
L60121:
    LiftCopy((sp + 52), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), 12);
    LiftCopy((sp + 64), ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), 12);
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = (sp + 36);
    CELL(sp + 20) = 18;
    v0 = (sp + 76);
    v1 = Lift_59710(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 76)))) != (0)) goto L60181;
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(20)))), (sp + 52), 12);
    LiftCopy(((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(32)))), (sp + 64), 12);
    *(int *)((sp + 80)) = ((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 80)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 80)))) & DATA_MASK))) | (32))));
L60181:
    if ((((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)(35024032))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) - (*(float *)((sp + 32))))) <= (LiftFloat(1073741824))) goto L60211;
    *(int *)((sp + 52)) = (*(int *)(35024032));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)((((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) - (*(float *)((sp + 32))))))));
L60211:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup8(LiftStack *stack, int sp, int entry)
{
    if (entry == 49028) return Lift_49028(stack, sp);
    if (entry == 49117) return Lift_49117(stack, sp);
    if (entry == 49327) return Lift_49327(stack, sp);
    if (entry == 49652) return Lift_49652(stack, sp);
    if (entry == 49918) return Lift_49918(stack, sp);
    if (entry == 50250) return Lift_50250(stack, sp);
    if (entry == 50309) return Lift_50309(stack, sp);
    if (entry == 50397) return Lift_50397(stack, sp);
    if (entry == 50525) return Lift_50525(stack, sp);
    if (entry == 50746) return Lift_50746(stack, sp);
    if (entry == 53048) return Lift_53048(stack, sp);
    if (entry == 53186) return Lift_53186(stack, sp);
    if (entry == 53352) return Lift_53352(stack, sp);
    if (entry == 53418) return Lift_53418(stack, sp);
    if (entry == 54475) return Lift_54475(stack, sp);
    if (entry == 54981) return Lift_54981(stack, sp);
    if (entry == 55465) return Lift_55465(stack, sp);
    if (entry == 56214) return Lift_56214(stack, sp);
    if (entry == 56335) return Lift_56335(stack, sp);
    if (entry == 56639) return Lift_56639(stack, sp);
    if (entry == 57312) return Lift_57312(stack, sp);
    if (entry == 57714) return Lift_57714(stack, sp);
    if (entry == 59710) return Lift_59710(stack, sp);
    if (entry == 60091) return Lift_60091(stack, sp);
    stack->failed = 1;
    return -1;
}
