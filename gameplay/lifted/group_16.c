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
int Lift_86456(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 176;
    int v0, v1, v2, v3;
    int destination;
    *(int *)((sp + 20)) = 3;
    *(int *)((sp + 164)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK));
    if (((*(int *)((sp + 164)))) < (1)) goto L86568;
    if (((*(int *)((sp + 164)))) > (13)) goto L86568;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 164)))) << ((2) & 31))))) + (unsigned)(27836))))) & DATA_MASK)); goto jump_86482;
L86483:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 24);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)(35139456))) != (7)) goto L86513;
    CELL(sp + 8) = (sp + 24);
    v0 = (sp + 172);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 172)))) == (0)) goto L86513;
    *(int *)((sp + 20)) = 6;
    goto L86571;
L86513:
    *(int *)((sp + 20)) = 4;
    goto L86571;
L86518:
    *(int *)((sp + 20)) = 2;
    goto L86571;
L86523:
    *(int *)((sp + 20)) = 1;
    goto L86571;
L86528:
    *(int *)((sp + 20)) = 2;
    goto L86571;
L86533:
    *(int *)((sp + 20)) = 5;
    goto L86571;
L86538:
    *(int *)((sp + 20)) = 7;
    goto L86571;
L86543:
    *(int *)((sp + 20)) = 3;
    goto L86571;
L86548:
    *(int *)((sp + 20)) = 3;
    goto L86571;
L86553:
    *(int *)((sp + 20)) = 3;
    goto L86571;
L86558:
    *(int *)((sp + 20)) = 1;
    goto L86571;
L86563:
    *(int *)((sp + 20)) = 1;
    goto L86571;
L86568:
    *(int *)((sp + 20)) = 3;
L86571:
    CELL(sp + 8) = 59228;
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = (sp + 172);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 184)));
    CELL(sp + 12) = 59231;
    CELL(sp + 16) = (*(int *)((sp + 172)));
    v0 = Lift_86008(stack, sp);
    return 0;
jump_86482:
    if (destination == 86483) goto L86483;
    if (destination == 86518) goto L86518;
    if (destination == 86523) goto L86523;
    if (destination == 86528) goto L86528;
    if (destination == 86533) goto L86533;
    if (destination == 86538) goto L86538;
    if (destination == 86543) goto L86543;
    if (destination == 86548) goto L86548;
    if (destination == 86553) goto L86553;
    if (destination == 86558) goto L86558;
    if (destination == 86563) goto L86563;
    if (destination == 86571) goto L86571;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_86593(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3;
    if (((*(int *)(35139456))) != (7)) goto L86644;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6760))))) & DATA_MASK))) != (6)) goto L86644;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = (sp + 24);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (1)) goto L86631;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6952))))) & DATA_MASK))) != (0)) goto L86644;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6760))))) & (DATA_MASK & ~3)) = 0;
    goto L86644;
L86631:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6956))))) & DATA_MASK))) != (0)) goto L86644;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6760))))) & (DATA_MASK & ~3)) = 0;
L86644:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L86853;
    *(int *)((sp + 24)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6756))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 28)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6760))))) & DATA_MASK));
    *(int *)((sp + 32)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6624))));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6768))));
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    *(int *)((sp + 36)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6604))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6764))))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1133903872));
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = Lift_86456(stack, sp);
    if (((*(int *)(35139456))) != (7)) goto L86849;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(6600))))) & DATA_MASK))) != (4)) goto L86849;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = (sp + 56);
    v1 = Lift_86232(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 56)));
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = (sp + 60);
    v1 = Lift_86212(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 60)));
    *(int *)((sp + 64)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4948))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4908))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 20) = 18616254;
    v0 = (sp + 68);
    v1 = LiftCall(stack, sp, -317);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4948))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4908))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 20) = 18616254;
    v0 = (sp + 76);
    v1 = LiftCall(stack, sp, -317);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 76)));
    if (((*(int *)((sp + 52)))) <= ((*(int *)((sp + 48))))) goto L86849;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = (sp + 80);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = Lift_108032(stack, sp);
L86849:
    return 1;
L86853:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_86857(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L86867;
    goto L86912;
L86867:
    *(int *)((sp + 20)) = (*(int *)((sp + 36)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(6616))))) & DATA_MASK))) == (LiftFloat(0))) goto L86912;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(6616))))) & DATA_MASK))) <= (((*(float *)(35728236)) - LiftFloat(1092616192)))) goto L86912;
    *(int *)((sp + 24)) = (*(int *)((sp + 36)));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6608))))) & DATA_MASK));
    CELL(sp + 16) = 59225;
    v0 = Lift_110374(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6616))))) & (DATA_MASK & ~3)) = 0;
L86912:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_86914(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 240;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 192);
    v1 = Lift_86055(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 192)))) == (0)) goto L87214;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L87167;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86857(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 5;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1123024896));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6152))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 196)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 204);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 204)));
    if (((*(int *)((sp + 200)))) == (1)) goto L87001;
    if (((*(int *)((sp + 200)))) == (2)) goto L87037;
    goto L87073;
L87001:
    *(int *)((sp + 212)) = (*(int *)((sp + 248)));
    *(float *)((sp + 32)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(4908))))) & DATA_MASK)) - (*(float *)(35137708)));
    *(float *)((sp + 36)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(4912))))) & DATA_MASK)) - (*(float *)(35137712)));
    *(float *)((sp + 40)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(4916))))) & DATA_MASK)) - (*(float *)(35137716)));
    goto L87082;
L87037:
    *(int *)((sp + 216)) = (*(int *)((sp + 248)));
    *(float *)((sp + 32)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(4908))))) & DATA_MASK)) - (*(float *)(35137764)));
    *(float *)((sp + 36)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(4912))))) & DATA_MASK)) - (*(float *)(35137768)));
    *(float *)((sp + 40)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(4916))))) & DATA_MASK)) - (*(float *)(35137772)));
    goto L87082;
L87073:
    *(int *)((sp + 32)) = 1148829696;
    *(int *)((sp + 36)) = 1148829696;
    *(int *)((sp + 40)) = 1148829696;
L87082:
    *(int *)((sp + 212)) = (*(int *)((sp + 32)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 212))) * (*(float *)((sp + 212)))) + ((*(float *)((sp + 36))) * (*(float *)((sp + 36))))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40)))));
    v0 = (sp + 216);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 216)))) >= (LiftFloat(1124073472))) goto L87130;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 220);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    v0 = Lift_108032(stack, sp);
    goto L87136;
L87130:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6692))))) & (DATA_MASK & ~3)) = 0;
L87136:
    CELL(sp + 8) = 59228;
    CELL(sp + 12) = 1;
    v0 = (sp + 220);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = 59231;
    CELL(sp + 16) = (*(int *)((sp + 220)));
    v0 = Lift_86008(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = -1;
    CELL(sp + 16) = 59215;
    v0 = Lift_110374(stack, sp);
    goto L88392;
L87167:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6152))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L88392;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 196);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 196)))) != (1)) goto L87195;
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6952))))) & DATA_MASK));
    goto L87202;
L87195:
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6956))))) & DATA_MASK));
L87202:
    if (((*(int *)((sp + 20)))) != (0)) goto L88392;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6152))))) & (DATA_MASK & ~3)) = 0;
    goto L88392;
L87214:
    *(int *)((sp + 196)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(6600))))) & DATA_MASK))) != (2)) goto L87259;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L87259;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 48);
    v0 = Lift_122306(stack, sp);
    CELL(sp + 8) = (sp + 48);
    v0 = (sp + 200);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 200)))) != (0)) goto L87259;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
L87259:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 200);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 200)))) != (1)) goto L87291;
    *(int *)((sp + 204)) = (*(int *)((sp + 248)));
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6952))))) & DATA_MASK))) << ((1) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6956))))) & DATA_MASK))))));
    goto L87310;
L87291:
    *(int *)((sp + 204)) = (*(int *)((sp + 248)));
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6956))))) & DATA_MASK))) << ((1) & 31))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6952))))) & DATA_MASK))))));
L87310:
    if (((*(int *)((sp + 20)))) != (1)) goto L87497;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & DATA_MASK))))) >= ((*(float *)(35728236)))) goto L88392;
    *(int *)((sp + 204)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6600))))) & DATA_MASK))) != (3)) goto L87350;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6668))))) & DATA_MASK))) == ((*(int *)(35137808)))) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6668))))) & DATA_MASK))) == ((*(int *)(35137752)))) goto L88392;
L87350:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 208);
    v1 = Lift_96843(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 188)) = (*(int *)((sp + 208)));
    *(int *)((sp + 212)) = (*(int *)((sp + 188)));
    if (((*(int *)((sp + 212)))) < (0)) goto L88392;
    *(int *)((sp + 216)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(6600))))) & DATA_MASK))) != (2)) goto L87388;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(6604))))) & DATA_MASK))) == ((*(int *)((sp + 212))))) goto L88392;
L87388:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 220)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6604))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 188)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6748))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6172))))) & (DATA_MASK & ~3)) = 1065353216;
    *(int *)((sp + 224)) = (*(int *)((sp + 248)));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 16) = 59206;
    v0 = Lift_110374(stack, sp);
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(7012))))) & (DATA_MASK & ~3)) = 1121976320;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L88392;
L87497:
    if (((*(int *)((sp + 20)))) != (2)) goto L87680;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & DATA_MASK))))) >= ((*(float *)(35728236)))) goto L88392;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 204);
    v1 = Lift_97046(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 188)) = (*(int *)((sp + 204)));
    if (((*(int *)((sp + 188)))) < (0)) goto L87525;
L87525:
    *(int *)((sp + 208)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (6)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L88392;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 212)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    v0 = (sp + 216);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 216)))) & (32767)))))) * LiftFloat(939524352))) >= (LiftFloat(1056964608))) goto L87625;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 4;
    goto L87631;
L87625:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 6;
L87631:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = 0;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 220);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    v0 = Lift_108032(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L88392;
L87680:
    if (((*(int *)((sp + 20)))) != (3)) goto L87931;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & DATA_MASK))))) >= ((*(float *)(35728236)))) goto L88392;
    *(int *)((sp + 204)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6600))))) & DATA_MASK))) == (6)) goto L88392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88392;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 208);
    v1 = Lift_96843(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 188)) = (*(int *)((sp + 208)));
    if (((*(int *)((sp + 188)))) < (0)) goto L87835;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 212)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6604))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 188)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6748))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6172))))) & (DATA_MASK & ~3)) = 1065353216;
    *(int *)((sp + 216)) = (*(int *)((sp + 248)));
    CELL(sp + 8) = (*(int *)((sp + 216)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 16) = 59206;
    v0 = Lift_110374(stack, sp);
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(7012))))) & (DATA_MASK & ~3)) = 1121976320;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L88392;
L87835:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 212)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    v0 = (sp + 216);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((((float)(((int)((((*(int *)((sp + 216)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1073741824)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 6;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1127481344));
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 220);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = (*(int *)((sp + 220)));
    v0 = Lift_108032(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L88392;
L87931:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 204);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 204)))) == (0)) goto L87944;
    goto L88392;
L87944:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L87965;
    *(int *)((sp + 208)) = ((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))));
    *(float *)(((*(int *)((sp + 208)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 208)))) & DATA_MASK)) + LiftFloat(1114636288));
L87965:
    *(int *)((sp + 208)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L87989;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L87989;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
L87989:
    *(int *)((sp + 212)) = (*(int *)((sp + 248)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (6)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) == (14)) goto L88070;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6600))))) & DATA_MASK))) != (15)) goto L88072;
L88070:
    goto L88392;
L88072:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 216);
    v1 = Lift_86593(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 216)))) == (0)) goto L88085;
    goto L88392;
L88085:
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & DATA_MASK))))) <= ((*(float *)(35728236)))) goto L88096;
    goto L88392;
L88096:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6164))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L88106;
    goto L88392;
L88106:
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 220);
    v1 = Lift_92991(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 220)))) >= (LiftFloat(1112014848))) goto L88119;
    goto L88392;
L88119:
    v0 = (sp + 224);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((((float)(((int)((((*(int *)((sp + 224)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1073741824)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6752))))) & DATA_MASK))) & (3))))) == (0)) goto L88171;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6752))))) & DATA_MASK))) & (2))))) == (0)) goto L88163;
    *(int *)((sp + 28)) = 1060320051;
    goto L88166;
L88163:
    *(int *)((sp + 28)) = 1045220557;
L88166:
    *(int *)((sp + 44)) = 1063675494;
    goto L88177;
L88171:
    *(int *)((sp + 28)) = 1053609165;
    *(int *)((sp + 44)) = 1060320051;
L88177:
    v0 = (sp + 228);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 24)) = (((float)(((int)((((*(int *)((sp + 228)))) & (32767)))))) * LiftFloat(939524352));
    if (((*(float *)((sp + 24)))) >= ((*(float *)((sp + 28))))) goto L88262;
    if (((*(int *)(35137776))) == (0)) goto L88262;
    if (((*(int *)(35137720))) == (0)) goto L88262;
    *(int *)((sp + 232)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 4;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 236);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    CELL(sp + 12) = (*(int *)((sp + 236)));
    v0 = Lift_108032(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    goto L88382;
L88262:
    if (((*(float *)((sp + 24)))) >= ((*(float *)((sp + 44))))) goto L88361;
    if (((*(int *)(35137776))) == (0)) goto L88361;
    if (((*(int *)(35137720))) == (0)) goto L88361;
    *(int *)((sp + 232)) = (*(int *)((sp + 248)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 232)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = (sp + 236);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 236)))) != (1)) goto L88320;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137764;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L88332;
L88320:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137708;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L88332:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 3;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6144))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
    goto L88382;
L88361:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6164))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1114636288));
    CELL(sp + 8) = (*(int *)((sp + 248)));
    v0 = Lift_86456(stack, sp);
L88382:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
L88392:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_88394(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 12);
    v1 = Lift_86055(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 12)))) == (0)) goto L88466;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L88466;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_86857(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 5;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1123024896));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6152))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_86456(stack, sp);
L88466:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_88468(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 216;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 176)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(6600))))) & DATA_MASK))) != (2)) goto L88514;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L88514;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 32);
    v0 = Lift_122306(stack, sp);
    CELL(sp + 8) = (sp + 32);
    v0 = (sp + 180);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 180)))) != (0)) goto L88514;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
L88514:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6960))))) & DATA_MASK))) != (1)) goto L88847;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & DATA_MASK))))) >= ((*(float *)(35728236)))) goto L89476;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88661;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 180);
    v1 = Lift_96843(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 172)) = (*(int *)((sp + 180)));
    if (((*(int *)((sp + 172)))) < (0)) goto L88661;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 184)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6604))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 172)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6748))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6172))))) & (DATA_MASK & ~3)) = 1065353216;
    *(int *)((sp + 188)) = (*(int *)((sp + 224)));
    CELL(sp + 8) = (*(int *)((sp + 188)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 16) = 59206;
    v0 = Lift_110374(stack, sp);
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(7012))))) & (DATA_MASK & ~3)) = 1121976320;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L89476;
L88661:
    *(int *)((sp + 180)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) == (14)) goto L88742;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) != (15)) goto L88744;
L88742:
    goto L89476;
L88744:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L89476;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 184)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 188);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 188)))) != (1)) goto L88802;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137708;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L88814;
L88802:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137764;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L88814:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 13;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L89476;
L88847:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6960))))) & DATA_MASK))) != (2)) goto L89028;
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & DATA_MASK))))) >= ((*(float *)(35728236)))) goto L89476;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 180);
    v1 = Lift_97046(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 172)) = (*(int *)((sp + 180)));
    if (((*(int *)((sp + 172)))) < (0)) goto L88878;
L88878:
    *(int *)((sp + 184)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L88917;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L88917;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L88917;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L88917;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) != (10)) goto L88919;
L88917:
    goto L89476;
L88919:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L89476;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86857(stack, sp);
    *(int *)((sp + 188)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 192);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 192)))) != (1)) goto L88977;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137764;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L88989;
L88977:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137708;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L88989:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 3;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6144))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
    goto L89476;
L89028:
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 180);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 180)))) == (0)) goto L89041;
    goto L89476;
L89041:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L89062;
    *(int *)((sp + 184)) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))));
    *(float *)(((*(int *)((sp + 184)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 184)))) & DATA_MASK)) + LiftFloat(1114636288));
L89062:
    *(int *)((sp + 184)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L89086;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L89086;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
L89086:
    *(int *)((sp + 188)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (6)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) == (14)) goto L89174;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(6600))))) & DATA_MASK))) != (15)) goto L89176;
L89174:
    goto L89476;
L89176:
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 192);
    v1 = Lift_86593(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 192)))) == (0)) goto L89189;
    goto L89476;
L89189:
    if ((((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & DATA_MASK))))) <= ((*(float *)(35728236)))) goto L89200;
    goto L89476;
L89200:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6164))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L89210;
    goto L89476;
L89210:
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 196);
    v1 = Lift_92991(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 196)))) >= (LiftFloat(1112014848))) goto L89223;
    goto L89476;
L89223:
    v0 = (sp + 200);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((((float)(((int)((((*(int *)((sp + 200)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1073741824)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6752))))) & DATA_MASK))) & (3))))) == (0)) goto L89275;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6752))))) & DATA_MASK))) & (2))))) == (0)) goto L89267;
    *(int *)((sp + 24)) = 1060320051;
    goto L89270;
L89267:
    *(int *)((sp + 24)) = 1045220557;
L89270:
    *(int *)((sp + 28)) = 1063675494;
    goto L89281;
L89275:
    *(int *)((sp + 24)) = 1053609165;
    *(int *)((sp + 28)) = 1060320051;
L89281:
    v0 = (sp + 204);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 20)) = (((float)(((int)((((*(int *)((sp + 204)))) & (32767)))))) * LiftFloat(939524352));
    if (((*(float *)((sp + 20)))) >= ((*(float *)((sp + 24))))) goto L89346;
    if (((*(int *)(35137664))) == (0)) goto L89346;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 4;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    goto L89466;
L89346:
    if (((*(float *)((sp + 20)))) >= ((*(float *)((sp + 28))))) goto L89445;
    if (((*(int *)(35137776))) == (0)) goto L89445;
    if (((*(int *)(35137720))) == (0)) goto L89445;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 212);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 212)))) != (1)) goto L89404;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137764;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L89416;
L89404:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137708;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L89416:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 3;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6144))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    goto L89466;
L89445:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6164))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1114636288));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
L89466:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6620))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(35728236)) + LiftFloat(1084227584))))));
L89476:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_89478(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_89481(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 32);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) == (0)) goto L89495;
    goto L89942;
L89495:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L89516;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6744))));
    *(float *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 36)))) & DATA_MASK)) + LiftFloat(1114636288));
L89516:
    *(int *)((sp + 36)) = (*(int *)((sp + 76)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (5)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (6)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (14)) goto L89604;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) != (15)) goto L89606;
L89604:
    goto L89942;
L89606:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 40);
    v1 = Lift_86593(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) == (0)) goto L89619;
    goto L89942;
L89619:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6164))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L89629;
    goto L89942;
L89629:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 44);
    v1 = Lift_92991(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 44)))) >= (LiftFloat(1112014848))) goto L89642;
    goto L89942;
L89642:
    v0 = (sp + 48);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((((float)(((int)((((*(int *)((sp + 48)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1073741824)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6752))))) & DATA_MASK))) & (3))))) == (0)) goto L89694;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6752))))) & DATA_MASK))) & (2))))) == (0)) goto L89686;
    *(int *)((sp + 24)) = 1060320051;
    goto L89689;
L89686:
    *(int *)((sp + 24)) = 1045220557;
L89689:
    *(int *)((sp + 28)) = 1063675494;
    goto L89700;
L89694:
    *(int *)((sp + 24)) = 1053609165;
    *(int *)((sp + 28)) = 1060320051;
L89700:
    v0 = (sp + 52);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 20)) = (((float)(((int)((((*(int *)((sp + 52)))) & (32767)))))) * LiftFloat(939524352));
    if (((*(float *)((sp + 20)))) >= ((*(float *)((sp + 24))))) goto L89822;
    if (((*(int *)(35137608))) == (0)) goto L89822;
    if (((*(int *)(35137552))) == (0)) goto L89822;
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 60);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 60)))) != (1)) goto L89771;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137540;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L89783;
L89771:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137596;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L89783:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 13;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 64);
    v1 = Lift_86178(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = Lift_108032(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_86456(stack, sp);
    goto L89942;
L89822:
    if (((*(float *)((sp + 20)))) >= ((*(float *)((sp + 28))))) goto L89921;
    if (((*(int *)(35137608))) == (0)) goto L89921;
    if (((*(int *)(35137552))) == (0)) goto L89921;
    *(int *)((sp + 56)) = (*(int *)((sp + 76)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 60);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 60)))) != (1)) goto L89880;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137596;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L89892;
L89880:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137540;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L89892:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 3;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6144))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_86456(stack, sp);
    goto L89942;
L89921:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(6164))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1114636288));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_86456(stack, sp);
L89942:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_89944(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = (sp + 20);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (1)) goto L89970;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137540;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L89982;
L89970:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137596;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L89982:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 12;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1123024896));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6160))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = Lift_86456(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90011(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90014(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 216;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 176);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 176)))) == (0)) goto L90028;
    goto L90559;
L90028:
    *(int *)((sp + 180)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6600))))) & DATA_MASK))) != (2)) goto L90057;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6612))))) & DATA_MASK))) != (0)) goto L90057;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 36);
    v0 = Lift_122306(stack, sp);
L90057:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6760))))) & DATA_MASK))) == (0)) goto L90078;
    *(int *)((sp + 184)) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))));
    *(float *)(((*(int *)((sp + 184)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 184)))) & DATA_MASK)) + LiftFloat(1114636288));
L90078:
    *(int *)((sp + 184)) = (*(int *)((sp + 224)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (1)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (8)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (9)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (12)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (10)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) == (14)) goto L90159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6600))))) & DATA_MASK))) != (15)) goto L90161;
L90159:
    goto L90559;
L90161:
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 188);
    v1 = Lift_86593(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 188)))) == (0)) goto L90174;
    goto L90559;
L90174:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6164))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L90184;
    goto L90559;
L90184:
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 192);
    v1 = Lift_92991(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 192)))) >= (LiftFloat(1112014848))) goto L90197;
    goto L90559;
L90197:
    v0 = (sp + 196);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((((float)(((int)((((*(int *)((sp + 196)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1073741824)));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 200);
    v1 = Lift_97492(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 200)));
    if (((*(int *)((sp + 20)))) < (0)) goto L90233;
L90233:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & DATA_MASK))) == (2)) goto L90348;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 204);
    v1 = Lift_97383(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 204)));
    if (((*(int *)((sp + 20)))) < (0)) goto L90348;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6604))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6748))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6172))))) & (DATA_MASK & ~3)) = 1065353216;
    *(int *)((sp + 212)) = (*(int *)((sp + 224)));
    CELL(sp + 8) = (*(int *)((sp + 212)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 212)))) + (unsigned)(6604))))) & DATA_MASK));
    CELL(sp + 16) = 59206;
    v0 = Lift_110374(stack, sp);
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(7012))))) & (DATA_MASK & ~3)) = 1121976320;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    goto L90559;
L90348:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6752))))) & DATA_MASK))) & (3))))) == (0)) goto L90379;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6752))))) & DATA_MASK))) & (2))))) == (0)) goto L90371;
    *(int *)((sp + 28)) = 1060320051;
    goto L90374;
L90371:
    *(int *)((sp + 28)) = 1045220557;
L90374:
    *(int *)((sp + 32)) = 1063675494;
    goto L90385;
L90379:
    *(int *)((sp + 28)) = 1053609165;
    *(int *)((sp + 32)) = 1060320051;
L90385:
    v0 = (sp + 204);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 24)) = (((float)(((int)((((*(int *)((sp + 204)))) & (32767)))))) * LiftFloat(939524352));
    if (((*(float *)((sp + 24)))) >= ((*(float *)((sp + 28))))) goto L90439;
    if (((*(int *)(35137608))) == (0)) goto L90439;
    if (((*(int *)(35137552))) == (0)) goto L90439;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_89944(stack, sp);
    goto L90559;
L90439:
    if (((*(float *)((sp + 24)))) >= ((*(float *)((sp + 32))))) goto L90538;
    if (((*(int *)(35137608))) == (0)) goto L90538;
    if (((*(int *)(35137552))) == (0)) goto L90538;
    *(int *)((sp + 208)) = (*(int *)((sp + 224)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(6608))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6612))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = (sp + 212);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 212)))) != (1)) goto L90497;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137596;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
    goto L90509;
L90497:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6624))));
    CELL(sp + 12) = 35137540;
    CELL(sp + 16) = 56;
    v0 = LiftCall(stack, sp, -102);
L90509:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 3;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6744))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1142292480));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6144))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
    goto L90559;
L90538:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6600))))) & (DATA_MASK & ~3)) = 0;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(6164))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1114636288));
    CELL(sp + 8) = (*(int *)((sp + 224)));
    v0 = Lift_86456(stack, sp);
L90559:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90561(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90564(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    if (((*(int *)((sp + 24)))) == (0)) goto L90581;
    if (((*(int *)(35139456))) != (7)) goto L90591;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_88394(stack, sp);
    goto L90591;
L90581:
    if (((*(int *)(35139456))) != (7)) goto L90591;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_86914(stack, sp);
L90591:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(6616))))) & (DATA_MASK & ~3)) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90599(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 96;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 104)));
    v0 = (sp + 88);
    v1 = LiftCall(stack, sp, -308);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 88)));
    if (((*(int *)((sp + 40)))) == (0)) goto L90620;
    return (*(int *)((sp + 40)));
L90620:
    LiftCopy((sp + 28), (*(int *)((sp + 104))), 12);
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) + LiftFloat(1092616192));
    CELL(sp + 8) = (*(int *)((sp + 104)));
    CELL(sp + 12) = (sp + 28);
    CELL(sp + 16) = (sp + 48);
    CELL(sp + 20) = 0;
    CELL(sp + 24) = 10;
    v0 = (sp + 92);
    v1 = LiftCall(stack, sp, -309);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 92)));
    if (((*(int *)((sp + 44)))) <= (0)) goto L90658;
    return (*(int *)((sp + 48)));
L90658:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90662(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1052;
    int v0, v1, v2;
    *(int *)((sp + 1044)) = (*(int *)((sp + 1060)));
    if (((*(int *)((sp + 1044)))) < (0)) goto L90675;
    if (((*(int *)((sp + 1044)))) < (64)) goto L90686;
L90675:
    CELL(sp + 8) = 3;
    CELL(sp + 12) = 59173;
    v0 = Lift_120431(stack, sp);
    return 59151;
L90686:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 1060)))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = 59149;
    v0 = (sp + 1048);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 1064)));
    CELL(sp + 12) = (*(int *)((sp + 1048)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 1068)))) - (unsigned)(1))));
    v0 = LiftCall(stack, sp, -103);
    *(unsigned char *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1068)))) - (unsigned)(1))))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = 0;
    CELL(sp + 8) = (*(int *)((sp + 1064)));
    v0 = Lift_70241(stack, sp);
    return (*(int *)((sp + 1064)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90740(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1052;
    int v0, v1, v2;
    *(int *)((sp + 1044)) = (*(int *)((sp + 1060)));
    if (((*(int *)((sp + 1044)))) < (0)) goto L90753;
    if (((*(int *)((sp + 1044)))) < (64)) goto L90764;
L90753:
    CELL(sp + 8) = 3;
    CELL(sp + 12) = 59116;
    v0 = Lift_120431(stack, sp);
    return 59151;
L90764:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 1060)))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = 59110;
    v0 = (sp + 1048);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 1064)));
    CELL(sp + 12) = (*(int *)((sp + 1048)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 1068)))) - (unsigned)(1))));
    v0 = LiftCall(stack, sp, -103);
    *(unsigned char *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1068)))) - (unsigned)(1))))) + (unsigned)((*(int *)((sp + 1064)))))))) & DATA_MASK) = 0;
    return (*(int *)((sp + 1064)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90812(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1056;
    int v0, v1, v2, v3;
    if (((*(int *)(35122560))) != (0)) goto L90827;
    CELL(sp + 8) = 59096;
    v0 = (sp + 1048);
    v1 = LiftCall(stack, sp, -7);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35122560) = (*(int *)((sp + 1048)));
L90827:
    *(int *)((sp + 20)) = 0;
    goto L90884;
L90832:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 59149;
    v0 = (sp + 1048);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 1048)));
    CELL(sp + 12) = (*(int *)((sp + 1064)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 1052);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1052)))) != (0)) goto L90878;
    return (*(int *)((sp + 20)));
L90878:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L90884:
    if (((*(int *)((sp + 20)))) >= ((*(int *)(35122560)))) goto L90893;
    if (((*(int *)((sp + 20)))) < (64)) goto L90832;
L90893:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90897(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1060;
    int v0, v1, v2, v3;
    if (((*(int *)(35122564))) != (0)) goto L90912;
    CELL(sp + 8) = 59096;
    v0 = (sp + 1048);
    v1 = LiftCall(stack, sp, -7);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)(35122564) = (*(int *)((sp + 1048)));
L90912:
    *(int *)((sp + 20)) = 0;
    goto L90985;
L90917:
    CELL(sp + 8) = (*(int *)((sp + 1068)));
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = (sp + 1048);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1048)))) != (0)) goto L90933;
    goto L90979;
L90933:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 59149;
    v0 = (sp + 1052);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 1052)));
    CELL(sp + 12) = (*(int *)((sp + 1072)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 1056);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1056)))) != (0)) goto L90979;
    return (*(int *)((sp + 20)));
L90979:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L90985:
    if (((*(int *)((sp + 20)))) >= ((*(int *)(35122564)))) goto L90994;
    if (((*(int *)((sp + 20)))) < (64)) goto L90917;
L90994:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_90998(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    goto L91135;
L91001:
    *(int *)((sp + 8)) = 0;
    goto L91097;
L91006:
    *(int *)((sp + 20)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 20)))) < (97)) goto L91036;
    if (((*(int *)((sp + 20)))) > (122)) goto L91036;
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))))) + (unsigned)(-32))));
    goto L91045;
L91036:
    *(int *)((sp + 12)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))));
L91045:
    *(int *)((sp + 24)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 24)))) < (97)) goto L91075;
    if (((*(int *)((sp + 24)))) > (122)) goto L91075;
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK))))))) + (unsigned)(-32))));
    goto L91084;
L91075:
    *(int *)((sp + 16)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK))))));
L91084:
    if (((*(int *)((sp + 12)))) == ((*(int *)((sp + 16))))) goto L91091;
    goto L91115;
L91091:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L91097:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))))) == (0)) goto L91115;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK))))))) != (0)) goto L91006;
L91115:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK))))))) != (0)) goto L91129;
    return (*(int *)((sp + 36)));
L91129:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
L91135:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))) != (0)) goto L91001;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_91145(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 208;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 216)));
    CELL(sp + 12) = (sp + 25);
    CELL(sp + 16) = 128;
    v0 = Lift_90662(stack, sp);
    *(int *)((sp + 156)) = 0;
    goto L91182;
L91161:
    *(int *)((sp + 168)) = ((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)((sp + 25)))));
    *(unsigned char *)(((*(int *)((sp + 168)))) & DATA_MASK) = ((int)(((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 168)))) & DATA_MASK))))))) & (127))));
    *(int *)((sp + 156)) = ((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(1))));
L91182:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)((sp + 25)))))) & DATA_MASK))))))) != (0)) goto L91161;
    CELL(sp + 8) = (sp + 25);
    CELL(sp + 12) = 59094;
    v0 = (sp + 168);
    v1 = Lift_36520(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 168)));
    goto L91241;
L91204:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    v0 = (sp + 172);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 172)))) + (unsigned)(1))));
    v0 = Lift_36639(stack, sp);
    CELL(sp + 8) = (sp + 25);
    CELL(sp + 12) = 59094;
    v0 = (sp + 172);
    v1 = Lift_36520(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 172)));
L91241:
    if (((*(int *)((sp + 20)))) != (0)) goto L91204;
    CELL(sp + 8) = (sp + 25);
    CELL(sp + 12) = 59092;
    v0 = (sp + 176);
    v1 = Lift_36520(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 160)) = (*(int *)((sp + 176)));
    CELL(sp + 8) = (sp + 25);
    CELL(sp + 12) = 59090;
    v0 = (sp + 180);
    v1 = Lift_36520(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 164)) = (*(int *)((sp + 180)));
    if (((*(int *)((sp + 160)))) == (0)) goto L91334;
    if (((*(int *)((sp + 164)))) == (0)) goto L91334;
    if ((unsigned)((*(int *)((sp + 164)))) <= (unsigned)((*(int *)((sp + 160))))) goto L91309;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(1))));
    v0 = (sp + 184);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 160)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(1))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(1))));
    v0 = Lift_36639(stack, sp);
    goto L91334;
L91309:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(1))));
    v0 = (sp + 184);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 164)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(1))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(1))));
    v0 = Lift_36639(stack, sp);
L91334:
    *(int *)((sp + 184)) = ((int)(((signed char)((*(unsigned char *)((sp + 25)))))));
    if (((*(int *)((sp + 184)))) == (109)) goto L91347;
    if (((*(int *)((sp + 184)))) != (77)) goto L91375;
L91347:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 26)))))))) == (114)) goto L91357;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 26)))))))) != (82)) goto L91375;
L91357:
    CELL(sp + 8) = (sp + 27);
    v0 = (sp + 188);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 25);
    CELL(sp + 12) = (sp + 27);
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(1))));
    v0 = Lift_36639(stack, sp);
L91375:
    *(int *)((sp + 20)) = (sp + 25);
    goto L91479;
L91380:
    *(unsigned char *)((sp + 24)) = (*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK));
    *(int *)((sp + 188)) = ((int)(((signed char)((*(unsigned char *)((sp + 24)))))));
    if (((*(int *)((sp + 188)))) < (97)) goto L91398;
    if (((*(int *)((sp + 188)))) <= (122)) goto L91416;
L91398:
    *(int *)((sp + 192)) = ((int)(((signed char)((*(unsigned char *)((sp + 24)))))));
    if (((*(int *)((sp + 192)))) < (48)) goto L91411;
    if (((*(int *)((sp + 192)))) <= (57)) goto L91416;
L91411:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 24)))))))) != (95)) goto L91424;
L91416:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    goto L91479;
L91424:
    *(int *)((sp + 196)) = ((int)(((signed char)((*(unsigned char *)((sp + 24)))))));
    if (((*(int *)((sp + 196)))) < (65)) goto L91454;
    if (((*(int *)((sp + 196)))) > (90)) goto L91454;
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) + (unsigned)(32))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    goto L91479;
L91454:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    v0 = (sp + 200);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(1))));
    v0 = Lift_36639(stack, sp);
L91479:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) != (0)) goto L91380;
    CELL(sp + 8) = (*(int *)((sp + 220)));
    CELL(sp + 12) = (sp + 25);
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 224)))) - (unsigned)(1))));
    v0 = LiftCall(stack, sp, -103);
    *(unsigned char *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 224)))) - (unsigned)(1))))) + (unsigned)((*(int *)((sp + 220)))))))) & DATA_MASK) = 0;
    return (*(int *)((sp + 220)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_91512(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 1027;
    if (((*(int *)(35139456))) != (7)) goto L91545;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 16);
    v1 = Lift_86090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) != (1)) goto L91539;
    *(int *)((sp + 12)) = ((int)((((*(int *)((sp + 12)))) | (4))));
    goto L91545;
L91539:
    *(int *)((sp + 12)) = ((int)((((*(int *)((sp + 12)))) | (8))));
L91545:
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_91550(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 20)) = (*(int *)((sp + 72)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(164))))) & DATA_MASK))) == (1)) goto L91569;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(164))))) & DATA_MASK))) != (2)) goto L91590;
L91569:
    *(int *)((sp + 24)) = (*(int *)((sp + 72)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6560))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, -417);
    goto L91846;
L91590:
    *(int *)((sp + 32)) = (*(int *)((sp + 72)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(6536))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(4952))));
    v0 = (sp + 36);
    v1 = LiftCall(stack, sp, -559);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 16)))) != (0)) goto L91624;
    *(int *)((sp + 16)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6560))))) & DATA_MASK));
L91624:
    if (((*(int *)((sp + 16)))) != (0)) goto L91631;
    *(int *)((sp + 16)) = 1;
L91631:
    CELL(sp + 8) = 59079;
    v0 = (sp + 40);
    v1 = LiftCall(stack, sp, -7);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) != (1)) goto L91648;
    if (((*(int *)((sp + 16)))) == (27)) goto L91648;
    *(int *)((sp + 16)) = 27;
L91648:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(16))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = (sp + 44);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(328))))))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6560))))) & DATA_MASK))) == ((*(int *)((sp + 16))))) goto L91780;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6192))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((sp + 48)) = 0;
    goto L91702;
L91696:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
L91702:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) * (unsigned)(52))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(432))))) + (unsigned)(4244))))))))) & DATA_MASK))) != (0)) goto L91696;
    if (((*(int *)((sp + 48)))) <= (1)) goto L91780;
    v0 = (sp + 52);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 28)));
    *(int *)((sp + 60)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(156))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(156))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-16711681))))) + (unsigned)(((int)(((unsigned)(((int)(((((int)((((*(int *)((sp + 52)))) % ((*(int *)((sp + 48)))))))) & (255))))) << ((16) & 31))))))));
L91780:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6560))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(6560))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, -417);
    *(int *)((sp + 52)) = (*(int *)((sp + 24)));
    if ((((int)(((unsigned)(((int)((((*(int *)((sp + 52)))) & (-16777216))))) >> ((24) & 31))))) == (0)) goto L91846;
    if ((((int)(((((int)((((*(int *)((sp + 52)))) & (65280))))) >> ((8) & 31))))) != (0)) goto L91846;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(236))))) & DATA_MASK))) & (8))))) != (0)) goto L91846;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 12) = 1048576;
    v0 = LiftCall(stack, sp, -404);
L91846:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_91848(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 100;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 68;
    v0 = LiftCall(stack, sp, -101);
    LiftCopy((sp + 20), ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(36)))), 12);
    LiftCopy((sp + 32), ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(48)))), 12);
    *(int *)((sp + 88)) = 0;
    *(int *)((sp + 52)) = (*(int *)((sp + 88)));
    *(int *)((sp + 48)) = (*(int *)((sp + 88)));
    *(int *)((sp + 44)) = (*(int *)((sp + 88)));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(180))))) & DATA_MASK)))));
    *(int *)((sp + 56)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(12))))) & DATA_MASK));
    *(int *)((sp + 60)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((sp + 64)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(4904))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(84))))) & DATA_MASK))) == (1023)) goto L91930;
    *(int *)((sp + 84)) = ((int)((((*(int *)((sp + 84)))) | (2))));
L91930:
    *(int *)((sp + 92)) = (*(int *)((sp + 108)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(28))))) & DATA_MASK))) & (64))))) == (0)) goto L91956;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(32))))) & DATA_MASK))) <= (0)) goto L91956;
    *(int *)((sp + 84)) = ((int)((((*(int *)((sp + 84)))) | (32))));
L91956:
    *(int *)((sp + 96)) = (*(int *)((sp + 108)));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(28))))) & DATA_MASK))) & (128))))) == (0)) goto L91982;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(32))))) & DATA_MASK))) <= (0)) goto L91982;
    *(int *)((sp + 84)) = ((int)((((*(int *)((sp + 84)))) | (16))));
L91982:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(28))))) & DATA_MASK))) & (1))))) == (0)) goto L91996;
    *(int *)((sp + 68)) = 4;
    goto L91999;
L91996:
    *(int *)((sp + 68)) = 2;
L91999:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(6056))))) & DATA_MASK))) <= (LiftFloat(1056964608))) goto L92012;
    *(int *)((sp + 84)) = ((int)((((*(int *)((sp + 84)))) | (512))));
L92012:
    LiftCopy((sp + 72), ((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(6564)))), 12);
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(6524))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 20);
    v0 = LiftCall(stack, sp, -558);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_92031(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    if (((*(int *)(35139456))) > (3)) goto L92038;
    goto L92225;
L92038:
    *(int *)((sp + 20)) = -1;
    if (((*(int *)((sp + 20)))) < (0)) goto L92225;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6900))));
    v0 = (sp + 28);
    v1 = Lift_90812(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 28)));
    if (((*(int *)((sp + 20)))) == (0)) goto L92154;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))))) & DATA_MASK))) & (2))))) != (0)) goto L92138;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    v0 = (sp + 32);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) == (0)) goto L92095;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    CELL(sp + 16) = 59065;
    v0 = Lift_110374(stack, sp);
    goto L92138;
L92095:
    if (((*(int *)(35124148))) > (3)) goto L92138;
    *(int *)((sp + 36)) = (*(int *)((sp + 52)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (4)) goto L92124;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (13)) goto L92124;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(6600))))) & DATA_MASK))) == (12)) goto L92124;
L92124:
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))));
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) | (2))));
L92138:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-2))));
    goto L92225;
L92154:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))))) & DATA_MASK))) & (1))))) != (0)) goto L92211;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    v0 = (sp + 32);
    v1 = Lift_122324(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) == (0)) goto L92186;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = -1;
    CELL(sp + 16) = 59051;
    v0 = Lift_110374(stack, sp);
    goto L92197;
L92186:
    if (((*(int *)(35124148))) > (3)) goto L92197;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6600))))) & DATA_MASK))) == (3)) goto L92197;
L92197:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))));
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) | (1))));
L92211:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(6752))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-3))));
L92225:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup16(LiftStack *stack, int sp, int entry)
{
    if (entry == 86456) return Lift_86456(stack, sp);
    if (entry == 86593) return Lift_86593(stack, sp);
    if (entry == 86857) return Lift_86857(stack, sp);
    if (entry == 86914) return Lift_86914(stack, sp);
    if (entry == 88394) return Lift_88394(stack, sp);
    if (entry == 88468) return Lift_88468(stack, sp);
    if (entry == 89478) return Lift_89478(stack, sp);
    if (entry == 89481) return Lift_89481(stack, sp);
    if (entry == 89944) return Lift_89944(stack, sp);
    if (entry == 90011) return Lift_90011(stack, sp);
    if (entry == 90014) return Lift_90014(stack, sp);
    if (entry == 90561) return Lift_90561(stack, sp);
    if (entry == 90564) return Lift_90564(stack, sp);
    if (entry == 90599) return Lift_90599(stack, sp);
    if (entry == 90662) return Lift_90662(stack, sp);
    if (entry == 90740) return Lift_90740(stack, sp);
    if (entry == 90812) return Lift_90812(stack, sp);
    if (entry == 90897) return Lift_90897(stack, sp);
    if (entry == 90998) return Lift_90998(stack, sp);
    if (entry == 91145) return Lift_91145(stack, sp);
    if (entry == 91512) return Lift_91512(stack, sp);
    if (entry == 91550) return Lift_91550(stack, sp);
    if (entry == 91848) return Lift_91848(stack, sp);
    if (entry == 92031) return Lift_92031(stack, sp);
    stack->failed = 1;
    return -1;
}
