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
int Lift_163644(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 7572;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 60), 65799, 116);
    *(int *)((sp + 24)) = (*(int *)((sp + 7580)));
    *(int *)((sp + 20)) = (sp + 175);
    CELL(sp + 8) = 5;
    CELL(sp + 12) = 12;
    v0 = (sp + 7556);
    v1 = Lift_163436(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 7556)));
    CELL(sp + 8) = 44;
    CELL(sp + 12) = 94;
    v0 = (sp + 7560);
    v1 = Lift_163436(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 7560)));
    if ((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((*(int *)((sp + 32)))))))) <= (126)) goto L163715;
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)((sp + 32)))))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)(126) - (unsigned)((*(int *)((sp + 28)))))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    goto L163742;
L163715:
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)(126) - (unsigned)((*(int *)((sp + 28)))))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((*(int *)((sp + 32)))))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L163742:
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 36)) = 0;
    if ((((int)((((*(int *)((sp + 32)))) % (2))))) != (0)) goto L163762;
    *(int *)((sp + 56)) = 0;
    goto L163805;
L163762:
    *(int *)((sp + 56)) = 1;
    goto L163805;
L163767:
    CELL(sp + 8) = 0;
    CELL(sp + 12) = 93;
    v0 = (sp + 7564);
    v1 = Lift_163436(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((sp + 40)))))) & DATA_MASK) = (*(int *)((sp + 7564)));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((sp + 40)))))) & DATA_MASK))))))) + (unsigned)(32))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L163805:
    if (((*(int *)((sp + 28)))) < ((*(int *)((sp + 32))))) goto L163767;
    goto L163989;
L163812:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 16)))) < (32)) goto L163983;
    if (((*(int *)((sp + 16)))) > (126)) goto L163983;
    if (((*(int *)((sp + 36)))) < (7380)) goto L163845;
    *(unsigned char *)(((*(int *)((sp + 7580)))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 7580)))) + (unsigned)(1))))) & DATA_MASK) = 49;
    return (*(int *)((sp + 7580)));
L163845:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < ((*(int *)((sp + 32))))) goto L163859;
    *(int *)((sp + 28)) = 0;
L163859:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    if ((unsigned)((*(int *)((sp + 52)))) < (unsigned)(114)) goto L163872;
    *(int *)((sp + 52)) = 0;
L163872:
    if (((*(int *)((sp + 56)))) != (0)) goto L163925;
    *(int *)((sp + 56)) = 1;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((sp + 40)))))) & DATA_MASK))))))))));
    if (((*(int *)((sp + 16)))) <= (126)) goto L163900;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(95))));
L163900:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 60)))))) & DATA_MASK))))))))))) - (unsigned)(32))));
    if (((*(int *)((sp + 16)))) <= (126)) goto L163972;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(95))));
    goto L163972;
L163925:
    *(int *)((sp + 56)) = 0;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)((sp + 40)))))) & DATA_MASK))))))))));
    if (((*(int *)((sp + 16)))) >= (32)) goto L163949;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(95))));
L163949:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 60)))))) & DATA_MASK))))))))))) + (unsigned)(32))));
    if (((*(int *)((sp + 16)))) >= (32)) goto L163972;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(95))));
L163972:
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = (*(int *)((sp + 16)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L163983:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L163989:
    *(int *)((sp + 7564)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))));
    *(int *)((sp + 16)) = (*(int *)((sp + 7564)));
    if (((*(int *)((sp + 7564)))) != (0)) goto L163812;
    goto L164048;
L164005:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (7380)) goto L164023;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    goto L164052;
L164023:
    CELL(sp + 8) = 32;
    CELL(sp + 12) = 126;
    v0 = (sp + 7568);
    v1 = Lift_163436(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = (*(int *)((sp + 7568)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
L164048:
    if (((*(int *)((sp + 32)))) < (12)) goto L164005;
L164052:
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = 0;
    *(int *)((sp + 24)) = (*(int *)((sp + 7580)));
    *(int *)((sp + 20)) = (sp + 175);
    goto L164224;
L164065:
    if ((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)((sp + 7580)))))))) < (8192)) goto L164087;
    *(unsigned char *)(((*(int *)((sp + 7580)))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 7580)))) + (unsigned)(1))))) & DATA_MASK) = 50;
    return (*(int *)((sp + 7580)));
L164087:
    if (((*(int *)((sp + 16)))) != (94)) goto L164107;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 48;
    goto L164212;
L164107:
    if (((*(int *)((sp + 16)))) != (32)) goto L164127;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 49;
    goto L164212;
L164127:
    if (((*(int *)((sp + 16)))) != (34)) goto L164147;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 50;
    goto L164212;
L164147:
    if (((*(int *)((sp + 16)))) != (37)) goto L164167;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 51;
    goto L164212;
L164167:
    if (((*(int *)((sp + 16)))) != (47)) goto L164187;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 52;
    goto L164212;
L164187:
    if (((*(int *)((sp + 16)))) != (59)) goto L164207;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 94;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 53;
    goto L164212;
L164207:
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = (*(int *)((sp + 16)));
L164212:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L164224:
    *(int *)((sp + 7568)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))));
    *(int *)((sp + 16)) = (*(int *)((sp + 7568)));
    if (((*(int *)((sp + 7568)))) != (0)) goto L164065;
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 0;
    return (*(int *)((sp + 7580)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_164247(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1092;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 60), 65914, 116);
    *(int *)((sp + 24)) = (*(int *)((sp + 1100)));
    *(int *)((sp + 16)) = (sp + 175);
    goto L164362;
L164260:
    if (((*(int *)((sp + 12)))) != (94)) goto L164345;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(int *)((sp + 12)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))));
    if (((*(int *)((sp + 12)))) != (48)) goto L164285;
    *(int *)((sp + 12)) = 94;
    goto L164345;
L164285:
    if (((*(int *)((sp + 12)))) != (49)) goto L164294;
    *(int *)((sp + 12)) = 32;
    goto L164345;
L164294:
    if (((*(int *)((sp + 12)))) != (50)) goto L164303;
    *(int *)((sp + 12)) = 34;
    goto L164345;
L164303:
    if (((*(int *)((sp + 12)))) != (51)) goto L164312;
    *(int *)((sp + 12)) = 37;
    goto L164345;
L164312:
    if (((*(int *)((sp + 12)))) != (52)) goto L164321;
    *(int *)((sp + 12)) = 47;
    goto L164345;
L164321:
    if (((*(int *)((sp + 12)))) != (53)) goto L164330;
    *(int *)((sp + 12)) = 59;
    goto L164345;
L164330:
    *(unsigned char *)(((*(int *)((sp + 1100)))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1100)))) + (unsigned)(1))))) & DATA_MASK) = 49;
    return (*(int *)((sp + 1100)));
L164345:
    *(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK) = (*(int *)((sp + 12)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L164362:
    *(int *)((sp + 1076)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))));
    *(int *)((sp + 12)) = (*(int *)((sp + 1076)));
    if (((*(int *)((sp + 1076)))) != (0)) goto L164260;
    *(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK) = 0;
    *(int *)((sp + 24)) = (*(int *)((sp + 1100)));
    *(int *)((sp + 16)) = (sp + 175);
    *(int *)((sp + 20)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(int *)((sp + 36)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 36)))))));
    if (((*(int *)((sp + 32)))) <= (126)) goto L164430;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(126))));
    goto L164437;
L164430:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)((0u - (unsigned)((*(int *)((sp + 32)))))))) - (unsigned)(126))));
L164437:
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 28)) = 0;
    if (((*(int *)((sp + 32)))) < (5)) goto L164454;
    if (((*(int *)((sp + 32)))) <= (12)) goto L164469;
L164454:
    *(unsigned char *)(((*(int *)((sp + 1100)))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1100)))) + (unsigned)(1))))) & DATA_MASK) = 50;
    return (*(int *)((sp + 1100)));
L164469:
    if ((((int)((((*(int *)((sp + 32)))) % (2))))) != (0)) goto L164480;
    *(int *)((sp + 52)) = 0;
    goto L164508;
L164480:
    *(int *)((sp + 52)) = 1;
    goto L164508;
L164485:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 40)))))) & DATA_MASK) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) - (unsigned)(32))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L164508:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 32))))) goto L164485;
    CELL(sp + 8) = (sp + 175);
    v0 = (sp + 1084);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1084)))) - (unsigned)(2))))) - (unsigned)(12))));
    goto L164713;
L164529:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) <= ((*(int *)((sp + 56))))) goto L164542;
    goto L164727;
L164542:
    if (((*(int *)((sp + 12)))) < (32)) goto L164707;
    if (((*(int *)((sp + 12)))) > (126)) goto L164707;
    if (((*(int *)((sp + 28)))) < (900)) goto L164569;
    *(unsigned char *)(((*(int *)((sp + 1100)))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 1100)))) + (unsigned)(1))))) & DATA_MASK) = 51;
    return (*(int *)((sp + 1100)));
L164569:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 32))))) goto L164583;
    *(int *)((sp + 20)) = 0;
L164583:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if ((unsigned)((*(int *)((sp + 36)))) < (unsigned)(114)) goto L164596;
    *(int *)((sp + 36)) = 0;
L164596:
    if (((*(int *)((sp + 52)))) != (0)) goto L164649;
    *(int *)((sp + 52)) = 1;
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)((sp + 60)))))) & DATA_MASK))))))))))) + (unsigned)(32))));
    if (((*(int *)((sp + 12)))) >= (32)) goto L164626;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(95))));
L164626:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 40)))))) & DATA_MASK))))))))));
    if (((*(int *)((sp + 12)))) >= (32)) goto L164696;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(95))));
    goto L164696;
L164649:
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)((sp + 60)))))) & DATA_MASK))))))))))) - (unsigned)(32))));
    if (((*(int *)((sp + 12)))) <= (126)) goto L164675;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(95))));
L164675:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 40)))))) & DATA_MASK))))))))));
    if (((*(int *)((sp + 12)))) <= (126)) goto L164696;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(95))));
L164696:
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = (*(int *)((sp + 12)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L164707:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L164713:
    *(int *)((sp + 1088)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))));
    *(int *)((sp + 12)) = (*(int *)((sp + 1088)));
    if (((*(int *)((sp + 1088)))) != (0)) goto L164529;
L164727:
    *(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK) = 0;
    return (*(int *)((sp + 1100)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_164736(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 932;
    int v0, v1, v2, v3;
    *(int *)(35737408) = 0;
    if (((*(int *)((sp + 940)))) != (0)) goto L164746;
    goto L164957;
L164746:
    *(int *)((sp + 8)) = (*(int *)((sp + 940)));
    *(int *)((sp + 12)) = (sp + 16);
    goto L164955;
L164755:
    if (((*(int *)(35737408))) != (8)) goto L164767;
    goto L164957;
L164761:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L164767:
    *(int *)((sp + 916)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))));
    if (((*(int *)((sp + 916)))) == (0)) goto L164781;
    if (((*(int *)((sp + 916)))) <= (32)) goto L164761;
L164781:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (0)) goto L164789;
    goto L164957;
L164789:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)(35737408))) << ((2) & 31))))) + (unsigned)(35737376))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 12)));
    *(int *)((sp + 920)) = 35737408;
    *(int *)(((*(int *)((sp + 920)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 920)))) & DATA_MASK))) + (unsigned)(1))));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (34)) goto L164919;
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    goto L164849;
L164823:
    *(int *)((sp + 924)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 924)))) + (unsigned)(1))));
    *(int *)((sp + 928)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 924)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 928)))) & DATA_MASK));
L164849:
    *(int *)((sp + 924)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))));
    if (((*(int *)((sp + 924)))) == (0)) goto L164863;
    if (((*(int *)((sp + 924)))) != (34)) goto L164823;
L164863:
    *(int *)((sp + 928)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 928)))) & DATA_MASK) = 0;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (0)) goto L164885;
    goto L164957;
L164885:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    goto L164955;
L164893:
    *(int *)((sp + 924)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 924)))) + (unsigned)(1))));
    *(int *)((sp + 928)) = (*(int *)((sp + 8)));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 924)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 928)))) & DATA_MASK));
L164919:
    *(int *)((sp + 924)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))));
    if (((*(int *)((sp + 924)))) <= (32)) goto L164933;
    if (((*(int *)((sp + 924)))) != (34)) goto L164893;
L164933:
    *(int *)((sp + 928)) = (*(int *)((sp + 12)));
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 928)))) & DATA_MASK) = 0;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (0)) goto L164955;
    goto L164957;
L164955:
    goto L164755;
L164957:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_164959(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 88)))) == (0)) goto L164969;
    *(int *)((sp + 24)) = 3;
    goto L164972;
L164969:
    *(int *)((sp + 24)) = 1;
L164972:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 32);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 84)));
    v0 = (sp + 36);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)((*(int *)((sp + 32)))))))) + (unsigned)((*(int *)((sp + 36)))))));
    if (((*(int *)((sp + 24)))) < ((*(int *)((sp + 80))))) goto L165013;
    CELL(sp + 8) = 69154;
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = Lift_5123(stack, sp);
    return 0;
L165013:
    *(int *)((sp + 20)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 84)));
    v0 = (sp + 40);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 44);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)((*(int *)((sp + 76)))))));
    if (((*(int *)((sp + 88)))) != (1)) goto L165059;
    *(int *)((sp + 48)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK) = 34;
L165059:
    if (((*(int *)((sp + 24)))) <= (0)) goto L165181;
    goto L165176;
L165065:
    if (((*(int *)((sp + 88)))) == (-1)) goto L165151;
    *(int *)((sp + 52)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 84)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 52)))) == (59)) goto L165086;
    if (((*(int *)((sp + 52)))) != (34)) goto L165110;
L165086:
    CELL(sp + 8) = 69121;
    *(int *)((sp + 56)) = (*(int *)((sp + 84)));
    CELL(sp + 12) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 56)))))))) & DATA_MASK))))));
    CELL(sp + 16) = (*(int *)((sp + 56)));
    v0 = Lift_5123(stack, sp);
    return 0;
L165110:
    *(int *)((sp + 56)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 84)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 56)))) < (32)) goto L165127;
    if (((*(int *)((sp + 56)))) <= (126)) goto L165151;
L165127:
    CELL(sp + 8) = 69082;
    *(int *)((sp + 60)) = (*(int *)((sp + 84)));
    CELL(sp + 12) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 60)))))))) & DATA_MASK))))));
    CELL(sp + 16) = (*(int *)((sp + 60)));
    v0 = Lift_5123(stack, sp);
    return 0;
L165151:
    *(int *)((sp + 52)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 52)))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 84)))))))) & DATA_MASK));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L165176:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 24))))) goto L165065;
L165181:
    if (((*(int *)((sp + 88)))) != (1)) goto L165199;
    *(int *)((sp + 52)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 52)))) & DATA_MASK) = 34;
L165199:
    if (((*(int *)((sp + 88)))) == (-1)) goto L165217;
    *(int *)((sp + 56)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK) = 32;
L165217:
    *(int *)((sp + 60)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK) = 0;
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 64);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 64)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165243(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2;
    if (((*(int *)((sp + 56)))) <= (1000000000)) goto L165260;
    CELL(sp + 8) = 69040;
    CELL(sp + 12) = (*(int *)((sp + 56)));
    v0 = Lift_5123(stack, sp);
    return 0;
L165260:
    if (((*(int *)((sp + 56)))) >= (-1000000000)) goto L165276;
    CELL(sp + 8) = 68997;
    CELL(sp + 12) = (*(int *)((sp + 56)));
    v0 = Lift_5123(stack, sp);
    return 0;
L165276:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 12;
    CELL(sp + 16) = 68994;
    CELL(sp + 20) = (*(int *)((sp + 56)));
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = (*(int *)((sp + 52)));
    CELL(sp + 16) = (sp + 24);
    CELL(sp + 20) = (*(int *)((sp + 60)));
    v0 = (sp + 36);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 36)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165308(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 8)))) < (0)) goto L165332;
    if (((*(int *)((sp + 8)))) >= ((*(int *)(35737408)))) goto L165332;
    return (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(35737376))))) & DATA_MASK));
L165332:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165336(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 12);
    v1 = Lift_164247(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 12)));
    v0 = Lift_164736(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165352(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2264;
    int v0, v1, v2, v3;
    int destination;
    if (((*(int *)((sp + 2276)))) != (1)) goto L165368;
    CELL(sp + 8) = (sp + 2216);
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
    goto L165371;
L165368:
    *(unsigned char *)((sp + 2216)) = 0;
L165371:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 2272)))) + (unsigned)(3624))));
    v0 = (sp + 2248);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2248)))) >= (2)) goto L165474;
    *(int *)((sp + 2252)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2272)))) + (unsigned)(3688))))) & DATA_MASK));
    if (((*(int *)((sp + 2252)))) < (-1)) goto L165445;
    if (((*(int *)((sp + 2252)))) > (2)) goto L165445;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2252)))) << ((2) & 31))))) + (unsigned)(29152))))) & DATA_MASK)); goto jump_165406;
L165407:
    *(unsigned char *)((sp + 40)) = 0;
    goto L165454;
L165412:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68970;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165454;
L165423:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68944;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165454;
L165434:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68917;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165454;
L165445:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68906;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
L165454:
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = 2048;
    CELL(sp + 16) = 68883;
    CELL(sp + 20) = (sp + 2216);
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 2272)))) + (unsigned)(504))));
    CELL(sp + 28) = (sp + 40);
    v0 = Lift_70386(stack, sp);
    goto L165642;
L165474:
    *(int *)((sp + 2252)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2272)))) + (unsigned)(3688))))) & DATA_MASK));
    if (((*(int *)((sp + 2252)))) < (-1)) goto L165601;
    if (((*(int *)((sp + 2252)))) > (8)) goto L165601;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2252)))) << ((2) & 31))))) + (unsigned)(29168))))) & DATA_MASK)); goto jump_165496;
L165497:
    *(unsigned char *)((sp + 40)) = 0;
    goto L165610;
L165502:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68869;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165513:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68853;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165524:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68841;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165535:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68829;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165546:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68816;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165557:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68805;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165568:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68789;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165579:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68769;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165590:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68742;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    goto L165610;
L165601:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 68731;
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
L165610:
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = 2048;
    CELL(sp + 16) = 68687;
    CELL(sp + 20) = (sp + 2216);
    *(int *)((sp + 2260)) = (*(int *)((sp + 2272)));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 2260)))) + (unsigned)(504))));
    CELL(sp + 28) = (sp + 40);
    CELL(sp + 32) = ((int)(((unsigned)((*(int *)((sp + 2260)))) + (unsigned)(3656))));
    CELL(sp + 36) = ((int)(((unsigned)((*(int *)((sp + 2260)))) + (unsigned)(3592))));
    v0 = Lift_70386(stack, sp);
L165642:
    if (((*(int *)((sp + 2276)))) != (1)) goto L165668;
    CELL(sp + 8) = 68676;
    CELL(sp + 12) = (sp + 168);
    v0 = (sp + 2252);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2272)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 2252)));
    v0 = LiftCall(stack, sp, -18);
    goto L165816;
L165668:
    if (((*(int *)((sp + 2276)))) != (2)) goto L165774;
    if (((*(int *)((sp + 2280)))) != (0)) goto L165716;
    CELL(sp + 8) = 68605;
    *(int *)((sp + 2252)) = (*(int *)((sp + 2272)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(504))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3624))));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3656))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3688))))) & DATA_MASK));
    CELL(sp + 32) = (sp + 40);
    v0 = Lift_5123(stack, sp);
    goto L165816;
L165716:
    CELL(sp + 8) = 68523;
    *(int *)((sp + 2252)) = (*(int *)((sp + 2272)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(504))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3624))));
    CELL(sp + 24) = ((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3656))));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 2252)))) + (unsigned)(3688))))) & DATA_MASK));
    CELL(sp + 32) = (sp + 40);
    v0 = (sp + 2256);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 2280)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 2256)));
    v0 = LiftCall(stack, sp, -18);
    goto L165816;
L165774:
    if (((*(int *)(35002972))) != (1)) goto L165796;
    CELL(sp + 8) = 68676;
    CELL(sp + 12) = (sp + 168);
    v0 = (sp + 2252);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 2252)));
    v0 = LiftCall(stack, sp, -18);
    goto L165816;
L165796:
    if (((*(int *)(35002972))) != (2)) goto L165816;
    CELL(sp + 8) = 68513;
    CELL(sp + 12) = (sp + 168);
    v0 = (sp + 2252);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 2252)));
    v0 = LiftCall(stack, sp, -18);
L165816:
    return 0;
jump_165406:
    if (destination == 165407) goto L165407;
    if (destination == 165412) goto L165412;
    if (destination == 165423) goto L165423;
    if (destination == 165434) goto L165434;
    goto invalid_jump;
jump_165496:
    if (destination == 165497) goto L165497;
    if (destination == 165502) goto L165502;
    if (destination == 165513) goto L165513;
    if (destination == 165524) goto L165524;
    if (destination == 165535) goto L165535;
    if (destination == 165546) goto L165546;
    if (destination == 165557) goto L165557;
    if (destination == 165568) goto L165568;
    if (destination == 165579) goto L165579;
    if (destination == 165590) goto L165590;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165818(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 24)))) < (0)) goto L165832;
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L165842;
L165832:
    CELL(sp + 8) = 68473;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = Lift_5123(stack, sp);
    goto L165945;
L165842:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) == (1)) goto L165875;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L165875;
    CELL(sp + 8) = 68429;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = Lift_5123(stack, sp);
    goto L165945;
L165875:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (1)) goto L165916;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3204))));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = 128;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3332))));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    CELL(sp + 16) = 256;
    v0 = Lift_69338(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3588))))) & (DATA_MASK & ~3)) = 1;
    goto L165945;
L165916:
    CELL(sp + 8) = 68407;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    CELL(sp + 16) = (*(int *)((sp + 44)));
    v0 = Lift_7259(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3588))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -604);
L165945:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_165947(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1992;
    int v0, v1, v2, v3;
    if (((*(int *)(35017616))) <= (0)) goto L166167;
    *(int *)((sp + 928)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2000)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 1956)) = (*(int *)((sp + 928)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1956)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L165981;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 1956)))) + (unsigned)(468))))) & DATA_MASK))) == (1)) goto L165981;
    goto L166167;
L165981:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2000)))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L165994;
    goto L166167;
L165994:
    CELL(sp + 8) = 68367;
    CELL(sp + 12) = (*(int *)((sp + 2000)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(504))));
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 2000)));
    CELL(sp + 12) = (sp + 932);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    *(unsigned char *)((sp + 28)) = 0;
    *(int *)((sp + 24)) = 1;
    if (((*(int *)((sp + 24)))) <= (0)) goto L166052;
    CELL(sp + 8) = (sp + 932);
    CELL(sp + 12) = 68364;
    v0 = (sp + 1960);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 1960)));
    CELL(sp + 20) = 1;
    v0 = (sp + 1964);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 1964)));
L166052:
    if (((*(int *)((sp + 24)))) <= (0)) goto L166081;
    CELL(sp + 8) = (sp + 932);
    CELL(sp + 12) = 68358;
    v0 = (sp + 1968);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 1968)));
    CELL(sp + 20) = 1;
    v0 = (sp + 1972);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 1972)));
L166081:
    if (((*(int *)((sp + 24)))) <= (0)) goto L166110;
    CELL(sp + 8) = (sp + 932);
    CELL(sp + 12) = 68350;
    v0 = (sp + 1976);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 1976)));
    CELL(sp + 20) = 1;
    v0 = (sp + 1980);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 1980)));
L166110:
    if (((*(int *)((sp + 24)))) <= (0)) goto L166131;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 2000)));
    CELL(sp + 20) = 0;
    v0 = (sp + 1984);
    v1 = Lift_165243(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 1984)));
L166131:
    if (((*(int *)((sp + 24)))) <= (0)) goto L166154;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 928)))) + (unsigned)(504))));
    CELL(sp + 20) = 1;
    v0 = (sp + 1988);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 1988)));
L166154:
    if (((*(int *)((sp + 24)))) >= (1)) goto L166160;
    goto L166167;
L166160:
    CELL(sp + 8) = 68343;
    CELL(sp + 12) = (sp + 28);
    v0 = Lift_840(stack, sp);
L166167:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_166169(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2892;
    int v0, v1, v2, v3;
    *(int *)((sp + 40)) = -1;
    if (((*(int *)(35017616))) >= (1)) goto L166179;
    goto L167095;
L166179:
    CELL(sp + 8) = 1;
    v0 = (sp + 2800);
    v1 = Lift_1249(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2800)));
    v0 = (sp + 2804);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2804)))) == (5)) goto L166219;
    CELL(sp + 8) = 1;
    v0 = (sp + 2808);
    v1 = Lift_1249(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2808)));
    v0 = (sp + 2812);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 68265;
    CELL(sp + 12) = (*(int *)((sp + 2812)));
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166219:
    CELL(sp + 8) = 2;
    v0 = (sp + 2808);
    v1 = Lift_1249(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 656);
    CELL(sp + 12) = (*(int *)((sp + 2808)));
    CELL(sp + 16) = 1008;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 656);
    v0 = Lift_165336(stack, sp);
    if ((((int)(((signed char)((*(unsigned char *)((sp + 656)))))))) != (0)) goto L166252;
    CELL(sp + 8) = 68193;
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166252:
    if (((*(int *)(35737408))) >= (2)) goto L166263;
    CELL(sp + 8) = 68122;
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166263:
    if (((*(int *)(35737408))) >= (8)) goto L166274;
    CELL(sp + 8) = 68047;
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166274:
    CELL(sp + 8) = 0;
    v0 = (sp + 2812);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 639);
    CELL(sp + 12) = (*(int *)((sp + 2812)));
    CELL(sp + 16) = 17;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 1;
    v0 = (sp + 2816);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2816)));
    v0 = (sp + 2820);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 2788)) = (*(int *)((sp + 2820)));
    CELL(sp + 8) = 2;
    v0 = (sp + 2824);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2824)));
    v0 = (sp + 2828);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 2828)));
    CELL(sp + 8) = 3;
    v0 = (sp + 2832);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = (*(int *)((sp + 2832)));
    CELL(sp + 16) = 17;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 4;
    v0 = (sp + 2836);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 1664);
    CELL(sp + 12) = (*(int *)((sp + 2836)));
    CELL(sp + 16) = 33;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 5;
    v0 = (sp + 2840);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 61);
    CELL(sp + 12) = (*(int *)((sp + 2840)));
    CELL(sp + 16) = 65;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 6;
    v0 = (sp + 2844);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 126);
    CELL(sp + 12) = (*(int *)((sp + 2844)));
    CELL(sp + 16) = 513;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = 7;
    v0 = (sp + 2848);
    v1 = Lift_165308(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 1697);
    CELL(sp + 12) = (*(int *)((sp + 2848)));
    CELL(sp + 16) = 65;
    v0 = Lift_69338(stack, sp);
    *(int *)((sp + 36)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L166427;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(468))))) & DATA_MASK))) != (1)) goto L166467;
L166427:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (sp + 1762);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = (sp + 1762);
    CELL(sp + 12) = 68358;
    v0 = (sp + 2856);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 2856)));
    v0 = (sp + 2860);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2788)))) == ((*(int *)((sp + 2860))))) goto L166477;
    CELL(sp + 8) = 67995;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166467:
    CELL(sp + 8) = 67943;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = Lift_5123(stack, sp);
    goto L167095;
L166477:
    CELL(sp + 8) = (sp + 639);
    CELL(sp + 12) = 67931;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2856);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2856)))) != (0)) goto L166838;
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 67924;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2860);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2860)))) != (0)) goto L166746;
    CELL(sp + 8) = 67828;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    CELL(sp + 20) = (sp + 1664);
    CELL(sp + 24) = (sp + 61);
    CELL(sp + 28) = (sp + 126);
    CELL(sp + 32) = (sp + 1697);
    v0 = Lift_5123(stack, sp);
    goto L330888;
L166528:
    CELL(sp + 12) = (*(int *)((sp + 40)));
    CELL(sp + 16) = (sp + 1664);
    CELL(sp + 20) = (sp + 61);
    CELL(sp + 24) = (sp + 126);
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3624))));
    CELL(sp + 12) = (sp + 1664);
    CELL(sp + 16) = 99999;
    v0 = (sp + 2864);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2864)))) == (0)) goto L166588;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3656))));
    CELL(sp + 12) = (sp + 126);
    CELL(sp + 16) = 99999;
    v0 = (sp + 2868);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2868)))) == (0)) goto L166588;
    CELL(sp + 8) = (sp + 61);
    v0 = (sp + 2872);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3688))))) & DATA_MASK))) == ((*(int *)((sp + 2872))))) goto L166746;
L166588:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3624))));
    v0 = (sp + 2876);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3656))));
    v0 = (sp + 2880);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 1762);
    v0 = (sp + 2884);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 2792)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2876)))) + (unsigned)((*(int *)((sp + 2880)))))))) + (unsigned)(3))))) + (unsigned)((*(int *)((sp + 2884)))))));
    if (((*(int *)((sp + 2792)))) >= (1024)) goto L166672;
    CELL(sp + 8) = (sp + 1762);
    CELL(sp + 12) = 67778;
    CELL(sp + 16) = (sp + 1664);
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (sp + 1762);
    CELL(sp + 12) = 67768;
    CELL(sp + 16) = (sp + 1697);
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (sp + 1762);
    CELL(sp + 12) = 67753;
    CELL(sp + 16) = (sp + 126);
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (sp + 1762);
    CELL(sp + 12) = 67742;
    CELL(sp + 16) = (sp + 61);
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = Lift_171668(stack, sp);
    goto L166677;
L166672:
    CELL(sp + 8) = 67711;
    v0 = Lift_5123(stack, sp);
L166677:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3624))));
    CELL(sp + 12) = 32;
    CELL(sp + 16) = 67708;
    CELL(sp + 20) = (sp + 1664);
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3656))));
    CELL(sp + 12) = 32;
    CELL(sp + 16) = 67708;
    CELL(sp + 20) = (sp + 126);
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3592))));
    CELL(sp + 12) = 32;
    CELL(sp + 16) = 67708;
    CELL(sp + 20) = (sp + 1697);
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = (sp + 61);
    v0 = (sp + 2888);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3688))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 2888)));
    if (((*(int *)(35002972))) <= (0)) goto L166746;
    CELL(sp + 8) = (*(int *)((sp + 36)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 0;
    v0 = Lift_165352(stack, sp);
L166746:
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 67701;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2864);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2864)))) != (0)) goto L167095;
    CELL(sp + 8) = 67632;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    CELL(sp + 20) = (sp + 1664);
    CELL(sp + 24) = (sp + 61);
    v0 = Lift_5123(stack, sp);
    goto L330900;
L166779:
    CELL(sp + 12) = (*(int *)((sp + 40)));
    CELL(sp + 16) = (sp + 1664);
    CELL(sp + 20) = (sp + 61);
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 67576;
    CELL(sp + 12) = (sp + 1697);
    v0 = (sp + 2868);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 2868)));
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 67560;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 16) = (sp + 61);
    v0 = (sp + 2872);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2876);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 2872)));
    CELL(sp + 16) = (*(int *)((sp + 2876)));
    v0 = Lift_165818(stack, sp);
    goto L167095;
L166838:
    CELL(sp + 8) = (sp + 639);
    CELL(sp + 12) = 67551;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2860);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2860)))) != (0)) goto L167090;
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 67547;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2864);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2864)))) != (0)) goto L166934;
    if (((*(int *)(35002972))) != (1)) goto L166903;
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2868);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 67533;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = (*(int *)((sp + 2868)));
    v0 = (sp + 2872);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 2872)));
    v0 = LiftCall(stack, sp, -18);
    goto L166934;
L166903:
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2876);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 67520;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = (*(int *)((sp + 2876)));
    v0 = (sp + 2880);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 2880)));
    v0 = LiftCall(stack, sp, -18);
L166934:
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 67515;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2868);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2868)))) != (0)) goto L167008;
    CELL(sp + 8) = 67447;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    CELL(sp + 20) = (sp + 1664);
    CELL(sp + 24) = (sp + 61);
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 67415;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    CELL(sp + 16) = (sp + 1664);
    CELL(sp + 20) = (sp + 61);
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 67400;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 16) = (sp + 61);
    v0 = (sp + 2872);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2876);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 2872)));
    CELL(sp + 16) = (*(int *)((sp + 2876)));
    v0 = Lift_165818(stack, sp);
L167008:
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 67396;
    CELL(sp + 16) = 99999;
    v0 = (sp + 2872);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2872)))) != (0)) goto L167095;
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2876);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 67374;
    CELL(sp + 12) = (*(int *)((sp + 2876)));
    v0 = Lift_7259(stack, sp);
    if (((*(int *)(35002972))) != (1)) goto L167065;
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2880);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 67340;
    CELL(sp + 12) = (*(int *)((sp + 2880)));
    v0 = (sp + 2884);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 2884)));
    v0 = LiftCall(stack, sp, -18);
    goto L167095;
L167065:
    CELL(sp + 8) = (sp + 126);
    v0 = (sp + 2880);
    v1 = Lift_163526(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 67307;
    CELL(sp + 12) = (*(int *)((sp + 2880)));
    v0 = (sp + 2884);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 2884)));
    v0 = LiftCall(stack, sp, -18);
    goto L167095;
L167090:
    CELL(sp + 8) = 67233;
    v0 = Lift_5123(stack, sp);
L167095:
    return 0;
L330888:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (sp + 1664);
    v0 = Lift_330811(stack, sp);
    CELL(sp + 8) = 67789;
    goto L166528;
L330900:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 0;
    v0 = Lift_330811(stack, sp);
    CELL(sp + 8) = 67599;
    goto L166779;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167097(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3;
    int destination;
    if (((*(int *)(35017616))) >= (1)) goto L167106;
    return 0;
L167106:
    *(int *)((sp + 20)) = (*(int *)((sp + 68)));
    if (((*(int *)((sp + 20)))) == (0)) goto L167130;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 72)))) & DATA_MASK))))))) == (0)) goto L167130;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L167134;
L167130:
    return 0;
L167134:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3688))))) & DATA_MASK))) >= (2)) goto L167148;
    return 0;
L167148:
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3688))))) & DATA_MASK));
    if (((*(int *)((sp + 24)))) < (2)) goto L167275;
    if (((*(int *)((sp + 24)))) > (8)) goto L167275;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(29196))))) & DATA_MASK)); goto jump_167173;
L167174:
    CELL(sp + 8) = 35001200;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 36);
    v1 = Lift_69723(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 36)))) == (0)) goto L167192;
    *(int *)((sp + 32)) = 1;
    goto L167195;
L167192:
    *(int *)((sp + 32)) = 0;
L167195:
    return (*(int *)((sp + 32)));
L167200:
    CELL(sp + 8) = 35000904;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 44);
    v1 = Lift_69723(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L167218;
    *(int *)((sp + 40)) = 1;
    goto L167221;
L167218:
    *(int *)((sp + 40)) = 0;
L167221:
    return (*(int *)((sp + 40)));
L167226:
    CELL(sp + 8) = 35000608;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = (sp + 52);
    v1 = Lift_69723(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 52)))) == (0)) goto L167244;
    *(int *)((sp + 48)) = 1;
    goto L167247;
L167244:
    *(int *)((sp + 48)) = 0;
L167247:
    return (*(int *)((sp + 48)));
L167252:
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = 67226;
    CELL(sp + 16) = 99999;
    v0 = (sp + 56);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 56)))) != (0)) goto L167271;
    return 0;
L167271:
    return 1;
L167275:
    return 0;
jump_167173:
    if (destination == 167174) goto L167174;
    if (destination == 167200) goto L167200;
    if (destination == 167226) goto L167226;
    if (destination == 167252) goto L167252;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167279(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = 67220;
    CELL(sp + 12) = (*(int *)(29256));
    CELL(sp + 16) = (sp + 28);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = 67214;
    CELL(sp + 12) = (*(int *)(29256));
    CELL(sp + 16) = (sp + 24);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = 67203;
    CELL(sp + 12) = (*(int *)(29256));
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 67199;
    CELL(sp + 16) = 99999;
    v0 = (sp + 32);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L167349;
    CELL(sp + 8) = 12;
    v0 = (sp + 36);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 1;
    goto L167401;
L167349:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 67194;
    CELL(sp + 16) = 99999;
    v0 = (sp + 36);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 36)))) != (0)) goto L167388;
    CELL(sp + 8) = 12;
    v0 = (sp + 40);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 2;
    goto L167401;
L167388:
    CELL(sp + 8) = 67137;
    v0 = Lift_2294(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = Lift_277400(stack, sp);
    goto L167555;
L167401:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = (sp + 40);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
    v0 = (sp + 44);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = Lift_36185(stack, sp);
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) != (0)) goto L167457;
    *(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) & (DATA_MASK & ~3)) = 65535;
    goto L167555;
L167457:
    *(int *)(((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK))) & (DATA_MASK & ~3)) = 0;
    goto L167549;
L167466:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 44;
    v0 = (sp + 56);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 48)) = (*(int *)((sp + 56)));
    *(int *)((sp + 52)) = 0;
    if (((*(int *)((sp + 48)))) == (0)) goto L167490;
    *(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK) = 0;
L167490:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 60);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 48)))) == (0)) goto L167517;
    *(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK) = 44;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    goto L167531;
L167517:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 64);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)((*(int *)((sp + 20)))))));
L167531:
    *(int *)((sp + 64)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(528))))) & DATA_MASK));
    *(int *)(((*(int *)((sp + 64)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 64)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((sp + 52)))) & 31))))))));
L167549:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) != (0)) goto L167466;
L167555:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167557(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    CELL(sp + 8) = 67130;
    CELL(sp + 12) = 67128;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249243(stack, sp);
    if (((*(int *)((sp + 20)))) == (0)) goto L167585;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (8192))));
L167585:
    CELL(sp + 8) = 67119;
    CELL(sp + 12) = 67128;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249243(stack, sp);
    if (((*(int *)((sp + 20)))) == (0)) goto L167612;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (16384))));
L167612:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167614(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 67096;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = -103258081;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_167557(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167635(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167638(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 4168;
    int v0, v1, v2, v3;
    *(int *)((sp + 4156)) = (*(int *)((sp + 4176)));
    *(float *)((sp + 4132)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4156)))) + (unsigned)(92))))) & DATA_MASK)) + (*(float *)(29232)));
    *(float *)((sp + 4136)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4156)))) + (unsigned)(96))))) & DATA_MASK)) + (*(float *)(29236)));
    *(float *)((sp + 4140)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(100))))) & DATA_MASK)) + (*(float *)(29240)));
    *(int *)((sp + 4160)) = (*(int *)((sp + 4176)));
    *(float *)((sp + 4144)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4160)))) + (unsigned)(92))))) & DATA_MASK)) + (*(float *)(29244)));
    *(float *)((sp + 4148)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4160)))) + (unsigned)(96))))) & DATA_MASK)) + (*(float *)(29248)));
    *(float *)((sp + 4152)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(100))))) & DATA_MASK)) + (*(float *)(29252)));
    CELL(sp + 8) = (sp + 4132);
    CELL(sp + 12) = (sp + 4144);
    CELL(sp + 16) = (sp + 36);
    CELL(sp + 20) = 1024;
    v0 = (sp + 4164);
    v1 = LiftCall(stack, sp, -33);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 4164)));
    *(int *)((sp + 24)) = 0;
    goto L167758;
L167728:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)((sp + 36)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L167752;
    return 1;
L167752:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L167758:
    if (((*(int *)((sp + 24)))) < ((*(int *)((sp + 32))))) goto L167728;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167767(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 36)) = 1232348144;
    *(int *)((sp + 40)) = 0;
    *(int *)((sp + 28)) = 0;
    goto L167863;
L167779:
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    *(float *)((sp + 16)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(92))))) & DATA_MASK)) - (*(float *)(((*(int *)((sp + 48)))) & DATA_MASK)));
    *(float *)((sp + 20)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(96))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 24)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(100))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(8))))) & DATA_MASK)));
    *(int *)((sp + 52)) = (*(int *)((sp + 16)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 52))) * (*(float *)((sp + 52)))) + ((*(float *)((sp + 20))) * (*(float *)((sp + 20))))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24)))));
    v0 = (sp + 56);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 56)));
    if (((*(float *)((sp + 32)))) >= ((*(float *)((sp + 36))))) goto L167863;
    *(int *)((sp + 36)) = (*(int *)((sp + 32)));
    *(int *)((sp + 40)) = (*(int *)((sp + 28)));
L167863:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = -103258081;
    v0 = (sp + 44);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    if (((*(int *)((sp + 44)))) != (0)) goto L167779;
    return (*(int *)((sp + 40)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167885(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 548;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 16)) = 0;
    goto L167922;
L167894:
    CELL(sp + 8) = (*(int *)((sp + 16)));
    v0 = (sp + 540);
    v1 = Lift_167638(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 540)))) == (0)) goto L167907;
    goto L167922;
L167907:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 24)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 16)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L167922:
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = -103258081;
    v0 = (sp + 540);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 540)));
    if (((*(int *)((sp + 540)))) != (0)) goto L167894;
    if (((*(int *)((sp + 20)))) != (0)) goto L167956;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = -103258081;
    v0 = (sp + 544);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 544)));
L167956:
    v0 = (sp + 544);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 536)) = ((int)((((*(int *)((sp + 544)))) % ((*(int *)((sp + 20)))))));
    return (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 536)))) << ((2) & 31))))) + (unsigned)((sp + 24)))))) & DATA_MASK));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_167977(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 556;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L168059;
L167986:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(780))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 564)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(504))));
    CELL(sp + 16) = 99999;
    v0 = (sp + 544);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 544)))) != (0)) goto L168017;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(792))))) & DATA_MASK))) == (1)) goto L168019;
L168017:
    goto L168059;
L168019:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 548);
    v1 = Lift_167638(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 548)))) == (0)) goto L168044;
    *(int *)((sp + 552)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(100))));
    *(float *)(((*(int *)((sp + 552)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 552)))) & DATA_MASK)) + LiftFloat(1091567616));
L168044:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)((sp + 28)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L168059:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 1223927934;
    v0 = (sp + 544);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 544)));
    if (((*(int *)((sp + 544)))) != (0)) goto L167986;
    if (((*(int *)((sp + 24)))) != (0)) goto L168093;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = -103258081;
    v0 = (sp + 548);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 548)));
L168093:
    v0 = (sp + 548);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 540)) = ((int)((((*(int *)((sp + 548)))) % ((*(int *)((sp + 24)))))));
    return (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 540)))) << ((2) & 31))))) + (unsigned)((sp + 28)))))) & DATA_MASK));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168114(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 592;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 536)) = 0;
    *(int *)((sp + 544)) = 0;
    goto L168351;
L168123:
    CELL(sp + 8) = (*(int *)((sp + 544)));
    v0 = (sp + 564);
    v1 = Lift_167638(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 564)))) == (0)) goto L168136;
    goto L168351;
L168136:
    *(int *)((sp + 572)) = (*(int *)((sp + 600)));
    *(float *)((sp + 548)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 544)))) + (unsigned)(92))))) & DATA_MASK)) - (*(float *)(((*(int *)((sp + 572)))) & DATA_MASK)));
    *(float *)((sp + 552)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 544)))) + (unsigned)(96))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 572)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 556)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 544)))) + (unsigned)(100))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 600)))) + (unsigned)(8))))) & DATA_MASK)));
    *(int *)((sp + 576)) = (*(int *)((sp + 548)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 576))) * (*(float *)((sp + 576)))) + ((*(float *)((sp + 552))) * (*(float *)((sp + 552))))) + ((*(float *)((sp + 556))) * (*(float *)((sp + 556)))));
    v0 = (sp + 580);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 540)) = (*(int *)((sp + 580)));
    *(int *)((sp + 532)) = 0;
    goto L168313;
L168212:
    if (((*(float *)((sp + 540)))) <= ((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 532)))) << ((2) & 31))))) + (unsigned)((sp + 20)))))) & DATA_MASK)))) goto L168307;
    if (((*(int *)((sp + 536)))) < (64)) goto L168229;
    *(int *)((sp + 536)) = 63;
L168229:
    *(int *)((sp + 16)) = (*(int *)((sp + 536)));
    goto L168269;
L168235:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)((sp + 20)))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)((sp + 16)))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) << ((2) & 31))))) + (unsigned)((sp + 272)))))) & DATA_MASK));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)(1))));
L168269:
    if (((*(int *)((sp + 16)))) > ((*(int *)((sp + 532))))) goto L168235;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 532)))) << ((2) & 31))))) + (unsigned)((sp + 20)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 540)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 532)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 544)));
    *(int *)((sp + 536)) = ((int)(((unsigned)((*(int *)((sp + 536)))) + (unsigned)(1))));
    if (((*(int *)((sp + 536)))) <= (64)) goto L168318;
    *(int *)((sp + 536)) = 64;
    goto L168318;
L168307:
    *(int *)((sp + 532)) = ((int)(((unsigned)((*(int *)((sp + 532)))) + (unsigned)(1))));
L168313:
    if (((*(int *)((sp + 532)))) < ((*(int *)((sp + 536))))) goto L168212;
L168318:
    if (((*(int *)((sp + 532)))) < ((*(int *)((sp + 536))))) goto L168351;
    if (((*(int *)((sp + 536)))) >= (64)) goto L168351;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 536)))) << ((2) & 31))))) + (unsigned)((sp + 20)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 540)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 536)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 544)));
    *(int *)((sp + 536)) = ((int)(((unsigned)((*(int *)((sp + 536)))) + (unsigned)(1))));
L168351:
    CELL(sp + 8) = (*(int *)((sp + 544)));
    CELL(sp + 12) = -103258081;
    v0 = (sp + 564);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 544)) = (*(int *)((sp + 564)));
    if (((*(int *)((sp + 564)))) != (0)) goto L168123;
    if (((*(int *)((sp + 536)))) != (0)) goto L168426;
    CELL(sp + 8) = 0;
    CELL(sp + 12) = -103258081;
    v0 = (sp + 568);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 544)) = (*(int *)((sp + 568)));
    if (((*(int *)((sp + 544)))) != (0)) goto L168393;
    CELL(sp + 8) = 67068;
    v0 = Lift_2319(stack, sp);
L168393:
    LiftCopy((*(int *)((sp + 604))), ((int)(((unsigned)((*(int *)((sp + 544)))) + (unsigned)(92)))), 12);
    *(int *)((sp + 572)) = ((int)(((unsigned)((*(int *)((sp + 604)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 572)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 572)))) & DATA_MASK)) + LiftFloat(1091567616));
    LiftCopy((*(int *)((sp + 608))), ((int)(((unsigned)((*(int *)((sp + 544)))) + (unsigned)(116)))), 12);
    return (*(int *)((sp + 544)));
L168426:
    if (((*(int *)((sp + 536)))) < (8)) goto L168445;
    v0 = (sp + 568);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 560)) = ((int)((((*(int *)((sp + 568)))) % (((int)((((*(int *)((sp + 536)))) / (2))))))));
    goto L168456;
L168445:
    v0 = (sp + 568);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 560)) = ((int)((((*(int *)((sp + 568)))) % ((*(int *)((sp + 536)))))));
L168456:
    LiftCopy((*(int *)((sp + 604))), ((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 560)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & DATA_MASK))) + (unsigned)(92)))), 12);
    *(int *)((sp + 568)) = ((int)(((unsigned)((*(int *)((sp + 604)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 568)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 568)))) & DATA_MASK)) + LiftFloat(1091567616));
    LiftCopy((*(int *)((sp + 608))), ((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 560)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & DATA_MASK))) + (unsigned)(116)))), 12);
    return (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 560)))) << ((2) & 31))))) + (unsigned)((sp + 276)))))) & DATA_MASK));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168504(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_167977(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 16)));
    if (((*(int *)((sp + 12)))) != (0)) goto L168525;
    CELL(sp + 8) = 67068;
    v0 = Lift_2319(stack, sp);
L168525:
    LiftCopy((*(int *)((sp + 40))), ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(92)))), 12);
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 20)))) & DATA_MASK)) + LiftFloat(1091567616));
    LiftCopy((*(int *)((sp + 44))), ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(116)))), 12);
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168558(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    goto L168575;
L168564:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(544))))) & DATA_MASK))) & (1))))) == (0)) goto L168575;
    goto L168592;
L168575:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = -103258081;
    v0 = (sp + 24);
    v1 = Lift_276433(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 24)))) != (0)) goto L168564;
L168592:
    if (((*(int *)((sp + 20)))) == (0)) goto L168607;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 32);
    v1 = Lift_167638(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) == (0)) goto L168624;
L168607:
    CELL(sp + 8) = 21348;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    CELL(sp + 16) = (*(int *)((sp + 52)));
    v0 = (sp + 36);
    v1 = Lift_168114(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 36)));
L168624:
    LiftCopy((*(int *)((sp + 48))), ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(92)))), 12);
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(8))));
    *(float *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 36)))) & DATA_MASK)) + LiftFloat(1091567616));
    LiftCopy((*(int *)((sp + 52))), ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(116)))), 12);
    return (*(int *)((sp + 20)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168657(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2;
    v0 = Lift_6717(stack, sp);
    LiftCopy((*(int *)((sp + 16))), 34999612, 12);
    LiftCopy((*(int *)((sp + 20))), 34999624, 12);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup29(LiftStack *stack, int sp, int entry)
{
    if (entry == 163644) return Lift_163644(stack, sp);
    if (entry == 164247) return Lift_164247(stack, sp);
    if (entry == 164736) return Lift_164736(stack, sp);
    if (entry == 164959) return Lift_164959(stack, sp);
    if (entry == 165243) return Lift_165243(stack, sp);
    if (entry == 165308) return Lift_165308(stack, sp);
    if (entry == 165336) return Lift_165336(stack, sp);
    if (entry == 165352) return Lift_165352(stack, sp);
    if (entry == 165818) return Lift_165818(stack, sp);
    if (entry == 165947) return Lift_165947(stack, sp);
    if (entry == 166169) return Lift_166169(stack, sp);
    if (entry == 167097) return Lift_167097(stack, sp);
    if (entry == 167279) return Lift_167279(stack, sp);
    if (entry == 167557) return Lift_167557(stack, sp);
    if (entry == 167614) return Lift_167614(stack, sp);
    if (entry == 167635) return Lift_167635(stack, sp);
    if (entry == 167638) return Lift_167638(stack, sp);
    if (entry == 167767) return Lift_167767(stack, sp);
    if (entry == 167885) return Lift_167885(stack, sp);
    if (entry == 167977) return Lift_167977(stack, sp);
    if (entry == 168114) return Lift_168114(stack, sp);
    if (entry == 168504) return Lift_168504(stack, sp);
    if (entry == 168558) return Lift_168558(stack, sp);
    if (entry == 168657) return Lift_168657(stack, sp);
    stack->failed = 1;
    return -1;
}
