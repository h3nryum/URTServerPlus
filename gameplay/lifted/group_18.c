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
int Lift_93972(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 59002;
    v0 = Lift_93920(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 58989;
    v0 = Lift_93920(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 58977;
    v0 = Lift_93920(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 58971;
    v0 = Lift_93920(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 58958;
    v0 = Lift_93920(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6068))))) & (DATA_MASK & ~3)) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_94021(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 200;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 152)) = 0;
L94025:
    LiftCopy((sp + 52), ((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(4908)))), 12);
    v0 = (sp + 172);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 148)) = (((float)(((int)((((*(int *)((sp + 172)))) & (32767)))))) * LiftFloat(939524352));
    if (((*(float *)((sp + 148)))) <= (LiftFloat(1048576000))) goto L94103;
    v0 = (sp + 176);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 176)))) & (32767)))))) * LiftFloat(939524352))) >= (LiftFloat(1056964608))) goto L94083;
    v0 = (sp + 180);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) - (((((float)(((int)((((*(int *)((sp + 180)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1145569280)) + LiftFloat(1120403456)));
    goto L94103;
L94083:
    v0 = (sp + 180);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + (((((float)(((int)((((*(int *)((sp + 180)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1145569280)) + LiftFloat(1120403456)));
L94103:
    if (((*(float *)((sp + 148)))) >= (LiftFloat(1061158912))) goto L94162;
    v0 = (sp + 176);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 176)))) & (32767)))))) * LiftFloat(939524352))) >= (LiftFloat(1056964608))) goto L94142;
    v0 = (sp + 180);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) - (((((float)(((int)((((*(int *)((sp + 180)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1145569280)) + LiftFloat(1120403456)));
    goto L94162;
L94142:
    v0 = (sp + 180);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + (((((float)(((int)((((*(int *)((sp + 180)))) & (32767)))))) * LiftFloat(939524352)) * LiftFloat(1145569280)) + LiftFloat(1120403456)));
L94162:
    v0 = (sp + 176);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) + ((((((float)(((int)((((*(int *)((sp + 176)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1119879168)));
    CELL(sp + 8) = (sp + 64);
    *(int *)((sp + 180)) = (*(int *)((sp + 208)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(4908))));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 52);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 1;
    v0 = Lift_120521(stack, sp);
    *(int *)((sp + 184)) = (*(int *)((sp + 208)));
    *(float *)((sp + 36)) = ((*(float *)((sp + 76))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 40)) = ((*(float *)((sp + 80))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 44)) = ((*(float *)((sp + 84))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(4916))))) & DATA_MASK)));
    *(int *)((sp + 188)) = (*(int *)((sp + 36)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 188))) * (*(float *)((sp + 188)))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40))))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 44)))));
    v0 = (sp + 192);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 192)));
    if (((*(float *)((sp + 48)))) == (LiftFloat(0))) goto L94307;
    *(float *)((sp + 196)) = (LiftFloat(1065353216) / (*(float *)((sp + 48))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 196))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 196))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 196))));
L94307:
    if (((*(float *)((sp + 48)))) <= (LiftFloat(1128792064))) goto L94454;
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (((*(float *)((sp + 48))) * (*(float *)((sp + 72)))) - LiftFloat(1109393408)));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (((*(float *)((sp + 48))) * (*(float *)((sp + 72)))) - LiftFloat(1109393408)));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (((*(float *)((sp + 48))) * (*(float *)((sp + 72)))) - LiftFloat(1109393408)));
    *(int *)((sp + 192)) = (*(int *)((sp + 208)));
    *(float *)((sp + 52)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(4908))))) & DATA_MASK)) + (*(float *)((sp + 36))));
    *(float *)((sp + 56)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(4912))))) & DATA_MASK)) + (*(float *)((sp + 40))));
    *(float *)((sp + 60)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(4916))))) & DATA_MASK)) + (*(float *)((sp + 44))));
    *(int *)((sp + 156)) = (*(int *)((sp + 52)));
    *(int *)((sp + 160)) = (*(int *)((sp + 56)));
    *(float *)((sp + 164)) = ((*(float *)((sp + 60))) - LiftFloat(1145569280));
    CELL(sp + 8) = (sp + 64);
    CELL(sp + 12) = (sp + 52);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 156);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 1;
    v0 = Lift_120521(stack, sp);
    if (((*(int *)((sp + 68)))) != (0)) goto L94454;
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) + LiftFloat(1065353216));
    CELL(sp + 8) = (sp + 76);
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 208)))) + (unsigned)(12))))) & DATA_MASK));
    v0 = (sp + 196);
    v1 = LiftCall(stack, sp, -26);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 168)) = (*(int *)((sp + 196)));
    if ((((int)((((*(int *)((sp + 168)))) & (24))))) != (0)) goto L94454;
    LiftCopy((*(int *)((sp + 212))), (sp + 52), 12);
    goto L94468;
L94454:
    *(int *)((sp + 152)) = ((int)(((unsigned)((*(int *)((sp + 152)))) + (unsigned)(1))));
    if (((*(int *)((sp + 152)))) < (10)) goto L94025;
    LiftCopy((*(int *)((sp + 212))), (sp + 52), 12);
L94468:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_94470(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 412;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 36), 27916, 12);
    *(int *)((sp + 356)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6540))))) & DATA_MASK));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6124))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L94552;
    *(int *)((sp + 200)) = (*(int *)((sp + 356)));
    *(int *)((sp + 172)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6544))))) & DATA_MASK));
    LiftCopy((sp + 160), ((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6548)))), 12);
    *(int *)((sp + 176)) = -1056964608;
    *(int *)((sp + 180)) = -1056964608;
    *(int *)((sp + 184)) = -1056964608;
    *(int *)((sp + 188)) = 1090519040;
    *(int *)((sp + 192)) = 1090519040;
    *(int *)((sp + 196)) = 1090519040;
    CELL(sp + 8) = (*(int *)((sp + 424)));
    v0 = Lift_91848(stack, sp);
    CELL(sp + 8) = (sp + 104);
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6524))))) & DATA_MASK));
    CELL(sp + 16) = (sp + 160);
    CELL(sp + 20) = (*(int *)((sp + 428)));
    v0 = LiftCall(stack, sp, -550);
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L94552:
    CELL(sp + 8) = (sp + 104);
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 52;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 2;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 372);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 156)) = (*(int *)((sp + 372)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 37;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 376);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 364)) = (*(int *)((sp + 376)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 36;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 380);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 368)) = (*(int *)((sp + 380)));
    if (((*(float *)((sp + 156)))) >= (LiftFloat(1045220557))) goto L94631;
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L94631:
    CELL(sp + 8) = (*(int *)((sp + 424)));
    v0 = Lift_91848(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 356)));
    CELL(sp + 12) = (sp + 216);
    v0 = Lift_122306(stack, sp);
    *(int *)((sp + 384)) = (*(int *)((sp + 424)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 240))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 384)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 244))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 384)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 248))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(4916))))) & DATA_MASK)));
    *(int *)((sp + 388)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 388))) * (*(float *)((sp + 388)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 392);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 72)) = (*(int *)((sp + 392)));
    if (((*(float *)((sp + 72)))) == (LiftFloat(0))) goto L94740;
    *(float *)((sp + 396)) = (LiftFloat(1065353216) / (*(float *)((sp + 72))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) * (*(float *)((sp + 396))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) * (*(float *)((sp + 396))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) * (*(float *)((sp + 396))));
L94740:
    *(int *)((sp + 76)) = ((int)((((*(int *)((sp + 60)))) ^ (int)0x80000000u)));
    *(int *)((sp + 80)) = ((int)((((*(int *)((sp + 64)))) ^ (int)0x80000000u)));
    *(int *)((sp + 84)) = ((int)((((*(int *)((sp + 68)))) ^ (int)0x80000000u)));
    *(int *)((sp + 92)) = 1;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6120))))) & DATA_MASK))) >= (((*(float *)(35728236)) - LiftFloat(1065353216)))) goto L94823;
    v0 = (sp + 388);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 388)))) & (32767)))))) * LiftFloat(939524352))) >= ((*(float *)((sp + 364))))) goto L94787;
    *(int *)((sp + 92)) = 4;
    goto L94823;
L94787:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6120))))) & DATA_MASK))) >= (((*(float *)(35728236)) - LiftFloat(1065353216)))) goto L94823;
    v0 = (sp + 392);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 392)))) & (32767)))))) * LiftFloat(939524352))) >= ((*(float *)((sp + 368))))) goto L94823;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6120))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + ((*(float *)((sp + 368))) * LiftFloat(1084227584)));
L94823:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6120))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L94834;
    *(int *)((sp + 92)) = 2;
L94834:
    if (((*(int *)((sp + 92)))) != (4)) goto L94878;
    v0 = (sp + 388);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 388)))) & (32767)))))) * LiftFloat(939524352))) >= (LiftFloat(1060320051))) goto L94856;
    *(int *)((sp + 92)) = 1;
    goto L94878;
L94856:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6128))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L94869;
    *(int *)((sp + 92)) = 1;
    goto L94878;
L94869:
    *(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6128))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1065353216));
L94878:
    *(int *)((sp + 388)) = (*(int *)((sp + 424)));
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(160))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(328))))))))) & DATA_MASK))) & (255))))) != (1)) goto L94907;
    *(int *)((sp + 96)) = 0;
    *(int *)((sp + 100)) = 0;
    goto L94913;
L94907:
    *(int *)((sp + 96)) = 1124859904;
    *(int *)((sp + 100)) = 1109393408;
L94913:
    if (((*(float *)((sp + 156)))) > (LiftFloat(1053609165))) goto L94993;
    if (((*(float *)((sp + 72)))) <= (((*(float *)((sp + 96))) + (*(float *)((sp + 100)))))) goto L94952;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6524))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 60);
    CELL(sp + 16) = 1137180672;
    CELL(sp + 20) = (*(int *)((sp + 92)));
    v0 = (sp + 392);
    v1 = LiftCall(stack, sp, -551);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 392)))) == (0)) goto L94952;
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L94952:
    if (((*(float *)((sp + 72)))) >= (((*(float *)((sp + 96))) - (*(float *)((sp + 100)))))) goto L94987;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6524))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 76);
    CELL(sp + 16) = 1137180672;
    CELL(sp + 20) = (*(int *)((sp + 92)));
    v0 = (sp + 392);
    v1 = LiftCall(stack, sp, -551);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 392)))) == (0)) goto L94987;
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L94987:
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L94993:
    *(int *)((sp + 392)) = (*(int *)((sp + 424)));
    *(int *)((sp + 396)) = ((int)(((unsigned)((*(int *)((sp + 392)))) + (unsigned)(6116))));
    *(float *)(((*(int *)((sp + 396)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 396)))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 392)))) + (unsigned)(4904))))) & DATA_MASK)));
    *(float *)((sp + 360)) = (((LiftFloat(1065353216) - (*(float *)((sp + 156)))) * LiftFloat(1045220557)) + LiftFloat(1053609165));
    if (((*(float *)((sp + 156)))) <= (LiftFloat(1060320051))) goto L95049;
    v0 = (sp + 400);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 360)) = ((*(float *)((sp + 360))) + (((((float)(((int)((((*(int *)((sp + 400)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1053609165)));
L95049:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6116))))) & DATA_MASK))) <= ((*(float *)((sp + 360))))) goto L95090;
    v0 = (sp + 400);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 400)))) & (32767)))))) * LiftFloat(939524352))) <= (LiftFloat(1064262697))) goto L95090;
    *(int *)((sp + 404)) = ((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(5980))));
    *(int *)(((*(int *)((sp + 404)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 404)))) & DATA_MASK))) ^ (1))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6116))))) & (DATA_MASK & ~3)) = 0;
L95090:
    *(int *)((sp + 88)) = 0;
L95093:
    *(int *)((sp + 24)) = (*(int *)((sp + 60)));
    *(int *)((sp + 28)) = (*(int *)((sp + 64)));
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 404)) = (*(int *)((sp + 24)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 404))) * (*(float *)((sp + 404)))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28))))) + ((*(float *)((sp + 32))) * (*(float *)((sp + 32)))));
    v0 = (sp + 408);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 400)) = (*(int *)((sp + 408)));
    if (((*(float *)((sp + 400)))) == (LiftFloat(0))) goto L95165;
    *(float *)((sp + 400)) = (LiftFloat(1065353216) / (*(float *)((sp + 400))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 400))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 400))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * (*(float *)((sp + 400))));
L95165:
    *(float *)((sp + 48)) = (((*(float *)((sp + 28))) * (*(float *)((sp + 44)))) - ((*(float *)((sp + 32))) * (*(float *)((sp + 40)))));
    *(float *)((sp + 52)) = (((*(float *)((sp + 32))) * (*(float *)((sp + 36)))) - ((*(float *)((sp + 24))) * (*(float *)((sp + 44)))));
    *(float *)((sp + 56)) = (((*(float *)((sp + 24))) * (*(float *)((sp + 40)))) - ((*(float *)((sp + 28))) * (*(float *)((sp + 36)))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(5980))))) & DATA_MASK))) & (1))))) == (0)) goto L95228;
    *(int *)((sp + 48)) = ((int)((((*(int *)((sp + 48)))) ^ (int)0x80000000u)));
    *(int *)((sp + 52)) = ((int)((((*(int *)((sp + 52)))) ^ (int)0x80000000u)));
    *(int *)((sp + 56)) = ((int)((((*(int *)((sp + 56)))) ^ (int)0x80000000u)));
L95228:
    v0 = (sp + 400);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 400)))) & (32767)))))) * LiftFloat(939524352))) <= (LiftFloat(1063675494))) goto L95264;
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 76))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 80))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 84))));
    goto L95324;
L95264:
    if (((*(float *)((sp + 72)))) <= (((*(float *)((sp + 96))) + (*(float *)((sp + 100)))))) goto L95295;
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 60))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 64))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 68))));
    goto L95324;
L95295:
    if (((*(float *)((sp + 72)))) >= (((*(float *)((sp + 96))) - (*(float *)((sp + 100)))))) goto L95324;
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) + (*(float *)((sp + 76))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) + (*(float *)((sp + 80))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + (*(float *)((sp + 84))));
L95324:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6524))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = 1137180672;
    CELL(sp + 20) = (*(int *)((sp + 92)));
    v0 = (sp + 404);
    v1 = LiftCall(stack, sp, -551);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 404)))) == (0)) goto L95351;
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
    goto L95385;
L95351:
    *(int *)((sp + 408)) = ((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(5980))));
    *(int *)(((*(int *)((sp + 408)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 408)))) & DATA_MASK))) ^ (1))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 424)))) + (unsigned)(6116))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 88)) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))));
    if (((*(int *)((sp + 88)))) < (2)) goto L95093;
    LiftCopy((*(int *)((sp + 420))), (sp + 104), 52);
L95385:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_95387(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2096;
    int v0, v1, v2;
    *(int *)((sp + 2068)) = (*(int *)((sp + 2104)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 2068)))) + (unsigned)(8))))) & DATA_MASK))) < (0)) goto L95406;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 2068)))) + (unsigned)(8))))) & DATA_MASK))) < (64)) goto L95410;
L95406:
    return 0;
L95410:
    *(int *)((sp + 2072)) = (*(int *)((sp + 2108)));
    if (((*(int *)((sp + 2072)))) < (0)) goto L95422;
    if (((*(int *)((sp + 2072)))) < (64)) goto L95426;
L95422:
    return 0;
L95426:
    CELL(sp + 8) = (*(int *)(35139456));
    v0 = (sp + 2076);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2076)))) == (0)) goto L95503;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 2104)))) + (unsigned)(8))))) & DATA_MASK))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 2108)))) + (unsigned)(544))));
    CELL(sp + 12) = (sp + 1044);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -20);
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = 59240;
    v0 = (sp + 2080);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2080)));
    v0 = (sp + 2084);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 1044);
    CELL(sp + 12) = 59240;
    v0 = (sp + 2088);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2088)));
    v0 = (sp + 2092);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2084)))) != ((*(int *)((sp + 2092))))) goto L95503;
    return 1;
L95503:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_95507(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
L95511:
    *(float *)((sp + 16)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    *(int *)((sp + 24)) = (*(int *)((sp + 44)));
    *(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 24)))))))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 24)))))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    *(float *)((sp + 12)) = ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 44)))))))) & DATA_MASK)) - (*(float *)((sp + 16))));
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 44)))))))) & DATA_MASK))) <= ((*(float *)((sp + 16))))) goto L95593;
    if (((*(float *)((sp + 12)))) <= (LiftFloat(1127481344))) goto L95603;
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) - LiftFloat(1135869952));
    goto L95603;
L95593:
    if (((*(float *)((sp + 12)))) >= (LiftFloat(-1020002304))) goto L95603;
    *(float *)((sp + 12)) = ((*(float *)((sp + 12))) + LiftFloat(1135869952));
L95603:
    if (((*(float *)((sp + 12)))) <= (LiftFloat(0))) goto L95618;
    if (((*(float *)((sp + 12)))) <= (((*(float *)((sp + 40))) * LiftFloat(1056964608)))) goto L95630;
    return 0;
L95618:
    if (((*(float *)((sp + 12)))) >= ((LiftFloat((((*(int *)((sp + 40)))) ^ (int)0x80000000u)) * LiftFloat(1056964608)))) goto L95630;
    return 0;
L95630:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (2)) goto L95511;
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_95644(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 396;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 420)));
    CELL(sp + 12) = (sp + 184);
    v0 = Lift_122306(stack, sp);
    *(float *)((sp + 120)) = ((*(float *)((sp + 256))) + (*(float *)((sp + 268))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 260))) + (*(float *)((sp + 272))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 264))) + (*(float *)((sp + 276))));
    *(float *)((sp + 120)) = ((*(float *)((sp + 120))) * LiftFloat(1056964608));
    *(float *)((sp + 124)) = ((*(float *)((sp + 124))) * LiftFloat(1056964608));
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) * LiftFloat(1056964608));
    *(float *)((sp + 120)) = ((*(float *)((sp + 208))) + (*(float *)((sp + 120))));
    *(float *)((sp + 124)) = ((*(float *)((sp + 212))) + (*(float *)((sp + 124))));
    *(float *)((sp + 128)) = ((*(float *)((sp + 216))) + (*(float *)((sp + 128))));
    *(int *)((sp + 368)) = (*(int *)((sp + 408)));
    *(float *)((sp + 172)) = ((*(float *)((sp + 120))) - (*(float *)(((*(int *)((sp + 368)))) & DATA_MASK)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 124))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 368)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 128))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 408)))) + (unsigned)(8))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 172);
    CELL(sp + 12) = (sp + 356);
    v0 = Lift_62944(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 412)));
    CELL(sp + 12) = (*(int *)((sp + 416)));
    CELL(sp + 16) = (sp + 356);
    v0 = (sp + 372);
    v1 = Lift_95507(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 372)))) != (0)) goto L95772;
    return 0;
L95772:
    CELL(sp + 8) = (*(int *)((sp + 408)));
    v0 = (sp + 376);
    v1 = LiftCall(stack, sp, -310);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 352)) = (*(int *)((sp + 376)));
    *(int *)((sp + 348)) = ((int)((((*(int *)((sp + 352)))) & (64))));
    *(int *)((sp + 344)) = ((int)((((*(int *)((sp + 352)))) & (56))));
    *(int *)((sp + 332)) = 0;
    *(int *)((sp + 136)) = 0;
L95801:
    *(int *)((sp + 132)) = 65537;
    *(int *)((sp + 152)) = (*(int *)((sp + 404)));
    *(int *)((sp + 168)) = (*(int *)((sp + 420)));
    LiftCopy((sp + 156), (*(int *)((sp + 408))), 12);
    LiftCopy((sp + 140), (sp + 120), 12);
    CELL(sp + 8) = (sp + 120);
    v0 = (sp + 380);
    v1 = LiftCall(stack, sp, -310);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if ((((int)((((*(int *)((sp + 380)))) & (56))))) == (0)) goto L95837;
    *(int *)((sp + 132)) = ((int)((((*(int *)((sp + 132)))) | (56))));
L95837:
    if (((*(int *)((sp + 344)))) == (0)) goto L95868;
    if ((((int)((((*(int *)((sp + 132)))) & (56))))) != (0)) goto L95862;
    *(int *)((sp + 152)) = (*(int *)((sp + 420)));
    *(int *)((sp + 168)) = (*(int *)((sp + 404)));
    LiftCopy((sp + 156), (sp + 120), 12);
    LiftCopy((sp + 140), (*(int *)((sp + 408))), 12);
L95862:
    *(int *)((sp + 132)) = ((int)((((*(int *)((sp + 132)))) ^ (56))));
L95868:
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (sp + 156);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 140);
    CELL(sp + 28) = (*(int *)((sp + 152)));
    CELL(sp + 32) = (*(int *)((sp + 132)));
    v0 = Lift_120521(stack, sp);
    *(int *)((sp + 324)) = 1065353216;
    if ((((int)((((*(int *)((sp + 112)))) & (56))))) == (0)) goto L95924;
    *(int *)((sp + 132)) = ((int)((((*(int *)((sp + 132)))) & (-57))));
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 140);
    CELL(sp + 28) = (*(int *)((sp + 152)));
    CELL(sp + 32) = (*(int *)((sp + 132)));
    v0 = Lift_120521(stack, sp);
    *(int *)((sp + 324)) = 1056964608;
L95924:
    if (((*(float *)((sp + 44)))) >= (LiftFloat(1065353216))) goto L95933;
    if (((*(int *)((sp + 116)))) != ((*(int *)((sp + 168))))) goto L96177;
L95933:
    CELL(sp + 8) = (sp + 120);
    v0 = (sp + 384);
    v1 = LiftCall(stack, sp, -310);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 340)) = ((int)((((*(int *)((sp + 384)))) & (64))));
    if (((*(int *)((sp + 348)))) == (0)) goto L95997;
    if (((*(int *)((sp + 340)))) == (0)) goto L95997;
    *(int *)((sp + 388)) = (*(int *)((sp + 408)));
    *(float *)((sp + 172)) = ((*(float *)((sp + 48))) - (*(float *)(((*(int *)((sp + 388)))) & DATA_MASK)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 52))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 56))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 408)))) + (unsigned)(8))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 392);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 336)) = (*(int *)((sp + 392)));
    goto L96129;
L95997:
    if (((*(int *)((sp + 348)))) == (0)) goto L96067;
    LiftCopy((sp + 156), (sp + 48), 12);
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (sp + 156);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (*(int *)((sp + 408)));
    CELL(sp + 28) = (*(int *)((sp + 404)));
    CELL(sp + 32) = 64;
    v0 = Lift_120521(stack, sp);
    *(int *)((sp + 388)) = (*(int *)((sp + 408)));
    *(float *)((sp + 172)) = ((*(float *)(((*(int *)((sp + 388)))) & DATA_MASK)) - (*(float *)((sp + 48))));
    *(float *)((sp + 176)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(4))))) & DATA_MASK)) - (*(float *)((sp + 52))));
    *(float *)((sp + 180)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 408)))) + (unsigned)(8))))) & DATA_MASK)) - (*(float *)((sp + 56))));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 392);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 336)) = (*(int *)((sp + 392)));
    goto L96129;
L96067:
    if (((*(int *)((sp + 340)))) == (0)) goto L96126;
    LiftCopy((sp + 140), (sp + 48), 12);
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = (*(int *)((sp + 408)));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 140);
    CELL(sp + 28) = (*(int *)((sp + 404)));
    CELL(sp + 32) = 64;
    v0 = Lift_120521(stack, sp);
    *(float *)((sp + 172)) = ((*(float *)((sp + 140))) - (*(float *)((sp + 48))));
    *(float *)((sp + 176)) = ((*(float *)((sp + 144))) - (*(float *)((sp + 52))));
    *(float *)((sp + 180)) = ((*(float *)((sp + 148))) - (*(float *)((sp + 56))));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 388);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 336)) = (*(int *)((sp + 388)));
    goto L96129;
L96126:
    *(int *)((sp + 336)) = 0;
L96129:
    if ((((*(float *)((sp + 336))) * LiftFloat(981668463))) >= (LiftFloat(1065353216))) goto L96140;
    *(int *)((sp + 388)) = 1065353216;
    goto L96146;
L96140:
    *(float *)((sp + 388)) = ((*(float *)((sp + 336))) * LiftFloat(981668463));
L96146:
    *(float *)((sp + 328)) = (LiftFloat(1065353216) / (*(float *)((sp + 388))));
    *(float *)((sp + 328)) = ((*(float *)((sp + 328))) * (*(float *)((sp + 324))));
    if (((*(float *)((sp + 328)))) <= ((*(float *)((sp + 332))))) goto L96168;
    *(int *)((sp + 332)) = (*(int *)((sp + 328)));
L96168:
    if (((*(float *)((sp + 332)))) < (LiftFloat(1064514355))) goto L96177;
    return (*(int *)((sp + 332)));
L96177:
    if (((*(int *)((sp + 136)))) != (0)) goto L96190;
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) + (*(float *)((sp + 264))));
    goto L96204;
L96190:
    if (((*(int *)((sp + 136)))) != (1)) goto L96204;
    *(float *)((sp + 128)) = ((*(float *)((sp + 128))) + ((*(float *)((sp + 276))) - (*(float *)((sp + 264)))));
L96204:
    *(int *)((sp + 136)) = ((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(1))));
    if (((*(int *)((sp + 136)))) < (3)) goto L95801;
    return (*(int *)((sp + 332)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_96219(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 440;
    int v0, v1, v2, v3, v4, v5;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 46;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 364);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 192)) = (*(int *)((sp + 364)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 45;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 368);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 204)) = (*(int *)((sp + 368)));
    *(int *)((sp + 376)) = (*(int *)((sp + 448)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 376)))) + (unsigned)(5988))))) & DATA_MASK))) <= ((*(int *)((((int)(((unsigned)((*(int *)((sp + 376)))) + (unsigned)(4960))))) & DATA_MASK)))) goto L96280;
    *(int *)((sp + 372)) = 1;
    goto L96283;
L96280:
    *(int *)((sp + 372)) = 0;
L96283:
    *(int *)((sp + 188)) = (*(int *)((sp + 372)));
    *(int *)((sp + 380)) = (*(int *)((sp + 448)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 380)))) + (unsigned)(5988))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 380)))) + (unsigned)(4960))))) & DATA_MASK));
    if (((*(int *)((sp + 452)))) < (0)) goto L96373;
    CELL(sp + 8) = (*(int *)((sp + 452)));
    CELL(sp + 12) = (sp + 224);
    v0 = Lift_122306(stack, sp);
    CELL(sp + 8) = (sp + 224);
    v0 = (sp + 384);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 384)))) == (0)) goto L96327;
    return 0;
L96327:
    *(int *)((sp + 388)) = (*(int *)((sp + 448)));
    *(float *)((sp + 172)) = ((*(float *)((sp + 248))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 252))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 388)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 256))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(4916))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 392);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 220)) = (*(int *)((sp + 392)));
    goto L96376;
L96373:
    *(int *)((sp + 220)) = 0;
L96376:
    *(int *)((sp + 168)) = 0;
    goto L96830;
L96381:
    if (((*(int *)((sp + 168)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(8))))) & DATA_MASK)))) goto L96391;
    goto L96824;
L96391:
    if (((*(int *)((sp + 168)))) != ((*(int *)((sp + 452))))) goto L96398;
    goto L96824;
L96398:
    CELL(sp + 8) = (*(int *)((sp + 168)));
    CELL(sp + 12) = (sp + 28);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 28)))) != (0)) goto L96412;
    goto L96824;
L96412:
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 384);
    v1 = Lift_86252(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 384)))) != (0)) goto L96430;
    if (((*(int *)((sp + 48)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(12))))) & DATA_MASK)))) goto L96432;
L96430:
    goto L96824;
L96432:
    if (((*(float *)((sp + 204)))) >= (LiftFloat(1056964608))) goto L96448;
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 388);
    v1 = Lift_86360(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 388)))) == (0)) goto L96448;
    goto L96824;
L96448:
    if (((*(float *)(35124120))) <= (((*(float *)(35728236)) - LiftFloat(1077936128)))) goto L96488;
    *(float *)((sp + 172)) = ((*(float *)((sp + 52))) - (*(float *)(35124124)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 56))) - (*(float *)(35124128)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 60))) - (*(float *)(35124132)));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 392);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 392)))) >= (LiftFloat(1167663104))) goto L96488;
    goto L96824;
L96488:
    *(int *)((sp + 392)) = (*(int *)((sp + 448)));
    *(float *)((sp + 172)) = ((*(float *)((sp + 52))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 392)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 56))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 392)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 60))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(4916))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 396);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 184)) = (*(int *)((sp + 396)));
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 400);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 400)))) != (0)) goto L96553;
    if (((*(int *)((sp + 452)))) < (0)) goto L96553;
    if (((*(float *)((sp + 184)))) <= ((*(float *)((sp + 220))))) goto L96553;
    goto L96824;
L96553:
    if (((*(float *)((sp + 184)))) <= (((((*(float *)((sp + 192))) * LiftFloat(1165623296)) + LiftFloat(1147207680)) * (((*(float *)((sp + 192))) * LiftFloat(1165623296)) + LiftFloat(1147207680))))) goto L96571;
    goto L96824;
L96571:
    CELL(sp + 8) = (*(int *)((sp + 448)));
    CELL(sp + 12) = (*(int *)((sp + 168)));
    v0 = (sp + 408);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 408)))) == (0)) goto L96587;
    goto L96824;
L96587:
    if (((*(int *)((sp + 452)))) >= (0)) goto L96610;
    if (((*(int *)((sp + 188)))) != (0)) goto L96605;
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 412);
    v1 = Lift_86342(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 412)))) == (0)) goto L96610;
L96605:
    *(int *)((sp + 196)) = 1135869952;
    goto L96633;
L96610:
    if (((*(float *)((sp + 184)))) <= (LiftFloat(1226845760))) goto L96619;
    *(int *)((sp + 416)) = 1226845760;
    goto L96623;
L96619:
    *(int *)((sp + 416)) = (*(int *)((sp + 184)));
L96623:
    *(float *)((sp + 196)) = (LiftFloat(1127481344) - (LiftFloat(1119092736) - ((*(float *)((sp + 416))) * LiftFloat(957339244))));
L96633:
    *(int *)((sp + 416)) = (*(int *)((sp + 448)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 416)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 416)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 416)))) + (unsigned)(6564))));
    CELL(sp + 20) = (*(int *)((sp + 196)));
    CELL(sp + 24) = (*(int *)((sp + 168)));
    v0 = (sp + 420);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 420)));
    if (((*(float *)((sp + 200)))) > (LiftFloat(0))) goto L96673;
    goto L96824;
L96673:
    if (((*(int *)((sp + 452)))) >= (0)) goto L96772;
    if (((*(float *)((sp + 184)))) <= (LiftFloat(1176256512))) goto L96772;
    if (((*(int *)((sp + 188)))) != (0)) goto L96772;
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 424);
    v1 = Lift_86342(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 424)))) != (0)) goto L96772;
    *(int *)((sp + 428)) = (*(int *)((sp + 448)));
    *(float *)((sp + 172)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 428)))) + (unsigned)(4908))))) & DATA_MASK)) - (*(float *)((sp + 52))));
    *(float *)((sp + 176)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 428)))) + (unsigned)(4912))))) & DATA_MASK)) - (*(float *)((sp + 56))));
    *(float *)((sp + 180)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(4916))))) & DATA_MASK)) - (*(float *)((sp + 60))));
    CELL(sp + 8) = (sp + 172);
    CELL(sp + 12) = (sp + 208);
    v0 = Lift_62944(stack, sp);
    CELL(sp + 8) = (sp + 64);
    CELL(sp + 12) = 1119092736;
    CELL(sp + 16) = (sp + 208);
    v0 = (sp + 432);
    v1 = Lift_95507(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 432)))) != (0)) goto L96772;
    CELL(sp + 8) = (*(int *)((sp + 448)));
    CELL(sp + 12) = (*(int *)((sp + 168)));
    v0 = Lift_92489(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 448)));
    v0 = (sp + 436);
    v1 = Lift_93304(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 436)))) == (0)) goto L96772;
    goto L96824;
L96772:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6540))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 452)))) < (0)) goto L96794;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6132))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) - LiftFloat(1073741824));
    goto L96801;
L96794:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6132))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
L96801:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6012))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6136))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 448)))) + (unsigned)(6088))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    return 1;
L96824:
    *(int *)((sp + 168)) = ((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(1))));
L96830:
    if (((*(int *)((sp + 168)))) >= ((*(int *)(35139452)))) goto L96839;
    if (((*(int *)((sp + 168)))) < (64)) goto L96381;
L96839:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_96843(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 192;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    goto L96951;
L96849:
    if (((*(int *)((sp + 28)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(8))))) & DATA_MASK)))) goto L96859;
    goto L96945;
L96859:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 32)))) != (0)) goto L96873;
    goto L96945;
L96873:
    CELL(sp + 8) = (sp + 32);
    v0 = (sp + 176);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 176)))) != (0)) goto L96885;
    goto L96945;
L96885:
    CELL(sp + 8) = (*(int *)((sp + 200)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = (sp + 180);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 180)))) != (0)) goto L96901;
    goto L96945;
L96901:
    *(int *)((sp + 184)) = (*(int *)((sp + 200)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((sp + 28)));
    v0 = (sp + 188);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 172)) = (*(int *)((sp + 188)));
    if (((*(float *)((sp + 172)))) > (LiftFloat(0))) goto L96940;
    goto L96945;
L96940:
    return (*(int *)((sp + 28)));
L96945:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L96951:
    if (((*(int *)((sp + 28)))) >= ((*(int *)(35139452)))) goto L96960;
    if (((*(int *)((sp + 28)))) < (64)) goto L96849;
L96960:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_96964(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 168;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
    goto L97033;
L96970:
    if (((*(int *)((sp + 16)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 176)))) + (unsigned)(8))))) & DATA_MASK)))) goto L96980;
    goto L97027;
L96980:
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = (sp + 20);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 20)))) != (0)) goto L96994;
    goto L97027;
L96994:
    CELL(sp + 8) = (sp + 20);
    v0 = (sp + 160);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 160)))) != (0)) goto L97006;
    goto L97027;
L97006:
    CELL(sp + 8) = (*(int *)((sp + 176)));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = (sp + 164);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 164)))) != (0)) goto L97022;
    goto L97027;
L97022:
    return (*(int *)((sp + 16)));
L97027:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L97033:
    if (((*(int *)((sp + 16)))) >= ((*(int *)(35139452)))) goto L97042;
    if (((*(int *)((sp + 16)))) < (64)) goto L96970;
L97042:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_97046(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 192;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    goto L97154;
L97052:
    if (((*(int *)((sp + 28)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 200)))) + (unsigned)(8))))) & DATA_MASK)))) goto L97062;
    goto L97148;
L97062:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 32)))) != (0)) goto L97076;
    goto L97148;
L97076:
    CELL(sp + 8) = (sp + 32);
    v0 = (sp + 176);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 176)))) != (0)) goto L97088;
    goto L97148;
L97088:
    CELL(sp + 8) = (*(int *)((sp + 200)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = (sp + 180);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 180)))) == (0)) goto L97104;
    goto L97148;
L97104:
    *(int *)((sp + 184)) = (*(int *)((sp + 200)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((sp + 28)));
    v0 = (sp + 188);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 172)) = (*(int *)((sp + 188)));
    if (((*(float *)((sp + 172)))) > (LiftFloat(0))) goto L97143;
    goto L97148;
L97143:
    return (*(int *)((sp + 28)));
L97148:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L97154:
    if (((*(int *)((sp + 28)))) >= ((*(int *)(35139452)))) goto L97163;
    if (((*(int *)((sp + 28)))) < (64)) goto L97052;
L97163:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_97167(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 220;
    int v0, v1, v2, v3, v4;
    if (((*(int *)((sp + 232)))) == (0)) goto L97176;
    *(int *)(((*(int *)((sp + 232)))) & (DATA_MASK & ~3)) = 0;
L97176:
    if (((*(int *)((sp + 236)))) == (0)) goto L97184;
    *(int *)(((*(int *)((sp + 236)))) & (DATA_MASK & ~3)) = 0;
L97184:
    *(int *)((sp + 28)) = 0;
    goto L97372;
L97189:
    if (((*(int *)((sp + 28)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(8))))) & DATA_MASK)))) goto L97199;
    goto L97366;
L97199:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 32)))) != (0)) goto L97213;
    goto L97366;
L97213:
    CELL(sp + 8) = (sp + 32);
    v0 = (sp + 188);
    v1 = Lift_86298(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 188)))) != (0)) goto L97225;
    goto L97366;
L97225:
    *(int *)((sp + 192)) = (*(int *)((sp + 228)));
    *(float *)((sp + 172)) = ((*(float *)((sp + 56))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 176)) = ((*(float *)((sp + 60))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 192)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 180)) = ((*(float *)((sp + 64))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 228)))) + (unsigned)(4916))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 172);
    v0 = (sp + 196);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 200)) = (*(int *)((sp + 240)));
    if (((*(float *)((sp + 196)))) <= (((*(float *)((sp + 200))) * (*(float *)((sp + 200)))))) goto L97279;
    goto L97366;
L97279:
    *(int *)((sp + 204)) = (*(int *)((sp + 228)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 204)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((sp + 28)));
    v0 = (sp + 208);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 184)) = (*(int *)((sp + 208)));
    if (((*(float *)((sp + 184)))) > (LiftFloat(0))) goto L97318;
    goto L97366;
L97318:
    CELL(sp + 8) = (*(int *)((sp + 228)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = (sp + 212);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 212)))) == (0)) goto L97350;
    if (((*(int *)((sp + 232)))) == (0)) goto L97366;
    *(int *)((sp + 216)) = (*(int *)((sp + 232)));
    *(int *)(((*(int *)((sp + 216)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 216)))) & DATA_MASK))) + (unsigned)(1))));
    goto L97366;
L97350:
    if (((*(int *)((sp + 236)))) == (0)) goto L97366;
    *(int *)((sp + 216)) = (*(int *)((sp + 236)));
    *(int *)(((*(int *)((sp + 216)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 216)))) & DATA_MASK))) + (unsigned)(1))));
L97366:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L97372:
    if (((*(int *)((sp + 28)))) >= ((*(int *)(35139452)))) goto L97381;
    if (((*(int *)((sp + 28)))) < (64)) goto L97189;
L97381:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_97383(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 188;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    goto L97479;
L97389:
    if (((*(int *)((sp + 28)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK)))) goto L97399;
    goto L97473;
L97399:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 36);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 36)))) != (0)) goto L97413;
    goto L97473;
L97413:
    CELL(sp + 8) = (*(int *)((sp + 196)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = (sp + 176);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 176)))) != (0)) goto L97429;
    goto L97473;
L97429:
    *(int *)((sp + 180)) = (*(int *)((sp + 196)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((sp + 28)));
    v0 = (sp + 184);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 184)));
    if (((*(float *)((sp + 32)))) > (LiftFloat(0))) goto L97468;
    goto L97473;
L97468:
    return (*(int *)((sp + 28)));
L97473:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L97479:
    if (((*(int *)((sp + 28)))) >= ((*(int *)(35139452)))) goto L97488;
    if (((*(int *)((sp + 28)))) < (64)) goto L97389;
L97488:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_97492(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 188;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    goto L97588;
L97498:
    if (((*(int *)((sp + 28)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 196)))) + (unsigned)(8))))) & DATA_MASK)))) goto L97508;
    goto L97582;
L97508:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 36);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 36)))) != (0)) goto L97522;
    goto L97582;
L97522:
    CELL(sp + 8) = (*(int *)((sp + 196)));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = (sp + 176);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 176)))) == (0)) goto L97538;
    goto L97582;
L97538:
    *(int *)((sp + 180)) = (*(int *)((sp + 196)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((sp + 28)));
    v0 = (sp + 184);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 184)));
    if (((*(float *)((sp + 32)))) > (LiftFloat(0))) goto L97577;
    goto L97582;
L97577:
    return (*(int *)((sp + 28)));
L97582:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L97588:
    if (((*(int *)((sp + 28)))) >= ((*(int *)(35139452)))) goto L97597;
    if (((*(int *)((sp + 28)))) < (64)) goto L97498;
L97597:
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_97601(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1140;
    int v0, v1, v2, v3, v4, v5;
    LiftCopy((sp + 920), 27928, 12);
    LiftCopy((sp + 932), 27940, 12);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6540))))) & DATA_MASK))) >= (0)) goto L97617;
    goto L99604;
L97617:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6540))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 624);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6540))))) & DATA_MASK))) < (64)) goto L97716;
    LiftCopy((sp + 888), (sp + 648), 12);
    *(int *)((sp + 988)) = (*(int *)((sp + 1148)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 988)))) + (unsigned)(6540))))) & DATA_MASK))) == ((*(int *)(35137636)))) goto L97658;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 988)))) + (unsigned)(6540))))) & DATA_MASK))) != ((*(int *)(35137580)))) goto L97664;
L97658:
    *(float *)((sp + 896)) = ((*(float *)((sp + 896))) + LiftFloat(1107296256));
L97664:
    *(int *)((sp + 992)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 888))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 992)))) + (unsigned)(4936))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 892))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 992)))) + (unsigned)(4940))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 896))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4944))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6576))));
    v0 = Lift_62944(stack, sp);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6220)))), (sp + 888), 12);
    goto L99604;
L97716:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 16;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 988);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 796)) = (*(int *)((sp + 988)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 7;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 992);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 768)) = (*(int *)((sp + 992)));
    if (((*(float *)((sp + 796)))) <= (LiftFloat(1064514355))) goto L97808;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 6;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 996);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 916)) = ((*(float *)((sp + 996))) * LiftFloat(1056964608));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6132))))) & DATA_MASK))) <= (((*(float *)(35728236)) - (*(float *)((sp + 916)))))) goto L97795;
    goto L99604;
L97795:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6180))))) & DATA_MASK))) <= (((*(float *)(35728236)) - (*(float *)((sp + 916)))))) goto L97808;
    goto L99604;
L97808:
    *(int *)((sp + 996)) = (*(int *)((sp + 1148)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 996)))) + (unsigned)(6536))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 996)))) + (unsigned)(6560))))) & DATA_MASK));
    CELL(sp + 16) = (sp + 72);
    v0 = LiftCall(stack, sp, -560);
    if (((*(int *)((sp + 76)))) == (2)) goto L97881;
    if (((*(int *)((sp + 76)))) == (3)) goto L97881;
    if (((*(int *)((sp + 76)))) == (20)) goto L97881;
    if (((*(int *)((sp + 76)))) == (5)) goto L97881;
    if (((*(int *)((sp + 76)))) == (8)) goto L97881;
    if (((*(int *)((sp + 76)))) == (9)) goto L97881;
    if (((*(int *)((sp + 76)))) == (15)) goto L97881;
    if (((*(int *)((sp + 76)))) == (19)) goto L97881;
    if (((*(int *)((sp + 76)))) == (17)) goto L97881;
    if (((*(int *)((sp + 76)))) == (21)) goto L97881;
    if (((*(int *)((sp + 76)))) == (22)) goto L97881;
    if (((*(int *)((sp + 76)))) == (26)) goto L97881;
    if (((*(int *)((sp + 76)))) != (25)) goto L97903;
L97881:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 8;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1000);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 768)) = (*(int *)((sp + 1000)));
    goto L97985;
L97903:
    if (((*(int *)((sp + 76)))) != (4)) goto L97929;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1000);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 768)) = (*(int *)((sp + 1000)));
    goto L97985;
L97929:
    if (((*(int *)((sp + 76)))) == (11)) goto L97945;
    if (((*(int *)((sp + 76)))) == (12)) goto L97945;
    if (((*(int *)((sp + 76)))) == (13)) goto L97945;
    if (((*(int *)((sp + 76)))) != (7)) goto L97985;
L97945:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1000);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 768)) = (*(int *)((sp + 1000)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 18;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1004);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 796)) = (*(int *)((sp + 1004)));
L97985:
    if (((*(float *)((sp + 768)))) > (LiftFloat(0))) goto L97992;
    *(int *)((sp + 768)) = 953267991;
L97992:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6540))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 624);
    v0 = Lift_122306(stack, sp);
    *(float *)((sp + 784)) = ((*(float *)((sp + 648))) - (*(float *)((sp + 684))));
    *(float *)((sp + 788)) = ((*(float *)((sp + 652))) - (*(float *)((sp + 688))));
    *(float *)((sp + 792)) = ((*(float *)((sp + 656))) - (*(float *)((sp + 692))));
    *(float *)((sp + 784)) = ((*(float *)((sp + 784))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    *(float *)((sp + 788)) = ((*(float *)((sp + 788))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    *(float *)((sp + 792)) = ((*(float *)((sp + 792))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6140))))) & DATA_MASK))) >= ((*(float *)(35728236)))) goto L98080;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6140))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + LiftFloat(1056964608));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6232)))), (sp + 784), 12);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6244)))), (sp + 648), 12);
L98080:
    if (((*(float *)((sp + 796)))) >= (LiftFloat(1063675494))) goto L98166;
    *(int *)((sp + 1000)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(6244))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(6248))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6252))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 60);
    v0 = (sp + 1004);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1004)))) <= (LiftFloat(1158676480))) goto L98166;
    *(int *)((sp + 1008)) = (*(int *)((sp + 1148)));
    if ((((((*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(6232))))) & DATA_MASK)) * (*(float *)((sp + 784)))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(6236))))) & DATA_MASK)) * (*(float *)((sp + 788))))) + ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(6240))))) & DATA_MASK)) * (*(float *)((sp + 792)))))) >= (LiftFloat(0))) goto L98166;
    *(float *)((sp + 768)) = ((*(float *)((sp + 768))) * LiftFloat(1060320051));
L98166:
    *(int *)((sp + 1000)) = (*(int *)((sp + 1148)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(4936))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(6564))));
    CELL(sp + 20) = 1135869952;
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1000)))) + (unsigned)(6540))))) & DATA_MASK));
    v0 = (sp + 1004);
    v1 = Lift_95644(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 884)) = ((int)(((int)((*(float *)((sp + 1004)))))));
    if (((*(int *)((sp + 884)))) == (0)) goto L99087;
    LiftCopy((sp + 772), (sp + 648), 12);
    *(float *)((sp + 780)) = ((*(float *)((sp + 780))) + LiftFloat(1090519040));
    LiftCopy((sp + 904), ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4908)))), 12);
    *(float *)((sp + 912)) = ((*(float *)((sp + 912))) + ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(180))))) & DATA_MASK)))));
    *(float *)((sp + 912)) = ((*(float *)((sp + 912))) + (*(float *)((sp + 372))));
    CELL(sp + 8) = (sp + 800);
    CELL(sp + 12) = (sp + 904);
    CELL(sp + 16) = (sp + 920);
    CELL(sp + 20) = (sp + 932);
    CELL(sp + 24) = (sp + 772);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    if (((*(float *)((sp + 808)))) > (LiftFloat(1065353216))) goto L98276;
    if (((*(int *)((sp + 880)))) == ((*(int *)((sp + 644))))) goto L98276;
    *(float *)((sp + 780)) = ((*(float *)((sp + 780))) + LiftFloat(1098907648));
L98276:
    if (((*(float *)((sp + 344)))) == (LiftFloat(0))) goto L98794;
    *(int *)((sp + 1008)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 772))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 776))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 780))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4916))))) & DATA_MASK)));
    *(int *)((sp + 1012)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1012))) * (*(float *)((sp + 1012)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1016);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 900)) = (*(int *)((sp + 1016)));
    *(int *)((sp + 1020)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6244))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6248))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6252))))) & DATA_MASK)));
    if (((*(float *)((sp + 900)))) <= (LiftFloat(1120403456))) goto L98392;
    CELL(sp + 8) = (sp + 60);
    v0 = (sp + 1024);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1024)))) < (LiftFloat(1149239296))) goto L98794;
L98392:
    if (((*(float *)((sp + 796)))) <= (LiftFloat(1061997773))) goto L98578;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(164))))) & DATA_MASK))) != (0)) goto L98578;
    *(int *)((sp + 1124)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1124)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1124)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4916))))) & DATA_MASK)));
    *(int *)((sp + 1128)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1128))) * (*(float *)((sp + 1128)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1132);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 900)) = (*(int *)((sp + 1132)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((sp + 684))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((sp + 688))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((sp + 692))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) * (LiftFloat(1065353216) / (*(float *)((sp + 640)))));
    LiftCopy((sp + 1112), (sp + 648), 12);
    *(int *)((sp + 1136)) = 0;
    *(int *)((sp + 984)) = (*(int *)((sp + 1136)));
    *(int *)((sp + 980)) = (*(int *)((sp + 1136)));
    *(int *)((sp + 976)) = (*(int *)((sp + 1136)));
    CELL(sp + 8) = (sp + 1028);
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6540))))) & DATA_MASK));
    CELL(sp + 16) = (sp + 1112);
    CELL(sp + 20) = 4;
    CELL(sp + 24) = 0;
    CELL(sp + 28) = (sp + 60);
    CELL(sp + 32) = (sp + 976);
    CELL(sp + 36) = 0;
    CELL(sp + 40) = ((int)(((int)((((*(float *)((sp + 900))) * LiftFloat(1092616192)) / (*(float *)((sp + 344))))))));
    CELL(sp + 44) = 1036831949;
    CELL(sp + 48) = 0;
    CELL(sp + 52) = 0;
    CELL(sp + 56) = 0;
    v0 = LiftCall(stack, sp, -319);
    LiftCopy((sp + 772), (sp + 1028), 12);
    goto L98794;
L98578:
    if (((*(float *)((sp + 796)))) <= (LiftFloat(1053609165))) goto L98794;
    *(int *)((sp + 1028)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1028)))) + (unsigned)(4908))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1028)))) + (unsigned)(4912))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4916))))) & DATA_MASK)));
    *(int *)((sp + 1032)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1032))) * (*(float *)((sp + 1032)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1036);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 900)) = (*(int *)((sp + 1036)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 648))) - (*(float *)((sp + 684))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 652))) - (*(float *)((sp + 688))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 656))) - (*(float *)((sp + 692))));
    *(int *)((sp + 68)) = 0;
    *(int *)((sp + 1040)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1040))) * (*(float *)((sp + 1040)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1044);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 960)) = (*(int *)((sp + 1044)));
    if (((*(float *)((sp + 960)))) == (LiftFloat(0))) goto L98731;
    *(float *)((sp + 1048)) = (LiftFloat(1065353216) / (*(float *)((sp + 960))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) * (*(float *)((sp + 1048))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) * (*(float *)((sp + 1048))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) * (*(float *)((sp + 1048))));
L98731:
    *(float *)((sp + 960)) = ((*(float *)((sp + 960))) / (*(float *)((sp + 640))));
    *(int *)((sp + 1040)) = (*(int *)((sp + 900)));
    *(int *)((sp + 1044)) = (*(int *)((sp + 960)));
    *(float *)((sp + 772)) = ((*(float *)((sp + 648))) + ((*(float *)((sp + 60))) * (((*(float *)((sp + 1040))) / (*(float *)((sp + 344)))) * (*(float *)((sp + 1044))))));
    *(float *)((sp + 776)) = ((*(float *)((sp + 652))) + ((*(float *)((sp + 64))) * (((*(float *)((sp + 1040))) / (*(float *)((sp + 344)))) * (*(float *)((sp + 1044))))));
    *(float *)((sp + 780)) = ((*(float *)((sp + 656))) + ((*(float *)((sp + 68))) * (((*(float *)((sp + 900))) / (*(float *)((sp + 344)))) * (*(float *)((sp + 960))))));
L98794:
    if (((*(float *)((sp + 796)))) <= (LiftFloat(1058642330))) goto L99004;
    if ((((int)((((*(int *)((sp + 596)))) & (2))))) == (0)) goto L99004;
    if (((*(float *)((sp + 656)))) >= (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4916))))) & DATA_MASK)) + LiftFloat(1098907648)))) goto L99004;
    LiftCopy((sp + 964), (sp + 648), 12);
    *(float *)((sp + 972)) = ((*(float *)((sp + 972))) - LiftFloat(1115684864));
    CELL(sp + 8) = (sp + 800);
    CELL(sp + 12) = (sp + 648);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 964);
    CELL(sp + 28) = (*(int *)((sp + 644)));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    LiftCopy((sp + 948), (sp + 772), 12);
    if (((*(int *)((sp + 804)))) == (0)) goto L98856;
    *(float *)((sp + 956)) = ((*(float *)((sp + 656))) - LiftFloat(1098907648));
    goto L98862;
L98856:
    *(float *)((sp + 956)) = ((*(float *)((sp + 820))) - LiftFloat(1090519040));
L98862:
    CELL(sp + 8) = (sp + 800);
    CELL(sp + 12) = (sp + 904);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 948);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    if ((((*(float *)((sp + 820))) - (*(float *)((sp + 956))))) >= (LiftFloat(0))) goto L98900;
    *(int *)((sp + 1008)) = ((int)(((LiftWord(((*(float *)((sp + 820))) - (*(float *)((sp + 956)))))) ^ (int)0x80000000u)));
    goto L98907;
L98900:
    *(float *)((sp + 1008)) = ((*(float *)((sp + 820))) - (*(float *)((sp + 956))));
L98907:
    if (((*(float *)((sp + 1008)))) >= (LiftFloat(1112014848))) goto L99004;
    *(float *)((sp + 60)) = ((*(float *)((sp + 812))) - (*(float *)((sp + 948))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 816))) - (*(float *)((sp + 952))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 820))) - (*(float *)((sp + 956))));
    CELL(sp + 8) = (sp + 60);
    v0 = (sp + 1012);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1012)))) >= (LiftFloat(1163984896))) goto L99004;
    *(float *)((sp + 60)) = ((*(float *)((sp + 812))) - (*(float *)((sp + 904))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 816))) - (*(float *)((sp + 908))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 820))) - (*(float *)((sp + 912))));
    CELL(sp + 8) = (sp + 60);
    v0 = (sp + 1016);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1016)))) <= (LiftFloat(1176256512))) goto L99004;
    *(float *)((sp + 820)) = ((*(float *)((sp + 820))) + LiftFloat(1065353216));
    CELL(sp + 8) = (sp + 800);
    CELL(sp + 12) = (sp + 812);
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 648);
    CELL(sp + 28) = (*(int *)((sp + 644)));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    if (((*(float *)((sp + 808)))) < (LiftFloat(1065353216))) goto L99004;
    LiftCopy((sp + 772), (sp + 948), 12);
L99004:
    v0 = (sp + 1008);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 772)) = ((*(float *)((sp + 772))) + (((((((float)(((int)((((*(int *)((sp + 1008)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1101004800)) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    v0 = (sp + 1012);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 776)) = ((*(float *)((sp + 776))) + (((((((float)(((int)((((*(int *)((sp + 1012)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1101004800)) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    v0 = (sp + 1016);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 780)) = ((*(float *)((sp + 780))) + (((((((float)(((int)((((*(int *)((sp + 1016)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1092616192)) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    goto L99099;
L99087:
    LiftCopy((sp + 772), ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6548)))), 12);
    *(float *)((sp + 780)) = ((*(float *)((sp + 780))) + LiftFloat(1090519040));
L99099:
    *(float *)((sp + 780)) = ((*(float *)((sp + 780))) + LiftFloat(1073741824));
    if (((*(int *)((sp + 884)))) == (0)) goto L99145;
    CELL(sp + 8) = (sp + 800);
    *(int *)((sp + 1008)) = (*(int *)((sp + 1148)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(4936))));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 772);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6220)))), (sp + 812), 12);
    goto L99151;
L99145:
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6220)))), (sp + 772), 12);
L99151:
    *(int *)((sp + 1008)) = (*(int *)((sp + 1148)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 772))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(4936))))) & DATA_MASK)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 776))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1008)))) + (unsigned)(4940))))) & DATA_MASK)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 780))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(4944))))) & DATA_MASK)));
    if (((*(int *)((sp + 76)))) == (2)) goto L99237;
    if (((*(int *)((sp + 76)))) == (3)) goto L99237;
    if (((*(int *)((sp + 76)))) == (20)) goto L99237;
    if (((*(int *)((sp + 76)))) == (5)) goto L99237;
    if (((*(int *)((sp + 76)))) == (8)) goto L99237;
    if (((*(int *)((sp + 76)))) == (9)) goto L99237;
    if (((*(int *)((sp + 76)))) == (15)) goto L99237;
    if (((*(int *)((sp + 76)))) == (19)) goto L99237;
    if (((*(int *)((sp + 76)))) == (17)) goto L99237;
    if (((*(int *)((sp + 76)))) == (21)) goto L99237;
    if (((*(int *)((sp + 76)))) == (22)) goto L99237;
    if (((*(int *)((sp + 76)))) == (26)) goto L99237;
    if (((*(int *)((sp + 76)))) != (25)) goto L99289;
L99237:
    *(int *)((sp + 1012)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1012))) * (*(float *)((sp + 1012)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1016);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 900)) = (*(int *)((sp + 1016)));
    if (((*(float *)((sp + 900)))) <= (LiftFloat(1125515264))) goto L99274;
    *(int *)((sp + 900)) = 1125515264;
L99274:
    *(float *)((sp + 944)) = (((*(float *)((sp + 900))) * LiftFloat(992920382)) + LiftFloat(1058642330));
    *(float *)((sp + 768)) = ((*(float *)((sp + 768))) * (*(float *)((sp + 944))));
L99289:
    if (((*(float *)((sp + 768)))) >= (LiftFloat(1061997773))) goto L99404;
    *(int *)((sp + 1016)) = (*(int *)((sp + 60)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 1016))) * (*(float *)((sp + 1016)))) + ((*(float *)((sp + 64))) * (*(float *)((sp + 64))))) + ((*(float *)((sp + 68))) * (*(float *)((sp + 68)))));
    v0 = (sp + 1020);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1012)) = (*(int *)((sp + 1020)));
    if (((*(float *)((sp + 1012)))) == (LiftFloat(0))) goto L99354;
    *(float *)((sp + 1012)) = (LiftFloat(1065353216) / (*(float *)((sp + 1012))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) * (*(float *)((sp + 1012))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) * (*(float *)((sp + 1012))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) * (*(float *)((sp + 1012))));
L99354:
    *(int *)((sp + 764)) = 0;
L99357:
    v0 = (sp + 1012);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1016)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 764)))) << ((2) & 31))))) + (unsigned)((sp + 60)))));
    *(float *)(((*(int *)((sp + 1016)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1016)))) & DATA_MASK)) + (((((((float)(((int)((((*(int *)((sp + 1012)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1050253722)) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    *(int *)((sp + 764)) = ((int)(((unsigned)((*(int *)((sp + 764)))) + (unsigned)(1))));
    if (((*(int *)((sp + 764)))) < (3)) goto L99357;
L99404:
    CELL(sp + 8) = (sp + 60);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6576))));
    v0 = Lift_62944(stack, sp);
    v0 = (sp + 1012);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1016)) = ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6576))));
    *(float *)(((*(int *)((sp + 1016)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1016)))) & DATA_MASK)) + ((((*(float *)((sp + 340))) * LiftFloat(1086324736)) * (((((float)(((int)((((*(int *)((sp + 1012)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824))) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    *(int *)((sp + 1020)) = (*(int *)((sp + 1148)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6576))))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6576))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    v0 = (sp + 1024);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1028)) = ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6580))));
    *(float *)(((*(int *)((sp + 1028)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1028)))) & DATA_MASK)) + ((((*(float *)((sp + 336))) * LiftFloat(1086324736)) * (((((float)(((int)((((*(int *)((sp + 1024)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824))) * (LiftFloat(1065353216) - (*(float *)((sp + 768))))));
    *(int *)((sp + 1032)) = (*(int *)((sp + 1148)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1032)))) + (unsigned)(6580))))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)((*(int *)((sp + 1032)))) + (unsigned)(6580))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    if (((*(int *)(35137832))) == (0)) goto L99604;
    if (((*(float *)((sp + 768)))) <= (LiftFloat(1063675494))) goto L99604;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6132))))) & DATA_MASK))) >= (((*(float *)(35728236)) - LiftFloat(1065353216)))) goto L99604;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6576))))) & DATA_MASK))) <= (LiftFloat(1127481344))) goto L99573;
    *(int *)((sp + 1036)) = ((int)(((unsigned)((*(int *)((sp + 1148)))) + (unsigned)(6576))));
    *(float *)(((*(int *)((sp + 1036)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1036)))) & DATA_MASK)) - LiftFloat(1135869952));
L99573:
    *(int *)((sp + 1036)) = (*(int *)((sp + 1148)));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1036)))) + (unsigned)(6564)))), ((int)(((unsigned)((*(int *)((sp + 1036)))) + (unsigned)(6576)))), 12);
    *(int *)((sp + 1040)) = (*(int *)((sp + 1148)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1040)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1040)))) + (unsigned)(6564))));
    v0 = LiftCall(stack, sp, -421);
L99604:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_99606(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1096;
    int v0, v1, v2, v3, v4, v5;
    LiftCopy((sp + 984), 27952, 12);
    LiftCopy((sp + 996), 27964, 12);
    *(int *)((sp + 624)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6540))))) & DATA_MASK));
    CELL(sp + 8) = (*(int *)((sp + 624)));
    CELL(sp + 12) = (sp + 824);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 624)))) < (64)) goto L99665;
    if (((*(int *)((sp + 844)))) == ((*(int *)(35137636)))) goto L99642;
    if (((*(int *)((sp + 844)))) != ((*(int *)(35137580)))) goto L99665;
L99642:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 844)))) * (unsigned)(880))))) + (unsigned)(34092092))))) & DATA_MASK))) == (0)) goto L99665;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 844)))) * (unsigned)(880))))) + (unsigned)(34092092))))) & DATA_MASK))) + (unsigned)(172))))) & DATA_MASK))) != (2)) goto L99665;
    goto L100408;
L99665:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 6;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1012);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 736)) = (*(int *)((sp + 1012)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6132))))) & DATA_MASK))) <= (((*(float *)(35728236)) - (*(float *)((sp + 736)))))) goto L99698;
    goto L100408;
L99698:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6180))))) & DATA_MASK))) <= (((*(float *)(35728236)) - (*(float *)((sp + 736)))))) goto L99711;
    goto L100408;
L99711:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6192))))) & DATA_MASK))) <= (((*(float *)(35728236)) - LiftFloat(1036831949)))) goto L99723;
    goto L100408;
L99723:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6196))))) & DATA_MASK))) <= ((*(float *)(35728236)))) goto L99733;
    goto L100408;
L99733:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 47;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1016);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 968)) = (*(int *)((sp + 1016)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6200))))) & DATA_MASK))) >= ((*(float *)(35728236)))) goto L99811;
    v0 = (sp + 1020);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((((float)(((int)((((*(int *)((sp + 1020)))) & (32767)))))) * LiftFloat(939524352))) <= ((*(float *)((sp + 968))))) goto L99793;
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6196))))) & (DATA_MASK & ~3)) = ((*(float *)(35728236)) + (*(float *)((sp + 968))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6200))))) & (DATA_MASK & ~3)) = 0;
    goto L99811;
L99793:
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6200))))) & (DATA_MASK & ~3)) = (((*(float *)(35728236)) + LiftFloat(1065353216)) - (*(float *)((sp + 968))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6196))))) & (DATA_MASK & ~3)) = 0;
L99811:
    *(int *)((sp + 1020)) = (*(int *)((sp + 1104)));
    *(float *)((sp + 628)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6220))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(4936))))) & DATA_MASK)));
    *(float *)((sp + 632)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(6224))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1020)))) + (unsigned)(4940))))) & DATA_MASK)));
    *(int *)((sp + 1024)) = (*(int *)((sp + 1104)));
    *(float *)((sp + 636)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1024)))) + (unsigned)(6228))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1024)))) + (unsigned)(4944))))) & DATA_MASK)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6560))))) & DATA_MASK))) != (1)) goto L99877;
    CELL(sp + 8) = (sp + 628);
    v0 = (sp + 1028);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1028)))) <= (LiftFloat(1163984896))) goto L99877;
    goto L100408;
L99877:
    CELL(sp + 8) = (sp + 628);
    v0 = (sp + 1028);
    v1 = Lift_65613(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(float *)((sp + 1028)))) >= (LiftFloat(1176256512))) goto L99892;
    *(int *)((sp + 964)) = 1123024896;
    goto L99895;
L99892:
    *(int *)((sp + 964)) = 1112014848;
L99895:
    CELL(sp + 8) = (sp + 628);
    CELL(sp + 12) = (sp + 972);
    v0 = Lift_62944(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6564))));
    CELL(sp + 12) = (*(int *)((sp + 964)));
    CELL(sp + 16) = (sp + 972);
    v0 = (sp + 1032);
    v1 = Lift_95507(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1032)))) != (0)) goto L99922;
    goto L100408;
L99922:
    CELL(sp + 8) = (sp + 740);
    *(int *)((sp + 1036)) = (*(int *)((sp + 1104)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1036)))) + (unsigned)(4936))));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 1036)))) + (unsigned)(6220))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1036)))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 32) = 65537;
    v0 = Lift_120521(stack, sp);
    if (((*(float *)((sp + 748)))) >= (LiftFloat(1065353216))) goto L99964;
    if (((*(int *)((sp + 820)))) == ((*(int *)((sp + 624))))) goto L99964;
    goto L100408;
L99964:
    *(int *)((sp + 1040)) = (*(int *)((sp + 1104)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1040)))) + (unsigned)(6536))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1040)))) + (unsigned)(6560))))) & DATA_MASK));
    CELL(sp + 16) = (sp + 72);
    v0 = LiftCall(stack, sp, -560);
    LiftCopy((sp + 60), ((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(4908)))), 12);
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) + ((float)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(180))))) & DATA_MASK)))));
    *(float *)((sp + 1044)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6568))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1072);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1056)) = (*(int *)((sp + 1072)));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1076);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1064)) = (*(int *)((sp + 1076)));
    *(float *)((sp + 1044)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6564))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1080);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1052)) = (*(int *)((sp + 1080)));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1084);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1060)) = (*(int *)((sp + 1084)));
    *(float *)((sp + 1044)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(6572))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1088);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1048)) = (*(int *)((sp + 1088)));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = (sp + 1092);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1068)) = (*(int *)((sp + 1092)));
    *(float *)((sp + 36)) = ((*(float *)((sp + 1060))) * (*(float *)((sp + 1064))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 1060))) * (*(float *)((sp + 1056))));
    *(int *)((sp + 44)) = ((int)((((*(int *)((sp + 1052)))) ^ (int)0x80000000u)));
    *(float *)((sp + 48)) = (((((*(float *)((sp + 1048))) * LiftFloat(-1082130432)) * (*(float *)((sp + 1052)))) * (*(float *)((sp + 1064)))) + (((*(float *)((sp + 1068))) * LiftFloat(-1082130432)) * LiftFloat((((*(int *)((sp + 1056)))) ^ (int)0x80000000u))));
    *(float *)((sp + 52)) = (((((*(float *)((sp + 1048))) * LiftFloat(-1082130432)) * (*(float *)((sp + 1052)))) * (*(float *)((sp + 1056)))) + (((*(float *)((sp + 1068))) * LiftFloat(-1082130432)) * (*(float *)((sp + 1064)))));
    *(float *)((sp + 56)) = (((*(float *)((sp + 1048))) * LiftFloat(-1082130432)) * (*(float *)((sp + 1060))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) + (((*(float *)((sp + 36))) * (*(float *)((sp + 364)))) + ((*(float *)((sp + 48))) * (*(float *)((sp + 368))))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + (((*(float *)((sp + 40))) * (*(float *)((sp + 364)))) + ((*(float *)((sp + 52))) * (*(float *)((sp + 368))))));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) + ((((*(float *)((sp + 44))) * (*(float *)((sp + 364)))) + ((*(float *)((sp + 56))) * (*(float *)((sp + 368))))) + (*(float *)((sp + 372)))));
    *(float *)((sp + 724)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 36))) * LiftFloat(1148846080)));
    *(float *)((sp + 728)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 40))) * LiftFloat(1148846080)));
    *(float *)((sp + 732)) = ((*(float *)((sp + 68))) + ((*(float *)((sp + 44))) * LiftFloat(1148846080)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 36))) * LiftFloat(-1052770304)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 40))) * LiftFloat(-1052770304)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) + ((*(float *)((sp + 44))) * LiftFloat(-1052770304)));
    CELL(sp + 8) = (sp + 640);
    CELL(sp + 12) = (sp + 60);
    CELL(sp + 16) = (sp + 984);
    CELL(sp + 20) = (sp + 996);
    CELL(sp + 24) = (sp + 724);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    if (((*(int *)((sp + 720)))) < (0)) goto L100319;
    if (((*(int *)((sp + 720)))) >= (64)) goto L100319;
    if (((*(int *)((sp + 720)))) == ((*(int *)((sp + 624))))) goto L100319;
    CELL(sp + 8) = (*(int *)((sp + 1104)));
    CELL(sp + 12) = (*(int *)((sp + 720)));
    v0 = (sp + 1044);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1044)))) == (0)) goto L100319;
    goto L100408;
L100319:
    if (((*(int *)((sp + 720)))) != ((*(int *)((sp + 624))))) goto L100328;
    if (((*(int *)((sp + 624)))) < (64)) goto L100359;
L100328:
    if ((((int)((((*(int *)((sp + 596)))) & (2))))) == (0)) goto L100359;
    if ((((*(float *)((sp + 648))) * LiftFloat(1148846080))) >= ((*(float *)((sp + 588))))) goto L100359;
    *(float *)((sp + 1008)) = ((((float)((*(int *)((sp + 584))))) - ((*(float *)((sp + 648))) * LiftFloat(1140457472))) * LiftFloat(1056964608));
    if (((*(float *)((sp + 1008)))) <= (LiftFloat(0))) goto L100359;
    goto L100408;
L100359:
    if ((((int)((((*(int *)((sp + 248)))) & (1))))) == (0)) goto L100385;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(5980))))) & DATA_MASK))) & (2))))) == (0)) goto L100394;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(8))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, -407);
    goto L100394;
L100385:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(8))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, -407);
L100394:
    *(int *)((sp + 1048)) = ((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)(5980))));
    *(int *)(((*(int *)((sp + 1048)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 1048)))) & DATA_MASK))) ^ (2))));
L100408:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_100410(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1440;
    int v0, v1, v2, v3, v4, v5;
    CELL(sp + 8) = (sp + 296);
    CELL(sp + 12) = 1024;
    v0 = LiftCall(stack, sp, -23);
    CELL(sp + 8) = (sp + 296);
    CELL(sp + 12) = 58950;
    v0 = (sp + 1340);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = (*(int *)((sp + 1340)));
    CELL(sp + 16) = 127;
    v0 = LiftCall(stack, sp, -103);
    *(unsigned char *)((sp + 295)) = 0;
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = 58939;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1344);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1344)))) != (0)) goto L100871;
    LiftCopy((sp + 1348), 27976, 12);
    LiftCopy((sp + 1360), 27988, 12);
    LiftCopy((sp + 1372), 28000, 12);
    *(int *)((sp + 1384)) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(5976))));
    *(int *)(((*(int *)((sp + 1384)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 1384)))) & DATA_MASK))) & (-16777217))));
    *(int *)((sp + 1388)) = (*(int *)((sp + 1448)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1388)))) + (unsigned)(4908))))) & DATA_MASK))) <= ((*(float *)((sp + 1348))))) goto L100526;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1388)))) + (unsigned)(4908))))) & DATA_MASK))) >= ((*(float *)((sp + 1360))))) goto L100526;
    *(int *)((sp + 1392)) = (*(int *)((sp + 1448)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1392)))) + (unsigned)(4912))))) & DATA_MASK))) <= ((*(float *)((sp + 1352))))) goto L100526;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1392)))) + (unsigned)(4912))))) & DATA_MASK))) >= ((*(float *)((sp + 1364))))) goto L100526;
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(4916))))) & DATA_MASK))) >= ((*(float *)((sp + 1356))))) goto L100526;
    goto L100899;
L100526:
    *(int *)((sp + 1320)) = 0;
    *(int *)((sp + 164)) = 0;
    goto L100631;
L100534:
    if (((*(int *)((sp + 164)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(8))))) & DATA_MASK)))) goto L100544;
    goto L100625;
L100544:
    CELL(sp + 8) = (*(int *)((sp + 164)));
    CELL(sp + 12) = (sp + 24);
    v0 = Lift_122306(stack, sp);
    if (((*(int *)((sp + 24)))) != (0)) goto L100558;
    goto L100625;
L100558:
    CELL(sp + 8) = (sp + 24);
    v0 = (sp + 1392);
    v1 = Lift_86252(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1392)))) != (0)) goto L100576;
    if (((*(int *)((sp + 44)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(12))))) & DATA_MASK)))) goto L100578;
L100576:
    goto L100625;
L100578:
    if (((*(float *)((sp + 48)))) <= ((*(float *)((sp + 1348))))) goto L100625;
    if (((*(float *)((sp + 48)))) >= ((*(float *)((sp + 1360))))) goto L100625;
    if (((*(float *)((sp + 52)))) <= ((*(float *)((sp + 1352))))) goto L100625;
    if (((*(float *)((sp + 52)))) >= ((*(float *)((sp + 1364))))) goto L100625;
    if (((*(float *)((sp + 56)))) >= ((*(float *)((sp + 1356))))) goto L100625;
    CELL(sp + 8) = (*(int *)((sp + 1448)));
    CELL(sp + 12) = (*(int *)((sp + 164)));
    v0 = (sp + 1396);
    v1 = Lift_95387(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1396)))) == (0)) goto L100622;
    *(int *)((sp + 1320)) = 0;
    goto L100640;
L100622:
    *(int *)((sp + 1320)) = 1;
L100625:
    *(int *)((sp + 164)) = ((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(1))));
L100631:
    if (((*(int *)((sp + 164)))) >= ((*(int *)(35139452)))) goto L100640;
    if (((*(int *)((sp + 164)))) < (64)) goto L100534;
L100640:
    if (((*(int *)((sp + 1320)))) == (0)) goto L100899;
    *(int *)((sp + 1396)) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(5980))));
    *(int *)(((*(int *)((sp + 1396)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 1396)))) & DATA_MASK))) | (32))));
    *(int *)((sp + 1400)) = (*(int *)((sp + 1448)));
    *(float *)((sp + 1324)) = ((*(float *)((sp + 1372))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1400)))) + (unsigned)(4936))))) & DATA_MASK)));
    *(float *)((sp + 1328)) = ((*(float *)((sp + 1376))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1400)))) + (unsigned)(4940))))) & DATA_MASK)));
    *(float *)((sp + 1332)) = ((*(float *)((sp + 1380))) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(4944))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 1324);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(6576))));
    v0 = Lift_62944(stack, sp);
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(6520))))) & DATA_MASK));
    CELL(sp + 12) = 7;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 1065353216;
    v0 = (sp + 1404);
    v1 = LiftCall(stack, sp, -504);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1336)) = (*(int *)((sp + 1404)));
    v0 = (sp + 1408);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1412)) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(6576))));
    *(float *)(((*(int *)((sp + 1412)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1412)))) & DATA_MASK)) + (((((((float)(((int)((((*(int *)((sp + 1408)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1090519040)) * (LiftFloat(1065353216) - (*(float *)((sp + 1336))))));
    *(int *)((sp + 1416)) = (*(int *)((sp + 1448)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1416)))) + (unsigned)(6576))))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)((*(int *)((sp + 1416)))) + (unsigned)(6576))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    v0 = (sp + 1420);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1424)) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(6580))));
    *(float *)(((*(int *)((sp + 1424)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 1424)))) & DATA_MASK)) + (((((((float)(((int)((((*(int *)((sp + 1420)))) & (32767)))))) * LiftFloat(939524352)) - LiftFloat(1056964608)) * LiftFloat(1073741824)) * LiftFloat(1090519040)) * (LiftFloat(1065353216) - (*(float *)((sp + 1336))))));
    *(int *)((sp + 1428)) = (*(int *)((sp + 1448)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 1428)))) + (unsigned)(6580))))) & (DATA_MASK & ~3)) = (((float)(((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)((*(int *)((sp + 1428)))) + (unsigned)(6580))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535)))))) * LiftFloat(1001652224));
    *(int *)((sp + 1432)) = (*(int *)((sp + 1448)));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 1432)))) + (unsigned)(6564))));
    CELL(sp + 12) = 1101004800;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 1432)))) + (unsigned)(6576))));
    v0 = (sp + 1436);
    v1 = Lift_95507(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1436)))) == (0)) goto L100899;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(8))))) & DATA_MASK));
    v0 = LiftCall(stack, sp, -407);
    goto L100899;
L100871:
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = 58926;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1348);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1348)))) != (0)) goto L100899;
    *(int *)((sp + 1352)) = ((int)(((unsigned)((*(int *)((sp + 1448)))) + (unsigned)(5976))));
    *(int *)(((*(int *)((sp + 1352)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 1352)))) & DATA_MASK))) & (-16777217))));
L100899:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_100901(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 28012;
    v0 = (sp + 16);
    v1 = Lift_65090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) == (0)) goto L100921;
    LiftCopy((*(int *)((sp + 72))), 28024, 12);
    goto L101026;
L100921:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 28036;
    v0 = (sp + 20);
    v1 = Lift_65090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) == (0)) goto L100940;
    LiftCopy((*(int *)((sp + 72))), 28048, 12);
    goto L101026;
L100940:
    *(float *)((sp + 24)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(4))))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 44);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 48);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 48)));
    *(float *)((sp + 24)) = ((*(float *)(((*(int *)((sp + 68)))) & DATA_MASK)) * LiftFloat(1016003125));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 52);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 52)));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 56);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 56)));
    *(float *)(((*(int *)((sp + 72)))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 40))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 36))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 32)))) ^ (int)0x80000000u)));
L101026:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_101028(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 8)) = 34091368;
    *(int *)((sp + 12)) = 0;
    goto L101207;
L101037:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L101046;
    goto L101195;
L101046:
    *(int *)((sp + 16)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 16)))) == (0)) goto L101064;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(4))))) & DATA_MASK))) == ((*(int *)((sp + 16))))) goto L101064;
    goto L101195;
L101064:
    *(int *)((sp + 20)) = (*(int *)((sp + 52)));
    if (((*(int *)((sp + 20)))) == (0)) goto L101082;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(460))))) & DATA_MASK))) == ((*(int *)((sp + 20))))) goto L101082;
    goto L101195;
L101082:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(160))))) & DATA_MASK))) != ((*(int *)((sp + 44))))) goto L101195;
    if (((*(int *)((sp + 56)))) == (0)) goto L101140;
    *(float *)(((*(int *)((sp + 56)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(488))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(436))))) & DATA_MASK)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(492))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(440))))) & DATA_MASK)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(496))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(444))))) & DATA_MASK)));
L101140:
    if (((*(int *)((sp + 60)))) == (0)) goto L101190;
    *(float *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(488))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(448))))) & DATA_MASK)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(492))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(452))))) & DATA_MASK)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(496))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(456))))) & DATA_MASK)));
L101190:
    return (*(int *)((sp + 12)));
L101195:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(880))));
L101207:
    if (((*(int *)((sp + 12)))) < ((*(int *)(34992508)))) goto L101037;
    if (((*(int *)((sp + 56)))) == (0)) goto L101242;
    *(int *)((sp + 16)) = (*(int *)((sp + 56)));
    *(int *)((sp + 20)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
L101242:
    if (((*(int *)((sp + 60)))) == (0)) goto L101272;
    *(int *)((sp + 16)) = (*(int *)((sp + 60)));
    *(int *)((sp + 20)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
L101272:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_101276(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 660;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 168), 28060, 12);
    LiftCopy((sp + 180), 28072, 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 596)) = (*(int *)((sp + 676)));
    *(int *)((sp + 600)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 596)))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 600)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 596)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 600)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 596)))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 600)));
    CELL(sp + 8) = (*(int *)((sp + 672)));
    CELL(sp + 12) = 59110;
    CELL(sp + 16) = (sp + 220);
    CELL(sp + 20) = 128;
    v0 = LiftCall(stack, sp, -312);
    if ((((int)(((signed char)((*(unsigned char *)((sp + 220)))))))) != (0)) goto L101338;
    return 0;
L101338:
    CELL(sp + 8) = (sp + 221);
    v0 = (sp + 604);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 348)) = (*(int *)((sp + 604)));
    if (((*(int *)((sp + 348)))) != (0)) goto L101356;
    return 0;
L101356:
    *(int *)((sp + 608)) = 0;
    *(int *)((sp + 164)) = (*(int *)((sp + 608)));
    *(int *)((sp + 160)) = (*(int *)((sp + 608)));
    *(int *)((sp + 156)) = (*(int *)((sp + 608)));
    CELL(sp + 8) = (*(int *)((sp + 348)));
    CELL(sp + 12) = 4;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = (sp + 132);
    CELL(sp + 24) = (sp + 144);
    v0 = (sp + 612);
    v1 = Lift_101028(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 380)) = (*(int *)((sp + 612)));
    CELL(sp + 8) = (*(int *)((sp + 672)));
    CELL(sp + 12) = 58922;
    CELL(sp + 16) = (sp + 364);
    v0 = LiftCall(stack, sp, -314);
    if (((*(float *)((sp + 364)))) != (LiftFloat(0))) goto L101407;
    *(int *)((sp + 364)) = 1082130432;
L101407:
    CELL(sp + 8) = (*(int *)((sp + 672)));
    CELL(sp + 12) = 58916;
    CELL(sp + 16) = (sp + 388);
    v0 = LiftCall(stack, sp, -314);
    *(int *)((sp + 156)) = 0;
    *(int *)((sp + 160)) = (*(int *)((sp + 388)));
    *(int *)((sp + 164)) = 0;
    CELL(sp + 8) = (sp + 156);
    CELL(sp + 12) = (sp + 40);
    v0 = Lift_100901(stack, sp);
    *(float *)((sp + 196)) = ((*(float *)((sp + 144))) - (*(float *)((sp + 132))));
    *(float *)((sp + 200)) = ((*(float *)((sp + 148))) - (*(float *)((sp + 136))));
    *(float *)((sp + 204)) = ((*(float *)((sp + 152))) - (*(float *)((sp + 140))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 132))) + (*(float *)((sp + 144))));
    *(float *)((sp + 56)) = ((*(float *)((sp + 136))) + (*(float *)((sp + 148))));
    *(float *)((sp + 60)) = ((*(float *)((sp + 140))) + (*(float *)((sp + 152))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) * LiftFloat(1056964608));
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) * LiftFloat(1056964608));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) * LiftFloat(1056964608));
    if (((*(float *)((sp + 40)))) >= (LiftFloat(0))) goto L101505;
    *(int *)((sp + 616)) = ((int)((((*(int *)((sp + 40)))) ^ (int)0x80000000u)));
    goto L101509;
L101505:
    *(int *)((sp + 616)) = (*(int *)((sp + 40)));
L101509:
    if (((*(float *)((sp + 44)))) >= (LiftFloat(0))) goto L101520;
    *(int *)((sp + 620)) = ((int)((((*(int *)((sp + 44)))) ^ (int)0x80000000u)));
    goto L101524;
L101520:
    *(int *)((sp + 620)) = (*(int *)((sp + 44)));
L101524:
    if (((*(float *)((sp + 48)))) >= (LiftFloat(0))) goto L101535;
    *(int *)((sp + 624)) = ((int)((((*(int *)((sp + 48)))) ^ (int)0x80000000u)));
    goto L101539;
L101535:
    *(int *)((sp + 624)) = (*(int *)((sp + 48)));
L101539:
    *(float *)((sp + 64)) = ((((*(float *)((sp + 616))) * (*(float *)((sp + 196)))) + ((*(float *)((sp + 620))) * (*(float *)((sp + 200))))) + ((*(float *)((sp + 624))) * (*(float *)((sp + 204)))));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) * LiftFloat(1056964608));
    CELL(sp + 8) = (*(int *)((sp + 672)));
    CELL(sp + 12) = 58909;
    CELL(sp + 16) = (sp + 384);
    v0 = LiftCall(stack, sp, -314);
    if (((*(float *)((sp + 384)))) == (LiftFloat(0))) goto L102306;
    *(int *)((sp + 628)) = ((int)((((*(int *)((sp + 64)))) ^ (int)0x80000000u)));
    *(float *)((sp + 208)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 628)))));
    *(float *)((sp + 212)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 628)))));
    *(float *)((sp + 216)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 48))) * LiftFloat((((*(int *)((sp + 64)))) ^ (int)0x80000000u))));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(80)))), (sp + 208), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = (sp + 392);
    *(int *)((sp + 632)) = (*(int *)((sp + 668)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 632)))) + (unsigned)(4936))));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 208);
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 632)))) + (unsigned)(12))))) & DATA_MASK));
    CELL(sp + 32) = 100663297;
    v0 = Lift_120521(stack, sp);
    if (((*(float *)((sp + 400)))) >= (LiftFloat(1065353216))) goto L101663;
    if (((*(int *)((sp + 472)))) != ((*(int *)((sp + 380))))) goto L101741;
L101663:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 380)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(4)))), ((int)(((unsigned)((*(int *)((sp + 668)))) + (unsigned)(4908)))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 668)))) + (unsigned)(4948))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1090519040;
    return 1;
L101741:
    CELL(sp + 8) = 4;
    CELL(sp + 12) = (sp + 68);
    CELL(sp + 16) = (sp + 80);
    v0 = LiftCall(stack, sp, -306);
    *(int *)((sp + 36)) = 0;
L101753:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L101834;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L101783;
    *(int *)((sp + 636)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L101792;
L101783:
    *(int *)((sp + 636)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L101792:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L101813;
    *(int *)((sp + 640)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L101822;
L101813:
    *(int *)((sp + 640)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK));
L101822:
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 636))) * (*(float *)((sp + 640)))));
    goto L101904;
L101834:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L101855;
    *(int *)((sp + 636)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L101864;
L101855:
    *(int *)((sp + 636)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L101864:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L101885;
    *(int *)((sp + 640)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L101894;
L101885:
    *(int *)((sp + 640)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK));
L101894:
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 636))) * (*(float *)((sp + 640)))));
L101904:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L101753;
    *(int *)((sp + 636)) = ((int)((((*(int *)((sp + 64)))) ^ (int)0x80000000u)));
    *(float *)((sp + 208)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 636)))));
    *(float *)((sp + 212)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 636)))));
    *(float *)((sp + 216)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 48))) * LiftFloat((((*(int *)((sp + 64)))) ^ (int)0x80000000u))));
    LiftCopy((sp + 352), (sp + 208), 12);
    *(float *)((sp + 360)) = ((*(float *)((sp + 360))) + LiftFloat(1103101952));
    LiftCopy((sp + 368), (sp + 352), 12);
    *(float *)((sp + 376)) = ((*(float *)((sp + 376))) - LiftFloat(1140850688));
    CELL(sp + 8) = (sp + 352);
    CELL(sp + 12) = (sp + 368);
    CELL(sp + 16) = (sp + 92);
    CELL(sp + 20) = (sp + 476);
    CELL(sp + 24) = 10;
    v0 = (sp + 640);
    v1 = LiftCall(stack, sp, -309);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 192)) = (*(int *)((sp + 640)));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 192)))) - (unsigned)(1))));
    goto L102018;
L101994:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 92)))))) & DATA_MASK));
    v0 = (sp + 644);
    v1 = LiftCall(stack, sp, -316);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 644)))) == (0)) goto L102012;
    goto L102022;
L102012:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)(1))));
L102018:
    if (((*(int *)((sp + 36)))) >= (0)) goto L101994;
L102022:
    if (((*(int *)((sp + 36)))) >= (0)) goto L102026;
L102026:
    if (((*(int *)((sp + 36)))) < (0)) goto L102302;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(4)))), ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) * (unsigned)(12))))) + (unsigned)((sp + 476))))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 92)))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((sp + 36)) = 0;
L102092:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102186;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102122;
    *(int *)((sp + 644)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102131;
L102122:
    *(int *)((sp + 644)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102131:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102152;
    *(int *)((sp + 648)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102161;
L102152:
    *(int *)((sp + 648)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK));
L102161:
    *(int *)((sp + 656)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(32))))))));
    *(float *)(((*(int *)((sp + 656)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 656)))) & DATA_MASK)) + ((*(float *)((sp + 644))) * (*(float *)((sp + 648)))));
    goto L102269;
L102186:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102207;
    *(int *)((sp + 644)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102216;
L102207:
    *(int *)((sp + 644)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102216:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102237;
    *(int *)((sp + 648)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102246;
L102237:
    *(int *)((sp + 648)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK));
L102246:
    *(int *)((sp + 656)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(20))))))));
    *(float *)(((*(int *)((sp + 656)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 656)))) & DATA_MASK)) + ((*(float *)((sp + 644))) * (*(float *)((sp + 648)))));
L102269:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L102092;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 380)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    return 1;
L102302:
    return 0;
L102306:
    CELL(sp + 8) = 4;
    CELL(sp + 12) = (sp + 68);
    CELL(sp + 16) = (sp + 80);
    v0 = LiftCall(stack, sp, -306);
    *(int *)((sp + 36)) = 0;
L102318:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102399;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102348;
    *(int *)((sp + 628)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102357;
L102348:
    *(int *)((sp + 628)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102357:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102378;
    *(int *)((sp + 632)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102387;
L102378:
    *(int *)((sp + 632)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 80)))))) & DATA_MASK));
L102387:
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 628))) * (*(float *)((sp + 632)))));
    goto L102469;
L102399:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102420;
    *(int *)((sp + 628)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102429;
L102420:
    *(int *)((sp + 628)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102429:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102450;
    *(int *)((sp + 632)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102459;
L102450:
    *(int *)((sp + 632)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 68)))))) & DATA_MASK));
L102459:
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 628))) * (*(float *)((sp + 632)))));
L102469:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L102318;
    *(int *)((sp + 628)) = ((int)((((*(int *)((sp + 64)))) ^ (int)0x80000000u)));
    *(float *)((sp + 208)) = ((*(float *)((sp + 52))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 628)))));
    *(float *)((sp + 212)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 44))) * (*(float *)((sp + 628)))));
    *(float *)((sp + 216)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 48))) * LiftFloat((((*(int *)((sp + 64)))) ^ (int)0x80000000u))));
    LiftCopy((sp + 352), (sp + 208), 12);
    *(float *)((sp + 360)) = ((*(float *)((sp + 360))) + LiftFloat(1103101952));
    LiftCopy((sp + 368), (sp + 352), 12);
    *(float *)((sp + 376)) = ((*(float *)((sp + 376))) - LiftFloat(1120403456));
    CELL(sp + 8) = (sp + 352);
    CELL(sp + 12) = (sp + 368);
    CELL(sp + 16) = (sp + 92);
    CELL(sp + 20) = 0;
    CELL(sp + 24) = 10;
    v0 = (sp + 632);
    v1 = LiftCall(stack, sp, -309);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 192)) = (*(int *)((sp + 632)));
    *(int *)((sp + 36)) = 0;
    goto L102580;
L102556:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 92)))))) & DATA_MASK));
    v0 = (sp + 636);
    v1 = LiftCall(stack, sp, -316);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 636)))) == (0)) goto L102574;
    goto L102585;
L102574:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
L102580:
    if (((*(int *)((sp + 36)))) < ((*(int *)((sp + 192))))) goto L102556;
L102585:
    if (((*(int *)((sp + 36)))) >= ((*(int *)((sp + 192))))) goto L102881;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(4)))), (sp + 52), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 92)))))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 132))) - (*(float *)((sp + 52))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 136))) - (*(float *)((sp + 56))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 140))) - (*(float *)((sp + 60))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 144))) - (*(float *)((sp + 52))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 148))) - (*(float *)((sp + 56))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 152))) - (*(float *)((sp + 60))));
    *(int *)((sp + 36)) = 0;
L102671:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102765;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102701;
    *(int *)((sp + 636)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102710;
L102701:
    *(int *)((sp + 636)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102710:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102731;
    *(int *)((sp + 640)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102740;
L102731:
    *(int *)((sp + 640)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 180)))))) & DATA_MASK));
L102740:
    *(int *)((sp + 648)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(32))))))));
    *(float *)(((*(int *)((sp + 648)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 648)))) & DATA_MASK)) + ((*(float *)((sp + 636))) * (*(float *)((sp + 640)))));
    goto L102848;
L102765:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102786;
    *(int *)((sp + 636)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102795;
L102786:
    *(int *)((sp + 636)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 40)))))) & DATA_MASK));
L102795:
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK))) >= (LiftFloat(0))) goto L102816;
    *(int *)((sp + 640)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK))) ^ (int)0x80000000u)));
    goto L102825;
L102816:
    *(int *)((sp + 640)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)((sp + 168)))))) & DATA_MASK));
L102825:
    *(int *)((sp + 648)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(20))))))));
    *(float *)(((*(int *)((sp + 648)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 648)))) & DATA_MASK)) + ((*(float *)((sp + 636))) * (*(float *)((sp + 640)))));
L102848:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (3)) goto L102671;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 380)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 676)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    return 1;
L102881:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_102885(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1120;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 1132)));
    CELL(sp + 12) = 59110;
    CELL(sp + 16) = (sp + 40);
    CELL(sp + 20) = 1024;
    v0 = LiftCall(stack, sp, -312);
    if ((((int)(((signed char)((*(unsigned char *)((sp + 40)))))))) != (0)) goto L102907;
    return 0;
L102907:
    CELL(sp + 8) = (sp + 41);
    v0 = (sp + 1108);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1088)) = (*(int *)((sp + 1108)));
    if (((*(int *)((sp + 1088)))) != (0)) goto L102925;
    return 0;
L102925:
    *(int *)((sp + 1112)) = 0;
    *(int *)((sp + 1100)) = (*(int *)((sp + 1112)));
    *(int *)((sp + 1096)) = (*(int *)((sp + 1112)));
    *(int *)((sp + 1092)) = (*(int *)((sp + 1112)));
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    CELL(sp + 12) = 4;
    CELL(sp + 16) = 0;
    CELL(sp + 20) = (sp + 1064);
    CELL(sp + 24) = (sp + 1076);
    v0 = (sp + 1116);
    v1 = Lift_101028(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1104)) = (*(int *)((sp + 1116)));
    *(float *)((sp + 28)) = ((*(float *)((sp + 1064))) + (*(float *)((sp + 1076))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 1068))) + (*(float *)((sp + 1080))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 1072))) + (*(float *)((sp + 1084))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * LiftFloat(1056964608));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * LiftFloat(1056964608));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * LiftFloat(1056964608));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(80)))), (sp + 28), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1104)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(4)))), ((int)(((unsigned)((*(int *)((sp + 1128)))) + (unsigned)(4908)))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 1128)))) + (unsigned)(4948))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = -1056964608;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = 1090519040;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1136)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = 1090519040;
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_103088(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 324;
    int v0, v1, v2, v3;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(72))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 296)) = (*(int *)((sp + 340)));
    *(int *)((sp + 300)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 296)))) + (unsigned)(80))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 300)));
    CELL(sp + 8) = (*(int *)((sp + 336)));
    CELL(sp + 12) = 59110;
    CELL(sp + 16) = (sp + 112);
    CELL(sp + 20) = 128;
    v0 = LiftCall(stack, sp, -312);
    if ((((int)(((signed char)((*(unsigned char *)((sp + 112)))))))) != (0)) goto L103144;
    return 0;
L103144:
    CELL(sp + 8) = (sp + 113);
    v0 = (sp + 304);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 252)) = (*(int *)((sp + 304)));
    if (((*(int *)((sp + 252)))) != (0)) goto L103162;
    return 0;
L103162:
    *(int *)((sp + 308)) = 0;
    *(int *)((sp + 276)) = (*(int *)((sp + 308)));
    *(int *)((sp + 272)) = (*(int *)((sp + 308)));
    *(int *)((sp + 268)) = (*(int *)((sp + 308)));
    CELL(sp + 8) = (*(int *)((sp + 252)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 1073741824;
    CELL(sp + 20) = (sp + 88);
    CELL(sp + 24) = (sp + 100);
    v0 = (sp + 312);
    v1 = Lift_101028(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 292)) = (*(int *)((sp + 312)));
    *(float *)((sp + 32)) = ((*(float *)((sp + 88))) + (*(float *)((sp + 100))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 92))) + (*(float *)((sp + 104))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 96))) + (*(float *)((sp + 108))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * LiftFloat(1056964608));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * LiftFloat(1056964608));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * LiftFloat(1056964608));
    LiftCopy((sp + 280), (sp + 32), 12);
    LiftCopy((sp + 240), (sp + 280), 12);
    *(float *)((sp + 248)) = ((*(float *)((sp + 248))) + LiftFloat(1103101952));
    LiftCopy((sp + 256), (sp + 240), 12);
    *(float *)((sp + 264)) = ((*(float *)((sp + 264))) - LiftFloat(1120403456));
    CELL(sp + 8) = (sp + 240);
    CELL(sp + 12) = (sp + 256);
    CELL(sp + 16) = (sp + 48);
    CELL(sp + 20) = 0;
    CELL(sp + 24) = 10;
    v0 = (sp + 316);
    v1 = LiftCall(stack, sp, -309);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 44)) = (*(int *)((sp + 316)));
    *(int *)((sp + 28)) = 0;
    goto L103303;
L103279:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)((sp + 48)))))) & DATA_MASK));
    v0 = (sp + 320);
    v1 = LiftCall(stack, sp, -316);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 320)))) == (0)) goto L103297;
    goto L103308;
L103297:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L103303:
    if (((*(int *)((sp + 28)))) < ((*(int *)((sp + 44))))) goto L103279;
L103308:
    if (((*(int *)((sp + 28)))) >= ((*(int *)((sp + 44))))) goto L103414;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(4)))), (sp + 32), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)((sp + 48)))))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 88))) - (*(float *)((sp + 32))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 92))) - (*(float *)((sp + 36))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 96))) - (*(float *)((sp + 40))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 100))) - (*(float *)((sp + 32))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 104))) - (*(float *)((sp + 36))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 108))) - (*(float *)((sp + 40))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 292)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 340)))) + (unsigned)(52))))) & (DATA_MASK & ~3)) = 0;
    return 1;
L103414:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_103418(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(7116))))) & DATA_MASK))) != (0)) goto L103430;
    return 0;
L103430:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(7116))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = Lift_103645(stack, sp);
    *(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(7116))))) & DATA_MASK))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(7116))))) & DATA_MASK))) + (unsigned)(68))))) & (DATA_MASK & ~3)) = (*(int *)(35728236));
    *(int *)((sp + 16)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(7116))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(7116))))) & DATA_MASK))) + (unsigned)(240))))) & DATA_MASK));
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_103479(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 28)) = -1;
    *(float *)((sp + 24)) = ((*(float *)(35728236)) + LiftFloat(1176255488));
    *(int *)((sp + 20)) = 0;
L103492:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(7120))))))))) & DATA_MASK))) != (0)) goto L103537;
    if (((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(7120))))))))) + (unsigned)(68))))) & DATA_MASK))) >= ((*(float *)((sp + 24))))) goto L103537;
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(7120))))))))) + (unsigned)(68))))) & DATA_MASK));
    *(int *)((sp + 28)) = (*(int *)((sp + 20)));
L103537:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) < (8)) goto L103492;
    if (((*(int *)((sp + 28)))) == (-1)) goto L103623;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(7120))))))));
    CELL(sp + 12) = (*(int *)((sp + 52)));
    CELL(sp + 16) = 244;
    v0 = LiftCall(stack, sp, -102);
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(7120))))))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(7120))))))))) + (unsigned)(240))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(7116))))) & DATA_MASK));
    *(int *)((sp + 36)) = (*(int *)((sp + 48)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(7116))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(244))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(7120))))))));
    return 1;
L103623:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_103627(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    goto L103636;
L103630:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_103418(stack, sp);
L103636:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(7116))))) & DATA_MASK))) != (0)) goto L103630;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup18(LiftStack *stack, int sp, int entry)
{
    if (entry == 93972) return Lift_93972(stack, sp);
    if (entry == 94021) return Lift_94021(stack, sp);
    if (entry == 94470) return Lift_94470(stack, sp);
    if (entry == 95387) return Lift_95387(stack, sp);
    if (entry == 95507) return Lift_95507(stack, sp);
    if (entry == 95644) return Lift_95644(stack, sp);
    if (entry == 96219) return Lift_96219(stack, sp);
    if (entry == 96843) return Lift_96843(stack, sp);
    if (entry == 96964) return Lift_96964(stack, sp);
    if (entry == 97046) return Lift_97046(stack, sp);
    if (entry == 97167) return Lift_97167(stack, sp);
    if (entry == 97383) return Lift_97383(stack, sp);
    if (entry == 97492) return Lift_97492(stack, sp);
    if (entry == 97601) return Lift_97601(stack, sp);
    if (entry == 99606) return Lift_99606(stack, sp);
    if (entry == 100410) return Lift_100410(stack, sp);
    if (entry == 100901) return Lift_100901(stack, sp);
    if (entry == 101028) return Lift_101028(stack, sp);
    if (entry == 101276) return Lift_101276(stack, sp);
    if (entry == 102885) return Lift_102885(stack, sp);
    if (entry == 103088) return Lift_103088(stack, sp);
    if (entry == 103418) return Lift_103418(stack, sp);
    if (entry == 103479) return Lift_103479(stack, sp);
    if (entry == 103627) return Lift_103627(stack, sp);
    stack->failed = 1;
    return -1;
}
