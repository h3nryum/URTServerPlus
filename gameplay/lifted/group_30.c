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
int Lift_168673(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 8)) = 0;
L168677:
    *(int *)((sp + 12)) = ((int)(((((int)(((int)(((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK)) * LiftFloat(1127615329))))))) & (65535))));
    *(int *)((sp + 20)) = (*(int *)((sp + 32)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(56))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(476))))))))) & DATA_MASK))))));
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
    if (((*(int *)((sp + 8)))) < (3)) goto L168677;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(116)))), (*(int *)((sp + 36))), 12);
    *(int *)((sp + 12)) = (*(int *)((sp + 32)));
    LiftCopy(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(152)))), ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(116)))), 12);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168760(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(804))))) & DATA_MASK))) == (0)) goto L168770;
    goto L168813;
L168770:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = Lift_175123(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 12) = 52;
    v0 = (sp + 20);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(168))))) & DATA_MASK));
L168813:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168815(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 8)) = 0;
    goto L168884;
L168824:
    if (((*(int *)((sp + 8)))) != ((*(int *)((sp + 24))))) goto L168831;
    goto L168878;
L168831:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L168845;
    goto L168878;
L168845:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(580))))) & DATA_MASK))) == (1)) goto L168859;
    goto L168878;
L168859:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 28))))) goto L168878;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L168878:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L168884:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L168824;
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_168894(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 8)) = 0;
    goto L168995;
L168903:
    if (((*(int *)((sp + 8)))) != ((*(int *)((sp + 32))))) goto L168910;
    goto L168989;
L168910:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L168924;
    goto L168989;
L168924:
    *(int *)((sp + 20)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 20)))))))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L168952;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 20)))))))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L168954;
L168952:
    goto L168989;
L168954:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L168970;
    goto L168989;
L168970:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 36))))) goto L168989;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L168989:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L168995:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L168903;
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169005(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 8)) = 0;
    goto L169102;
L169014:
    if (((*(int *)((sp + 8)))) != ((*(int *)((sp + 32))))) goto L169021;
    goto L169096;
L169021:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L169035;
    goto L169096;
L169035:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(580))))) & DATA_MASK))) == (1)) goto L169049;
    goto L169096;
L169049:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 36))))) goto L169096;
    *(int *)((sp + 20)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 20)))))))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L169090;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 20)))))))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L169096;
L169090:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L169096:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L169102:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L169014;
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169112(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 12)) = 0;
    *(int *)((sp + 8)) = 0;
    goto L169195;
L169121:
    if (((*(int *)((sp + 8)))) != ((*(int *)((sp + 24))))) goto L169128;
    goto L169189;
L169128:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L169142;
    goto L169189;
L169142:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(580))))) & DATA_MASK))) == (1)) goto L169156;
    goto L169189;
L169156:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 28))))) goto L169189;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L169189;
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L169189:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L169195:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L169121;
    return (*(int *)((sp + 12)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169205(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    *(int *)((sp + 8)) = (*(int *)((sp + 28)));
    goto L169300;
L169215:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L169229;
    goto L169294;
L169229:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L169243;
    goto L169294;
L169243:
    *(int *)((sp + 16)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L169271;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L169273;
L169271:
    goto L169294;
L169273:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L169289;
    goto L169294;
L169289:
    return (*(int *)((sp + 8)));
L169294:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L169300:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L169215;
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169309(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    *(int *)((sp + 8)) = (*(int *)((sp + 28)));
    goto L169388;
L169319:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L169333;
    goto L169382;
L169333:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L169347;
    goto L169382;
L169347:
    *(int *)((sp + 16)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L169375;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 16)))))))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L169377;
L169375:
    goto L169382;
L169377:
    return (*(int *)((sp + 8)));
L169382:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L169388:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L169319;
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169397(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 0;
    goto L169453;
L169403:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L169417;
    goto L169447;
L169417:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L169447;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3124))))) & DATA_MASK))) == (0)) goto L169447;
    return (*(int *)((sp + 8)));
L169447:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))));
L169453:
    if (((*(int *)((sp + 8)))) < ((*(int *)(34992524)))) goto L169403;
    return -1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169462(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 2;
    v0 = (sp + 32);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 1;
    v0 = (sp + 36);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 24)))) <= ((*(int *)((sp + 20))))) goto L169498;
    return 1;
L169498:
    if (((*(int *)((sp + 20)))) <= ((*(int *)((sp + 24))))) goto L169507;
    return 2;
L169507:
    if (((*(int *)(34992560))) <= ((*(int *)(34992556)))) goto L169516;
    return 1;
L169516:
    if (((*(int *)(34992560))) >= ((*(int *)(34992556)))) goto L169525;
    return 2;
L169525:
    v0 = (sp + 40);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return ((int)(((unsigned)(((int)((((*(int *)((sp + 40)))) % (2))))) + (unsigned)(1))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169538(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3;
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((sp + 64)))) - (unsigned)(1))));
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 32)) = (*(int *)((sp + 60)));
    *(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK) = 0;
    *(int *)((sp + 28)) = 0;
    goto L169676;
L169564:
    *(int *)((sp + 40)) = (*(int *)((sp + 56)));
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
    *(unsigned char *)((sp + 20)) = (*(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK));
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) != (0)) goto L169586;
    goto L169678;
L169586:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L169599;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) != (32)) goto L169599;
    goto L169676;
L169599:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) != (94)) goto L169620;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK))))))) != (0)) goto L169612;
    goto L169678;
L169612:
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
    goto L169676;
L169620:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) != (32)) goto L169637;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) <= (3)) goto L169640;
    goto L169676;
L169637:
    *(int *)((sp + 28)) = 0;
L169640:
    if (((*(int *)((sp + 24)))) <= (((int)(((unsigned)((*(int *)((sp + 64)))) - (unsigned)(1)))))) goto L169649;
    goto L169678;
L169649:
    *(int *)((sp + 44)) = (*(int *)((sp + 60)));
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK) = (*(unsigned char *)((sp + 20)));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L169676:
    goto L169564;
L169678:
    *(unsigned char *)(((*(int *)((sp + 60)))) & DATA_MASK) = 0;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) == (0)) goto L169692;
    if (((*(int *)((sp + 36)))) != (0)) goto L169703;
L169692:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = 67054;
    CELL(sp + 16) = (*(int *)((sp + 64)));
    v0 = Lift_69338(stack, sp);
L169703:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_169705(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(4328))))) & DATA_MASK))) == (0)) goto L169719;
    if (((*(int *)(34090788))) == (11)) goto L169719;
    goto L171018;
L169719:
    if (((*(int *)(34090788))) != (11)) goto L169733;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 1;
    v0 = Lift_179015(stack, sp);
    goto L171018;
L169733:
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 1;
    v0 = (sp + 28);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 28)));
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 2;
    v0 = (sp + 32);
    v1 = Lift_32155(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 24)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(312))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(376))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((sp + 36)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 36)));
    CELL(sp + 12) = 1;
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(669))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 40)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 1;
    v0 = (sp + 44);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    if (((*(int *)(34090788))) != (8)) goto L169877;
    *(int *)((sp + 48)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3132))))) & DATA_MASK))) != (1)) goto L169877;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3096))))) & DATA_MASK))) != ((*(int *)(35000476)))) goto L169877;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 16;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 16;
    v0 = (sp + 56);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 56)));
L169877:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(640))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169895;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(640))))) & (DATA_MASK & ~3)) = 0;
L169895:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(644))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169913;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = 0;
L169913:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(648))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169931;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(648))))) & (DATA_MASK & ~3)) = 0;
L169931:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(652))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169949;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(652))))) & (DATA_MASK & ~3)) = 0;
L169949:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(656))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169967;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 0;
L169967:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(660))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L169985;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(660))))) & (DATA_MASK & ~3)) = 0;
L169985:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(664))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(20700))))) & DATA_MASK))) != (0)) goto L170003;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(664))))) & (DATA_MASK & ~3)) = 0;
L170003:
    if (((*(int *)(34066516))) == (0)) goto L170050;
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 27;
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(695))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 27;
    v0 = (sp + 60);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 60)));
    goto L170837;
L170050:
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(652))))) & DATA_MASK))) <= (0)) goto L170109;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(652))))) & DATA_MASK))) >= (39)) goto L170109;
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(652))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(652))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
L170109:
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(648))))) & DATA_MASK))) <= (0)) goto L170197;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(648))))) & DATA_MASK))) >= (39)) goto L170197;
    *(int *)((sp + 60)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 60)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 64)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 68);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 68)));
L170197:
    *(int *)((sp + 60)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(644))))) & DATA_MASK))) <= (0)) goto L170385;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(644))))) & DATA_MASK))) >= (39)) goto L170385;
    *(int *)((sp + 64)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) == (4)) goto L170243;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != (24)) goto L170315;
L170243:
    *(int *)((sp + 68)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 76);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
    goto L170385;
L170315:
    *(int *)((sp + 68)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(644))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 76);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
L170385:
    *(int *)((sp + 64)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(640))))) & DATA_MASK))) <= (0)) goto L170837;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(640))))) & DATA_MASK))) >= (39)) goto L170837;
    *(int *)((sp + 68)) = (*(int *)((sp + 92)));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) == (14)) goto L170443;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) == (23)) goto L170443;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != (10)) goto L170515;
L170443:
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 76)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 80);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
    goto L170837;
L170515:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != (7)) goto L170599;
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 76)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 80);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
    goto L170837;
L170599:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != (17)) goto L170683;
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 76)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 80);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
    goto L170837;
L170683:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) != (4)) goto L170767;
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 76)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 80);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
    goto L170837;
L170767:
    *(int *)((sp + 72)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 72)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 76)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 76)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 80);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 80)));
L170837:
    if (((*(int *)(34066516))) == (0)) goto L170899;
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(376))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(376))))) & DATA_MASK))) & (65280))));
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(380))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(380))))) & DATA_MASK))) & (65280))));
    *(int *)((sp + 60)) = (*(int *)((sp + 92)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(384))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(384))))) & DATA_MASK))) & (65280))));
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 19;
    v0 = Lift_31729(stack, sp);
    goto L170947;
L170899:
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(656))))) & DATA_MASK));
    v0 = Lift_31729(stack, sp);
    *(int *)((sp + 56)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(660))))) & DATA_MASK));
    v0 = Lift_31729(stack, sp);
    *(int *)((sp + 60)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 60)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(664))))) & DATA_MASK));
    v0 = Lift_31729(stack, sp);
L170947:
    if (((*(int *)((sp + 20)))) == (0)) goto L170959;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 1;
    v0 = Lift_31729(stack, sp);
L170959:
    if (((*(int *)((sp + 24)))) == (0)) goto L170971;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 2;
    v0 = Lift_31729(stack, sp);
L170971:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(3124))))) & DATA_MASK))) == (0)) goto L170998;
    if (((*(int *)(34090788))) != (5)) goto L170998;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 17;
    v0 = Lift_31729(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = 22;
    v0 = Lift_31729(stack, sp);
L170998:
    *(int *)((sp + 52)) = (*(int *)((sp + 92)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 21;
    v0 = (sp + 56);
    v1 = Lift_32189(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(4296))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 56)));
L171018:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_171020(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 80;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 32)) = 67048;
    *(int *)((sp + 36)) = 67032;
    *(int *)((sp + 40)) = 67024;
    *(int *)((sp + 44)) = 67020;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 28)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 88)));
    v0 = (sp + 56);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 56)))) == (7)) goto L171063;
    return 0;
L171063:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = (sp + 60);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 60)));
    goto L171108;
L171076:
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(1))));
    *(int *)((sp + 12)) = (*(int *)((sp + 64)));
    if (((*(int *)((sp + 64)))) >= (0)) goto L171094;
    return 0;
L171094:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 88)))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 32)))))))) & DATA_MASK)))))))) goto L171108;
    goto L171110;
L171108:
    goto L171076;
L171110:
    CELL(sp + 8) = (*(int *)((sp + 36)));
    v0 = (sp + 64);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 64)));
    goto L171168;
L171123:
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(1))));
    *(int *)((sp + 12)) = (*(int *)((sp + 68)));
    if (((*(int *)((sp + 68)))) >= (0)) goto L171141;
    return 0;
L171141:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK)))))))) goto L171168;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(1))))) & DATA_MASK))))))) != (99)) goto L171170;
    *(int *)((sp + 52)) = 1;
    goto L171170;
L171168:
    goto L171123;
L171170:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 68);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 68)));
    goto L171231;
L171183:
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(1))));
    *(int *)((sp + 12)) = (*(int *)((sp + 72)));
    if (((*(int *)((sp + 72)))) >= (0)) goto L171201;
    return 0;
L171201:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(2))))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 40)))))))) & DATA_MASK)))))))) goto L171231;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(2))))) & DATA_MASK))))))) == (65)) goto L171233;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    goto L171233;
L171231:
    goto L171183;
L171233:
    if (((*(int *)((sp + 52)))) == (0)) goto L171245;
    if (((*(int *)((sp + 24)))) == (0)) goto L171245;
    return 0;
L171245:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 72);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 12)) = (*(int *)((sp + 72)));
    goto L171306;
L171258:
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 12)))) - (unsigned)(1))));
    *(int *)((sp + 12)) = (*(int *)((sp + 76)));
    if (((*(int *)((sp + 76)))) >= (0)) goto L171276;
    return 0;
L171276:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(3))))) & DATA_MASK))))))) != (((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 44)))))))) & DATA_MASK)))))))) goto L171306;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(3))))) & DATA_MASK))))))) == (65)) goto L171308;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    goto L171308;
L171306:
    goto L171258;
L171308:
    *(int *)((sp + 12)) = 4;
L171311:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 88)))))))) & DATA_MASK))))))) != (65)) goto L171325;
    *(int *)((sp + 28)) = 1;
    goto L171397;
L171325:
    *(int *)((sp + 76)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 88)))))))) & DATA_MASK))))));
    if ((82) > ((*(int *)((sp + 76))))) goto L171342;
    if (((*(int *)((sp + 76)))) <= (88)) goto L171346;
L171342:
    return 0;
L171346:
    if (((*(int *)((sp + 28)))) == (0)) goto L171354;
    return 0;
L171354:
    *(int *)((sp + 16)) = ((int)(((unsigned)(1) << ((((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)((*(int *)((sp + 88)))))))) & DATA_MASK))))))) - (unsigned)(82))))) & 31))));
    if ((((int)((((*(int *)((sp + 20)))) & ((*(int *)((sp + 16)))))))) == (0)) goto L171378;
    return 0;
L171378:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(int *)((sp + 20)) = ((int)((((*(int *)((sp + 20)))) | ((*(int *)((sp + 16)))))));
L171397:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    if (((*(int *)((sp + 12)))) < (7)) goto L171311;
    if (((*(int *)((sp + 48)))) != (0)) goto L171415;
    return 0;
L171415:
    if (((*(int *)((sp + 24)))) <= (3)) goto L171423;
    return 0;
L171423:
    return (*(int *)((sp + 24)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_171428(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 44)) = 0;
    if (((*(int *)(34064740))) > (0)) goto L171440;
    return 0;
L171440:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = (sp + 48);
    v1 = Lift_171020(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 40)))) != (0)) goto L171469;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = 67012;
    CELL(sp + 16) = 8;
    v0 = Lift_69338(stack, sp);
    return 1;
L171469:
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 20)) = 0;
L171475:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 28)))))) & DATA_MASK) = (*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 64)))))))) & DATA_MASK));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) < (4)) goto L171475;
    *(int *)((sp + 20)) = 4;
L171499:
    *(int *)((sp + 52)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 64)))))))) & DATA_MASK))))));
    if ((82) > ((*(int *)((sp + 52))))) goto L171532;
    if (((*(int *)((sp + 52)))) > (88)) goto L171532;
    *(int *)((sp + 36)) = ((int)((((*(int *)((sp + 36)))) | (((int)(((unsigned)(1) << ((((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 64)))))))) & DATA_MASK))))))) - (unsigned)(82))))) & 31))))))));
L171532:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) < (7)) goto L171499;
    if ((((int)((((*(int *)((sp + 36)))) & (1))))) == (0)) goto L171560;
    *(int *)((sp + 36)) = ((int)((((*(int *)((sp + 36)))) & (-2))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) - (unsigned)(1))));
L171560:
    if (((*(int *)((sp + 40)))) >= (3)) goto L171582;
    if ((((int)((((*(int *)((sp + 36)))) & (4))))) != (0)) goto L171582;
    *(int *)((sp + 36)) = ((int)((((*(int *)((sp + 36)))) | (4))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
L171582:
    *(int *)((sp + 20)) = 4;
    *(int *)((sp + 24)) = 0;
L171588:
    if ((((int)((((*(int *)((sp + 36)))) & (((int)(((unsigned)(1) << (((*(int *)((sp + 24)))) & 31))))))))) == (0)) goto L171616;
    *(int *)((sp + 52)) = (*(int *)((sp + 20)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 28)))))) & DATA_MASK) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(82))));
L171616:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    if (((*(int *)((sp + 24)))) < (7)) goto L171588;
    goto L171644;
L171628:
    *(int *)((sp + 52)) = (*(int *)((sp + 20)));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((sp + 28)))))) & DATA_MASK) = 65;
L171644:
    if (((*(int *)((sp + 20)))) < (7)) goto L171628;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 28)))))) & DATA_MASK) = 0;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (sp + 28);
    CELL(sp + 16) = 8;
    v0 = Lift_69338(stack, sp);
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_171668(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 3388;
    int v0, v1, v2, v3;
    *(int *)((sp + 2208)) = 0;
    *(int *)((sp + 3236)) = 0;
    *(int *)((sp + 3244)) = 0;
    *(int *)((sp + 76)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 3396)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    *(int *)((sp + 60)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (sp + 1116);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = 66989;
    CELL(sp + 12) = (*(int *)((sp + 3396)));
    CELL(sp + 16) = (sp + 1116);
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = (sp + 1116);
    v0 = (sp + 3256);
    v1 = Lift_71287(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3256)))) != (0)) goto L171730;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66975;
    v0 = Lift_36185(stack, sp);
L171730:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 68364;
    v0 = (sp + 3260);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3260)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 66965;
    v0 = (sp + 3264);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3264)))) != (0)) goto L171761;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(500))))) & (DATA_MASK & ~3)) = 1;
L171761:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66954;
    v0 = (sp + 3268);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3268)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3276);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3276)))) == (0)) goto L171789;
    *(int *)((sp + 3272)) = 1;
    goto L171792;
L171789:
    *(int *)((sp + 3272)) = 0;
L171792:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(712))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 3272)));
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66941;
    v0 = (sp + 3280);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3280)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3284);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 2204)) = (*(int *)((sp + 3284)));
    if (((*(int *)((sp + 2204)))) <= (50)) goto L171831;
    *(int *)((sp + 2204)) = 50;
    goto L171838;
L171831:
    if (((*(int *)((sp + 2204)))) >= (0)) goto L171838;
    *(int *)((sp + 2204)) = 0;
L171838:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(716))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 2204)));
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66927;
    v0 = (sp + 3288);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3288)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3292);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(720))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 3292)));
    if (((*(int *)(34090788))) != (9)) goto L171915;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66918;
    v0 = (sp + 3296);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3296)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3304);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3304)))) <= (0)) goto L171903;
    *(int *)((sp + 3300)) = 1;
    goto L171906;
L171903:
    *(int *)((sp + 3300)) = 0;
L171906:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3704))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 3300)));
    goto L171921;
L171915:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3704))))) & (DATA_MASK & ~3)) = 0;
L171921:
    CELL(sp + 8) = (sp + 2212);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = 1024;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66913;
    v0 = (sp + 3296);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3296)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = (sp + 80);
    v0 = Lift_330493(stack, sp);
    CELL(sp + 8) = (sp + 80);
    v0 = (sp + 3300);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 72)) = (*(int *)((sp + 3300)));
    goto L171977;
L171965:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)((sp + 79)))))) & DATA_MASK) = 0;
    *(int *)((sp + 72)) = ((int)(((unsigned)((*(int *)((sp + 72)))) - (unsigned)(1))));
L171977:
    if (((*(int *)((sp + 72)))) == (0)) goto L171989;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)((sp + 79)))))) & DATA_MASK))))))) == (32)) goto L171965;
L171989:
    CELL(sp + 8) = (sp + 80);
    v0 = (sp + 3308);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3308)))) == (0)) goto L172018;
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = 66909;
    CELL(sp + 16) = 99999;
    v0 = (sp + 3312);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3312)))) == (0)) goto L172018;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 80)))))))) != (47)) goto L172025;
L172018:
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = 67054;
    v0 = Lift_36185(stack, sp);
L172025:
    *(int *)((sp + 68)) = 0;
L172028:
    *(int *)((sp + 76)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L172102;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (0)) goto L172102;
    if (((*(int *)((sp + 68)))) == ((*(int *)((sp + 3396))))) goto L172102;
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(504))));
    CELL(sp + 16) = 99999;
    v0 = (sp + 3320);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3320)))) != (0)) goto L172102;
    CELL(sp + 8) = 66903;
    CELL(sp + 12) = (sp + 80);
    CELL(sp + 16) = (*(int *)((sp + 3396)));
    v0 = (sp + 3324);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = (*(int *)((sp + 3324)));
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -103);
    *(int *)((sp + 3244)) = 1;
L172102:
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(1))));
    if (((*(int *)((sp + 68)))) < (64)) goto L172028;
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3164))));
    CELL(sp + 16) = 99999;
    v0 = (sp + 3316);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3316)))) != (0)) goto L172136;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3160))))) & DATA_MASK))) != (0)) goto L172380;
L172136:
    if (((*(int *)(35017616))) <= (0)) goto L172322;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3160))))) & DATA_MASK))) < (5)) goto L172231;
    CELL(sp + 8) = (sp + 2212);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = 21;
    v0 = Lift_169538(stack, sp);
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = (sp + 2212);
    CELL(sp + 16) = 1024;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66913;
    CELL(sp + 16) = (sp + 2212);
    v0 = Lift_71390(stack, sp);
    if (((*(int *)(35002972))) != (1)) goto L172204;
    CELL(sp + 8) = 66843;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = 66833;
    CELL(sp + 20) = 5;
    v0 = (sp + 3320);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (*(int *)((sp + 3320)));
    v0 = LiftCall(stack, sp, -18);
    goto L172346;
L172204:
    if (((*(int *)(35002972))) != (2)) goto L172346;
    CELL(sp + 8) = 66774;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = 66833;
    CELL(sp + 20) = 5;
    v0 = (sp + 3320);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (*(int *)((sp + 3320)));
    v0 = LiftCall(stack, sp, -18);
    goto L172346;
L172231:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3160))))) & DATA_MASK))) != (4)) goto L172290;
    if (((*(int *)(35002972))) != (1)) goto L172265;
    CELL(sp + 8) = 66701;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = 66833;
    CELL(sp + 20) = 5;
    v0 = (sp + 3320);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (*(int *)((sp + 3320)));
    v0 = LiftCall(stack, sp, -18);
    goto L172290;
L172265:
    if (((*(int *)(35002972))) != (2)) goto L172290;
    CELL(sp + 8) = 66629;
    CELL(sp + 12) = 68986;
    CELL(sp + 16) = 66833;
    CELL(sp + 20) = 5;
    v0 = (sp + 3320);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (*(int *)((sp + 3320)));
    v0 = LiftCall(stack, sp, -18);
L172290:
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = 21;
    v0 = Lift_169538(stack, sp);
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66913;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    v0 = Lift_165947(stack, sp);
    goto L172346;
L172322:
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = 21;
    v0 = Lift_169538(stack, sp);
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66913;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = Lift_71390(stack, sp);
L172346:
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (sp + 1116);
    v0 = LiftCall(stack, sp, -22);
    *(int *)((sp + 3320)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3160))));
    *(int *)(((*(int *)((sp + 3320)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 3320)))) & DATA_MASK))) + (unsigned)(1))));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3164))));
    CELL(sp + 12) = (sp + 80);
    CELL(sp + 16) = 36;
    v0 = Lift_69338(stack, sp);
L172380:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(668))))) & DATA_MASK))))))) == (0)) goto L172395;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(468))))) & DATA_MASK))) != (1)) goto L172429;
L172395:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66619;
    v0 = (sp + 3324);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3324)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3328);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3328)))) != (28)) goto L172429;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(668))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    v0 = Lift_36185(stack, sp);
L172429:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66614;
    v0 = (sp + 3324);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 3240)) = (*(int *)((sp + 3324)));
    if (((*(int *)(34090788))) != (9)) goto L172478;
    if (((*(int *)(34064740))) <= (0)) goto L172478;
    CELL(sp + 8) = (*(int *)((sp + 3240)));
    v0 = (sp + 3328);
    v1 = Lift_171428(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3328)))) == (0)) goto L172478;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66614;
    CELL(sp + 16) = (*(int *)((sp + 3240)));
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (sp + 1116);
    v0 = LiftCall(stack, sp, -22);
L172478:
    CELL(sp + 8) = (*(int *)((sp + 3240)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(640))));
    v0 = Lift_34087(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 60)));
    v0 = Lift_169705(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L172521;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3108))))) & DATA_MASK))) != (3)) goto L172521;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 12) = 66603;
    CELL(sp + 16) = 36;
    v0 = Lift_69338(stack, sp);
L172521:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L172564;
    CELL(sp + 8) = (sp + 2212);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = (sp + 3328);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3328)))) == (0)) goto L172564;
    CELL(sp + 8) = 66575;
    CELL(sp + 12) = (sp + 2212);
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = (sp + 3332);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    v0 = LiftCall(stack, sp, -18);
L172564:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L172688;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 3328);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3328)))) == (0)) goto L172688;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 3396)))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L172688;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 67220;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3332)));
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 67199;
    CELL(sp + 16) = 99999;
    v0 = (sp + 3336);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3336)))) == (0)) goto L172635;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 66573;
    CELL(sp + 16) = 99999;
    v0 = (sp + 3340);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3340)))) != (0)) goto L172640;
L172635:
    *(int *)((sp + 2204)) = 1;
    goto L172695;
L172640:
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 67194;
    CELL(sp + 16) = 99999;
    v0 = (sp + 3344);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3344)))) == (0)) goto L172670;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 66571;
    CELL(sp + 16) = 99999;
    v0 = (sp + 3348);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3348)))) != (0)) goto L172675;
L172670:
    *(int *)((sp + 2204)) = 2;
    goto L172695;
L172675:
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    v0 = (sp + 3352);
    v1 = Lift_169462(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 2204)) = (*(int *)((sp + 3352)));
    goto L172695;
L172688:
    *(int *)((sp + 2204)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK));
L172695:
    *(unsigned char *)((sp + 2140)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L172725;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66562;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    goto L172770;
L172725:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L172752;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66554;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    goto L172770;
L172752:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66545;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
L172770:
    *(unsigned char *)((sp + 2141)) = 0;
    *(int *)((sp + 2208)) = 1;
    *(int *)((sp + 3236)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 2;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 2140)))))))) != (48)) goto L172804;
    *(int *)((sp + 2208)) = 0;
    *(int *)((sp + 3236)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 0;
    goto L172859;
L172804:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 2140)))))))) != (49)) goto L172823;
    *(int *)((sp + 2208)) = 0;
    *(int *)((sp + 3236)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 1;
    goto L172859;
L172823:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 2140)))))))) != (50)) goto L172842;
    *(int *)((sp + 2208)) = 1;
    *(int *)((sp + 3236)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 2;
    goto L172859;
L172842:
    if ((((int)(((signed char)((*(unsigned char *)((sp + 2140)))))))) != (51)) goto L172859;
    *(int *)((sp + 2208)) = 1;
    *(int *)((sp + 3236)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 3;
L172859:
    if (((*(int *)((sp + 2208)))) != (1)) goto L172871;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(700))))) & (DATA_MASK & ~3)) = 1;
    goto L172877;
L172871:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(700))))) & (DATA_MASK & ~3)) = 0;
L172877:
    *(unsigned char *)((sp + 2140)) = 0;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(802))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 13;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(815))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 13;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(828))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 13;
    v0 = LiftCall(stack, sp, -101);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L172943;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66538;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    goto L172988;
L172943:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L172970;
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66530;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    goto L172988;
L172970:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66522;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
L172988:
    *(int *)((sp + 56)) = (sp + 2140);
    *(int *)((sp + 52)) = (sp + 2140);
    *(int *)((sp + 64)) = 0;
    goto L173005;
L172999:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
L173005:
    *(int *)((sp + 3332)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 52)))) & DATA_MASK))))));
    if (((*(int *)((sp + 3332)))) == (0)) goto L173019;
    if (((*(int *)((sp + 3332)))) != (44)) goto L172999;
L173019:
    *(int *)((sp + 3336)) = ((int)(((unsigned)((*(int *)((sp + 52)))) - (unsigned)((*(int *)((sp + 56)))))));
    if (((*(int *)((sp + 3336)))) < (2)) goto L173034;
    if (((*(int *)((sp + 3336)))) <= (12)) goto L173036;
L173034:
    goto L173119;
L173036:
    if (((*(int *)((sp + 64)))) != (0)) goto L173057;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(802))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 52)))) - (unsigned)((*(int *)((sp + 56)))))));
    v0 = LiftCall(stack, sp, -102);
L173057:
    if (((*(int *)((sp + 64)))) != (1)) goto L173078;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(815))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 52)))) - (unsigned)((*(int *)((sp + 56)))))));
    v0 = LiftCall(stack, sp, -102);
L173078:
    if (((*(int *)((sp + 64)))) != (2)) goto L173099;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(828))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 52)))) - (unsigned)((*(int *)((sp + 56)))))));
    v0 = LiftCall(stack, sp, -102);
L173099:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(1))));
    *(int *)((sp + 56)) = (*(int *)((sp + 52)));
    *(int *)((sp + 64)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(1))));
    if (((*(int *)((sp + 64)))) < (3)) goto L173005;
L173119:
    *(unsigned char *)((sp + 2140)) = 0;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66515;
    v0 = (sp + 3332);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = (*(int *)((sp + 3332)));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    *(int *)((sp + 3336)) = 1132396544;
    *(int *)((sp + 1112)) = (*(int *)((sp + 3336)));
    *(int *)((sp + 1108)) = (*(int *)((sp + 3336)));
    *(int *)((sp + 1104)) = (*(int *)((sp + 3336)));
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = 44;
    v0 = (sp + 3340);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3340)))) == (0)) goto L173191;
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = 66506;
    CELL(sp + 16) = (sp + 1104);
    CELL(sp + 20) = (sp + 1108);
    CELL(sp + 24) = (sp + 1112);
    v0 = Lift_38326(stack, sp);
    goto L173204;
L173191:
    CELL(sp + 8) = (sp + 2140);
    CELL(sp + 12) = 66497;
    CELL(sp + 16) = (sp + 1104);
    CELL(sp + 20) = (sp + 1108);
    CELL(sp + 24) = (sp + 1112);
    v0 = Lift_38326(stack, sp);
L173204:
    *(int *)((sp + 3344)) = (*(int *)((sp + 1104)));
    if (((*(float *)((sp + 3344)))) < (LiftFloat(0))) goto L173216;
    if (((*(float *)((sp + 3344)))) <= (LiftFloat(1132396544))) goto L173219;
L173216:
    *(int *)((sp + 1104)) = 1132396544;
L173219:
    if (((*(float *)((sp + 1108)))) < (LiftFloat(0))) goto L173227;
    if (((*(float *)((sp + 1108)))) <= (LiftFloat(1132396544))) goto L173230;
L173227:
    *(int *)((sp + 1108)) = 1132396544;
L173230:
    if (((*(float *)((sp + 1112)))) < (LiftFloat(0))) goto L173238;
    if (((*(float *)((sp + 1112)))) <= (LiftFloat(1132396544))) goto L173241;
L173238:
    *(int *)((sp + 1112)) = 1132396544;
L173241:
    if (((*(float *)((sp + 1104)))) > (LiftFloat(1065353216))) goto L173253;
    if (((*(float *)((sp + 1108)))) > (LiftFloat(1065353216))) goto L173253;
    if (((*(float *)((sp + 1112)))) <= (LiftFloat(1065353216))) goto L173271;
L173253:
    *(float *)((sp + 1104)) = ((*(float *)((sp + 1104))) * LiftFloat(998277249));
    *(float *)((sp + 1108)) = ((*(float *)((sp + 1108))) * LiftFloat(998277249));
    *(float *)((sp + 1112)) = ((*(float *)((sp + 1112))) * LiftFloat(998277249));
L173271:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)((sp + 1104))) * LiftFloat(1132396544))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)((sp + 1108))) * LiftFloat(1132396544))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)((sp + 1112))) * LiftFloat(1132396544))))));
    if (((*(int *)(34067404))) != (1)) goto L173429;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L173330;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = 255;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = 0;
L173330:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L173355;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = 255;
L173355:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L173404;
    if (((*(int *)(34090788))) != (9)) goto L173386;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = 196;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = 149;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = 232;
    goto L173404;
L173386:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = 255;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = 0;
L173404:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L173429;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = 255;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = 255;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = 255;
L173429:
    if (((*(int *)(34067404))) != (2)) goto L173478;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & (DATA_MASK & ~3)) = ((int)(((int)((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 3396)))) % (20))))) * (unsigned)(12))))) + (unsigned)(17420))))) & DATA_MASK))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & (DATA_MASK & ~3)) = ((int)(((int)((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 3396)))) % (20))))) * (unsigned)(12))))) + (unsigned)(17424))))) & DATA_MASK))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & (DATA_MASK & ~3)) = ((int)(((int)((*(float *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 3396)))) % (20))))) * (unsigned)(12))))) + (unsigned)(17428))))) & DATA_MASK))))));
L173478:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 3348);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3348)))) == (0)) goto L173497;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(636))))) & (DATA_MASK & ~3)) = 1;
    goto L173540;
L173497:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 66485;
    v0 = (sp + 3352);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3352)));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 56)))) & DATA_MASK))))))) == (0)) goto L173526;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3360);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3360)))) == (0)) goto L173534;
L173526:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(636))))) & (DATA_MASK & ~3)) = 1;
    goto L173540;
L173534:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(636))))) & (DATA_MASK & ~3)) = 0;
L173540:
    *(int *)((sp + 3248)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3124))))) & DATA_MASK));
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 68350;
    v0 = (sp + 3352);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3352)));
    if (((*(int *)((sp + 56)))) == (0)) goto L173576;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 3360);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 3356)) = (*(int *)((sp + 3360)));
    goto L173579;
L173576:
    *(int *)((sp + 3356)) = 0;
L173579:
    *(int *)((sp + 64)) = (*(int *)((sp + 3356)));
    if (((*(int *)((sp + 64)))) != (32)) goto L173706;
    *(int *)((sp + 3364)) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3764))));
    *(int *)((sp + 68)) = 0;
L173596:
    *(int *)((sp + 3372)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)((*(int *)((sp + 56)))))))) & DATA_MASK))))))) - (unsigned)(48))));
    if (((*(int *)((sp + 3372)))) >= (0)) goto L173616;
    *(int *)((sp + 64)) = 0;
    goto L173706;
L173616:
    if (((*(int *)((sp + 3372)))) <= (9)) goto L173635;
    *(int *)((sp + 3372)) = ((int)(((unsigned)((*(int *)((sp + 3372)))) - (unsigned)(7))));
    if (((*(int *)((sp + 3372)))) <= (15)) goto L173635;
    *(int *)((sp + 64)) = 0;
    goto L173706;
L173635:
    *(int *)((sp + 3368)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(1))))) + (unsigned)((*(int *)((sp + 56)))))))) & DATA_MASK))))))) - (unsigned)(48))));
    if (((*(int *)((sp + 3368)))) >= (0)) goto L173657;
    *(int *)((sp + 64)) = 0;
    goto L173706;
L173657:
    if (((*(int *)((sp + 3368)))) <= (9)) goto L173676;
    *(int *)((sp + 3368)) = ((int)(((unsigned)((*(int *)((sp + 3368)))) - (unsigned)(7))));
    if (((*(int *)((sp + 3368)))) <= (15)) goto L173676;
    *(int *)((sp + 64)) = 0;
    goto L173706;
L173676:
    *(int *)((sp + 3376)) = (*(int *)((sp + 3364)));
    *(int *)((sp + 3364)) = ((int)(((unsigned)((*(int *)((sp + 3376)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 3376)))) & DATA_MASK) = ((int)(((((int)(((unsigned)((*(int *)((sp + 3372)))) << ((4) & 31))))) | ((*(int *)((sp + 3368)))))));
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(2))));
    if (((*(int *)((sp + 68)))) < (32)) goto L173596;
L173706:
    if (((*(int *)((sp + 64)))) == (32)) goto L173722;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3764))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 32;
    v0 = LiftCall(stack, sp, -101);
L173722:
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 46;
    v0 = (sp + 3364);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3364)))) != (0)) goto L173761;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 47;
    v0 = (sp + 3368);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3368)))) != (0)) goto L173761;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    CELL(sp + 12) = 92;
    v0 = (sp + 3372);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 3372)))) == (0)) goto L173778;
L173761:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 68350;
    CELL(sp + 16) = 67225;
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 3396)));
    CELL(sp + 12) = (sp + 1116);
    v0 = LiftCall(stack, sp, -22);
L173778:
    CELL(sp + 8) = (sp + 1116);
    CELL(sp + 12) = 68364;
    v0 = (sp + 3376);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3376)));
    if (((*(int *)((sp + 56)))) == (0)) goto L173809;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3744))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    CELL(sp + 16) = 20;
    v0 = Lift_69338(stack, sp);
    goto L173815;
L173809:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3744))))) & DATA_MASK) = 0;
L173815:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L173889;
    CELL(sp + 8) = 66428;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((sp + 3248)));
    CELL(sp + 28) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(802))));
    CELL(sp + 32) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(815))));
    CELL(sp + 36) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(828))));
    CELL(sp + 40) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & DATA_MASK));
    CELL(sp + 44) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & DATA_MASK));
    CELL(sp + 48) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & DATA_MASK));
    v0 = (sp + 3384);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3384)));
    goto L173952;
L173889:
    CELL(sp + 8) = 66428;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(704))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((sp + 3248)));
    CELL(sp + 28) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(802))));
    CELL(sp + 32) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(815))));
    CELL(sp + 36) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(828))));
    CELL(sp + 40) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(844))))) & DATA_MASK));
    CELL(sp + 44) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(848))))) & DATA_MASK));
    CELL(sp + 48) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(852))))) & DATA_MASK));
    v0 = (sp + 3384);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = (*(int *)((sp + 3384)));
L173952:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 3396)))) + (unsigned)(544))));
    CELL(sp + 12) = (*(int *)((sp + 56)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 66398;
    CELL(sp + 12) = (*(int *)((sp + 3396)));
    CELL(sp + 16) = (*(int *)((sp + 56)));
    v0 = Lift_7259(stack, sp);
    v0 = Lift_177406(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_173979(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1080;
    int v0, v1, v2, v3, v4;
    goto L331748;
L173982:
    *(int *)((v0) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((v1) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    CELL(sp + 12) = (sp + 28);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    if (((*(int *)((sp + 1096)))) != (0)) goto L174029;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 68364;
    v0 = (sp + 1064);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1052)) = (*(int *)((sp + 1064)));
    CELL(sp + 8) = (*(int *)((sp + 1052)));
    v0 = (sp + 1068);
    v1 = Lift_252643(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1068)))) == (0)) goto L174029;
    return 66390;
L174029:
    if (((*(int *)((sp + 1096)))) != (0)) goto L174081;
    CELL(sp + 8) = (sp + 28);
    CELL(sp + 12) = 66381;
    v0 = (sp + 1064);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1052)) = (*(int *)((sp + 1064)));
    if ((((int)(((signed char)((*(unsigned char *)(34087240))))))) == (0)) goto L174081;
    CELL(sp + 8) = 34087240;
    CELL(sp + 12) = 66376;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1068);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1068)))) == (0)) goto L174081;
    CELL(sp + 8) = 34087240;
    CELL(sp + 12) = (*(int *)((sp + 1052)));
    v0 = (sp + 1072);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1072)))) == (0)) goto L174081;
    return 66359;
L174081:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1088)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4296))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(764))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(768))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 6336;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(6156))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1088)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4324))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((sp + 1092)))) != (0)) goto L174158;
    if (((*(int *)(34992572))) == (0)) goto L174168;
L174158:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (sp + 28);
    v0 = Lift_247520(stack, sp);
    goto L174174;
L174168:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = Lift_247219(stack, sp);
L174174:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 1064);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1064)))) == (0)) goto L174200;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L174213;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 3;
    goto L174213;
L174200:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L174213;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 0;
L174213:
    if (((*(int *)((sp + 1096)))) == (0)) goto L174267;
    *(int *)((sp + 1068)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 1068)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 1068)))) & DATA_MASK))) | (8))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(532))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    if (((*(int *)((sp + 1092)))) != (0)) goto L174249;
    *(int *)((sp + 1072)) = 1;
    goto L174252;
L174249:
    *(int *)((sp + 1072)) = 0;
L174252:
    CELL(sp + 12) = (*(int *)((sp + 1072)));
    v0 = (sp + 1076);
    v1 = Lift_161744(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1076)))) != (0)) goto L174267;
    return 66342;
L174267:
    if (((*(int *)((sp + 1092)))) == (0)) goto L174295;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(668))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 28;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3140))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34085460))) * (unsigned)(1000))))))));
L174295:
    CELL(sp + 8) = 66323;
    CELL(sp + 12) = (*(int *)((sp + 1088)));
    v0 = Lift_7259(stack, sp);
    if (((*(int *)((sp + 1092)))) == (0)) goto L174337;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3588))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3204))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 128;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3332))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 256;
    v0 = LiftCall(stack, sp, -101);
L174337:
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    v0 = Lift_171668(stack, sp);
    if (((*(int *)((sp + 1092)))) == (0)) goto L174366;
    CELL(sp + 8) = 66299;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(504))));
    v0 = (sp + 1068);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 1068)));
    v0 = LiftCall(stack, sp, -18);
L174366:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 1068);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1068)))) == (0)) goto L174392;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L174392;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = -1;
    v0 = Lift_182896(stack, sp);
L174392:
    v0 = Lift_5864(stack, sp);
    return 0;
L331748:
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    CELL(sp + 12) = 0;
    v0 = Lift_330811(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    CELL(sp + 12) = 1;
    v0 = Lift_330738(stack, sp);
    v0 = (sp + 20);
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    CELL(sp + 12) = (*(int *)((sp + 1096)));
    v1 = Lift_331656(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) == (0)) goto L331781;
    return (*(int *)((sp + 20)));
L331781:
    v0 = (sp + 24);
    v1 = (sp + 1088);
    goto L173982;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_174399(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 84;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 92)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 92)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3100))))) & DATA_MASK))) == (0)) goto L174491;
    if (((*(int *)(34992532))) >= (300000)) goto L174491;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 44);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L174491;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L174453;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L174491;
L174453:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3100))))) & DATA_MASK))) != (1)) goto L174472;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 67199;
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    goto L175121;
L174472:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3100))))) & DATA_MASK))) != (2)) goto L174491;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 67194;
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    goto L175121;
L174491:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 44);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) != (0)) goto L174528;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L174528;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L174528;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 66294;
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    goto L175121;
L174528:
    if (((*(int *)(34081020))) == (0)) goto L174542;
    if (((*(int *)(34992512))) != (0)) goto L174542;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_146629(stack, sp);
L174542:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6312))))) & (DATA_MASK & ~3)) = 1;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(416))))) & DATA_MASK))) == (0)) goto L174561;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -32);
L174561:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_277125(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(652))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(660))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(576))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(580))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 1;
    v0 = Lift_179015(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L174695;
    if (((*(int *)(34083388))) == (0)) goto L174695;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 52);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 52)))) == (0)) goto L174695;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3092))))) & DATA_MASK))) != (0)) goto L174695;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) != (0)) goto L174695;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3092))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = -1;
    v0 = (sp + 64);
    v1 = Lift_169462(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 64)))) != (1)) goto L174679;
    *(int *)((sp + 60)) = 67199;
    goto L174682;
L174679:
    *(int *)((sp + 60)) = 67194;
L174682:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    goto L175121;
L174695:
    *(int *)((sp + 36)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))))) & DATA_MASK));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 468;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_175123(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_142502(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L174933;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 12) = 52;
    v0 = (sp + 60);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 60)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(168))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(424))))) & (DATA_MASK & ~3)) = 32;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 12) = 88;
    v0 = (sp + 64);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 40)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(168))))) & DATA_MASK));
    if (((*(int *)(34081020))) == (0)) goto L174811;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4352))))) & DATA_MASK))) != (0)) goto L174844;
L174811:
    CELL(sp + 8) = 66271;
    CELL(sp + 12) = 4;
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 72);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4352))))) & (DATA_MASK & ~3)) = 1;
L174844:
    if (((*(int *)(34090788))) != (5)) goto L174939;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 72);
    v1 = Lift_169397(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 68)) = (*(int *)((sp + 72)));
    if (((*(int *)((sp + 72)))) == (-1)) goto L174939;
    if (((*(int *)((sp + 68)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(168))))) & DATA_MASK)))) goto L174891;
    CELL(sp + 8) = 66241;
    v0 = (sp + 76);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = (*(int *)((sp + 76)));
    v0 = LiftCall(stack, sp, -18);
    goto L174939;
L174891:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 76);
    v1 = Lift_265727(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 66214;
    CELL(sp + 12) = (*(int *)((sp + 76)));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(504))));
    CELL(sp + 20) = 66211;
    v0 = (sp + 80);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = (*(int *)((sp + 80)));
    v0 = LiftCall(stack, sp, -18);
    goto L174939;
L174933:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4352))))) & (DATA_MASK & ~3)) = 0;
L174939:
    CELL(sp + 8) = 66203;
    CELL(sp + 12) = 34072144;
    v0 = (sp + 60);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 92)));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 66186;
    CELL(sp + 12) = (*(int *)((sp + 92)));
    v0 = Lift_7259(stack, sp);
    v0 = Lift_5864(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 92)));
    v0 = Lift_177569(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_179363(stack, sp);
    if (((*(int *)(35017616))) <= (0)) goto L175027;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3588))))) & DATA_MASK))) != (1)) goto L174997;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3588))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
L174997:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3588))))) & DATA_MASK))) >= (1)) goto L175027;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3200))))) & DATA_MASK))) != (0)) goto L175027;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3200))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 1;
    CELL(sp + 16) = 0;
    v0 = Lift_165352(stack, sp);
L175027:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L175064;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_146629(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -32);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3112))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 2;
L175064:
    CELL(sp + 8) = 68994;
    CELL(sp + 12) = (*(int *)(34992544));
    v0 = (sp + 64);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 21;
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 68994;
    CELL(sp + 12) = (*(int *)(34992548));
    v0 = (sp + 68);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 24;
    CELL(sp + 12) = (*(int *)((sp + 68)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 66177;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 72);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 72)));
    v0 = LiftCall(stack, sp, -19);
L175121:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_175123(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 4868;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 1156)) = 1;
    *(int *)((sp + 124)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 4876)))) - (unsigned)(34091368))))) / (880))));
    goto L329082;
L175137:
    *(int *)((v0) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((v1) & DATA_MASK))) + (unsigned)(520))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(804))))) & DATA_MASK))) == (0)) goto L175151;
    goto L176670;
L175151:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6164))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3112))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L175199;
    CELL(sp + 8) = (sp + 100);
    CELL(sp + 12) = (sp + 112);
    v0 = (sp + 4772);
    v1 = Lift_168657(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 96)) = (*(int *)((sp + 4772)));
    *(int *)((sp + 1156)) = 0;
    goto L175327;
L175199:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 4772);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 4772)))) == (0)) goto L175236;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(580))))) & DATA_MASK));
    CELL(sp + 16) = (sp + 100);
    CELL(sp + 20) = (sp + 112);
    v0 = (sp + 4780);
    v1 = Lift_269668(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 96)) = (*(int *)((sp + 4780)));
    goto L175327;
L175236:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(496))))) & DATA_MASK))) != (0)) goto L175270;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(500))))) & DATA_MASK))) == (0)) goto L175270;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(496))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = (sp + 100);
    CELL(sp + 12) = (sp + 112);
    v0 = (sp + 4780);
    v1 = Lift_168558(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 96)) = (*(int *)((sp + 4780)));
    goto L175287;
L175270:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(20))));
    CELL(sp + 12) = (sp + 100);
    CELL(sp + 16) = (sp + 112);
    v0 = (sp + 4780);
    v1 = Lift_168114(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 96)) = (*(int *)((sp + 4780)));
L175287:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(552))))) & DATA_MASK))) & (8192))))) == (0)) goto L175307;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L175307;
    goto L175325;
L175307:
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(552))))) & DATA_MASK))) & (16384))))) == (0)) goto L175327;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) != (0)) goto L175327;
L175325:
    goto L175236;
L175327:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(580))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 4776)) = ((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 4776)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4776)))) & DATA_MASK))) & (-3))));
    *(int *)((sp + 4780)) = ((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 4780)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4780)))) & DATA_MASK))) & (-1025))));
    *(int *)((sp + 4784)) = ((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 4784)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4784)))) & DATA_MASK))) & (-17))));
    *(int *)((sp + 4788)) = ((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(8))));
    *(int *)(((*(int *)((sp + 4788)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4788)))) & DATA_MASK))) & (-17))));
    *(int *)((sp + 4792)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))));
    *(int *)(((*(int *)((sp + 4792)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4792)))) & DATA_MASK))) & (-5))));
    *(int *)((sp + 4796)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 4796)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4796)))) & DATA_MASK))) & (-16385))));
    *(int *)((sp + 4800)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 4800)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4800)))) & DATA_MASK))) & (-17))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4404))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 1152)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(104))))) & DATA_MASK))) & (8384))));
    *(int *)((sp + 1152)) = ((int)((((*(int *)((sp + 1152)))) ^ (64))));
    LiftCopy((sp + 1184), ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468)))), 2628);
    LiftCopy((sp + 3812), ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096)))), 940);
    *(int *)((sp + 1168)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(452))))) & DATA_MASK));
    *(int *)((sp + 1176)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4120))))) & DATA_MASK));
    *(int *)((sp + 1180)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4116))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L175530;
    *(int *)((sp + 28)) = 0;
L175498:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(6092))))))))) & DATA_MASK));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < (16)) goto L175498;
    goto L175560;
L175530:
    *(int *)((sp + 28)) = 0;
L175533:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(248))))))))) & DATA_MASK));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < (16)) goto L175533;
L175560:
    *(int *)((sp + 1172)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(108))))) & DATA_MASK));
    *(int *)((sp + 4760)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4324))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(128))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4296))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 4752)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6168))))) & DATA_MASK));
    *(int *)((sp + 1164)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4400))))) & DATA_MASK));
    *(int *)((sp + 4756)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6308))))) & DATA_MASK));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 6336;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6308))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4756)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6168))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4752)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4400))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1164)));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468)))), (sp + 1184), 2628);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096)))), (sp + 3812), 940);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(452))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1168)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4120))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1176)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4116))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1180)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4124))))) & (DATA_MASK & ~3)) = -1;
    *(int *)((sp + 4804)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 4804)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4804)))) & DATA_MASK))) & (-2049))));
    *(int *)((sp + 28)) = 0;
L175697:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(248))))))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & DATA_MASK));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < (16)) goto L175697;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(108))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1172)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK));
    *(int *)((sp + 4812)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(264))));
    *(int *)(((*(int *)((sp + 4812)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 4812)))) & DATA_MASK))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4152))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(15000))));
    if (((*(int *)(34081020))) == (0)) goto L175802;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4324))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4760)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L175802;
    *(int *)((sp + 4816)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 4816)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4816)))) & DATA_MASK))) | (2048))));
    *(int *)((sp + 1156)) = 0;
L175802:
    CELL(sp + 8) = (*(int *)((sp + 124)));
    CELL(sp + 12) = (sp + 128);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(104))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 1152)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 1023;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(788))))) & DATA_MASK))) != (0)) goto L175850;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(688))))) & (DATA_MASK & ~3)) = 1;
L175850:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(532))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 66170;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = -467462786;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(460))))) & (DATA_MASK & ~3)) = 33554432;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(588))))) & (DATA_MASK & ~3)) = 33619969;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(664))))) & (DATA_MASK & ~3)) = 207156;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(736))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(552))))) & (DATA_MASK & ~3)) = 0;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(436)))), 29232, 12);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(448)))), 29244, 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 124)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(808))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 4816)) = 100;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4816)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4816)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = 30000;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4328))))) & (DATA_MASK & ~3)) = 0;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L175993;
    CELL(sp + 8) = (sp + 128);
    CELL(sp + 12) = 66614;
    v0 = (sp + 4824);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 4820)) = (*(int *)((sp + 4824)));
    CELL(sp + 8) = (*(int *)((sp + 4820)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(640))));
    v0 = Lift_34087(stack, sp);
L175993:
    CELL(sp + 8) = (sp + 128);
    CELL(sp + 12) = 66614;
    v0 = (sp + 4820);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1160)) = (*(int *)((sp + 4820)));
    if (((*(int *)(34090788))) != (9)) goto L176045;
    if (((*(int *)(34064740))) <= (0)) goto L176045;
    CELL(sp + 8) = (*(int *)((sp + 1160)));
    v0 = (sp + 4824);
    v1 = Lift_171428(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 4824)))) == (0)) goto L176045;
    CELL(sp + 8) = (sp + 128);
    CELL(sp + 12) = 66614;
    CELL(sp + 16) = (*(int *)((sp + 1160)));
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 128);
    v0 = LiftCall(stack, sp, -22);
L176045:
    CELL(sp + 8) = (*(int *)((sp + 1160)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(640))));
    v0 = Lift_34087(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    v0 = Lift_169705(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L176082;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 18;
    v0 = Lift_31977(stack, sp);
L176082:
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    CELL(sp + 12) = (sp + 100);
    v0 = Lift_278138(stack, sp);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(20)))), (sp + 100), 12);
    *(int *)((sp + 4824)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 4824)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4824)))) & DATA_MASK))) | (256))));
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(472))));
    v0 = LiftCall(stack, sp, -37);
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    CELL(sp + 12) = (sp + 112);
    v0 = Lift_168673(stack, sp);
    *(int *)((sp + 4828)) = (*(int *)((sp + 4876)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4828)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L176209;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4828)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L176209;
    if (((*(int *)(34090788))) != (10)) goto L176179;
    *(int *)((sp + 4832)) = ((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 4832)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4832)))) & DATA_MASK))) | (32))));
L176179:
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = LiftCall(stack, sp, -32);
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = Lift_277779(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = LiftCall(stack, sp, -31);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = 500;
L176209:
    *(int *)((sp + 4832)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 4832)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 4832)))) & DATA_MASK))) | (64))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 100;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6172))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4136))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4140))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3140))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34085460))) * (unsigned)(1000))))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4056))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = 66;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(76))))) & (DATA_MASK & ~3)) = 41;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6316))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6320))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)(34999596))) == (0)) goto L176303;
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = Lift_6575(stack, sp);
    goto L176364;
L176303:
    CELL(sp + 8) = (*(int *)((sp + 96)));
    CELL(sp + 12) = (*(int *)((sp + 4876)));
    v0 = Lift_276688(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = 1;
    v0 = (sp + 4840);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 4840)));
    *(int *)((sp + 28)) = 15;
L176331:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) == (0)) goto L176354;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    goto L176364;
L176354:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(1))));
    if (((*(int *)((sp + 28)))) >= (0)) goto L176331;
L176364:
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) - (unsigned)(100))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(472))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 4876)))) - (unsigned)(34091368))))) / (880))));
    v0 = Lift_155718(stack, sp);
    *(int *)((sp + 4836)) = (*(int *)((sp + 4876)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4836)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L176448;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4836)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L176448;
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 4876)));
    CELL(sp + 16) = 1;
    v0 = Lift_30550(stack, sp);
    *(int *)((sp + 4840)) = (*(int *)((sp + 4876)));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 4840)))) + (unsigned)(488)))), ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4840)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20)))), 12);
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = LiftCall(stack, sp, -31);
L176448:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & DATA_MASK))) == (2)) goto L176464;
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = Lift_156173(stack, sp);
L176464:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((sp + 4876)));
    CELL(sp + 16) = 1;
    v0 = Lift_30550(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4380))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(152))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4384))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(152))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4388))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(152))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4392))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(152))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4372))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4376))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)(34090788))) == (0)) goto L176535;
    if (((*(int *)(34090788))) != (11)) goto L176548;
L176535:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L176548;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 0;
L176548:
    *(int *)((sp + 4856)) = (*(int *)((sp + 4876)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 4856)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L176609;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4856)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(6168))))) & DATA_MASK))) == (0)) goto L176609;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4876)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(6168))))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(1200))));
    *(int *)((sp + 4860)) = (*(int *)((sp + 4876)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4860)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(6168))))) & DATA_MASK))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)(((*(int *)((sp + 4860)))) & DATA_MASK))) % (10))))) * (unsigned)(100))))))));
L176609:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L176649;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 4860);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 4860)))) == (0)) goto L176649;
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = (sp + 4864);
    v1 = Lift_198971(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 4864)))) != (0)) goto L176646;
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = Lift_199701(stack, sp);
    goto L176649;
L176646:
    *(int *)((sp + 1156)) = 0;
L176649:
    if (((*(int *)((sp + 1156)))) == (0)) goto L176664;
    CELL(sp + 8) = 66153;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(140))))) & DATA_MASK));
    v0 = Lift_7259(stack, sp);
L176664:
    CELL(sp + 8) = (*(int *)((sp + 4876)));
    v0 = Lift_6369(stack, sp);
L176670:
    return 0;
L329082:
    CELL(sp + 8) = (*(int *)((sp + 124)));
    v0 = Lift_329051(stack, sp);
    v0 = (sp + 24);
    v1 = (sp + 4876);
    goto L175137;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_176672(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2000;
    int v0, v1, v2, v3;
    goto L329092;
L176675:
    CELL(sp + 8) = v0;
    v0 = Lift_161708(stack, sp);
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 2008)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L176696;
    goto L177404;
L176696:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    v0 = Lift_246746(stack, sp);
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L176725;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & DATA_MASK))) != (0)) goto L176824;
L176725:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3740))))) & DATA_MASK))) != (0)) goto L176824;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(8))))) & DATA_MASK))) & (16384))))) != (0)) goto L176824;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    v0 = (sp + 1972);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1972)))) == (-1)) goto L176767;
    CELL(sp + 8) = 1;
    v0 = Lift_266974(stack, sp);
    goto L176824;
L176767:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 2;
    v0 = (sp + 1976);
    v1 = Lift_32117(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1976)))) == (-1)) goto L176790;
    CELL(sp + 8) = 2;
    v0 = Lift_266974(stack, sp);
    goto L176824;
L176790:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 16;
    v0 = (sp + 1980);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1980)))) == (-1)) goto L176824;
    v0 = (sp + 1984);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 16;
    *(float *)(sp + 16) = ((float)(((int)((((*(int *)((sp + 1984)))) % (360))))));
    v0 = Lift_217992(stack, sp);
L176824:
    *(int *)((sp + 24)) = 0;
    goto L177000;
L176829:
    *(int *)((sp + 1972)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1972)))))))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L176857;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1972)))))))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L176937;
L176857:
    *(int *)((sp + 1980)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1980)))))))) + (unsigned)(3108))))) & DATA_MASK))) != (2)) goto L176937;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1980)))))))) + (unsigned)(3112))))) & DATA_MASK))) != ((*(int *)((sp + 2008))))) goto L176937;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L176925;
    if (((*(int *)(34074508))) == (0)) goto L176925;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(6312))))) & DATA_MASK));
    v0 = Lift_184787(stack, sp);
    goto L176937;
L176925:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 1;
    v0 = Lift_183936(stack, sp);
L176937:
    *(int *)((sp + 1984)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)((sp + 1984)))))))) / (6336))))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1984)))))))) + (unsigned)(3780))))))))) & DATA_MASK))) == (0)) goto L176994;
    *(int *)((sp + 1988)) = (*(int *)(34992496));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)((sp + 1988)))))))) / (6336))))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1988)))))))) + (unsigned)(3780))))))))) & (DATA_MASK & ~3)) = 0;
L176994:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L177000:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L176829;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L177053;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L177053;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))));
    CELL(sp + 12) = 53;
    v0 = (sp + 1972);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1960)) = (*(int *)((sp + 1972)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 1960)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(168))))) & DATA_MASK));
L177053:
    CELL(sp + 8) = 66131;
    CELL(sp + 12) = (*(int *)((sp + 2008)));
    v0 = Lift_7259(stack, sp);
    if (((*(int *)(34076580))) != ((*(int *)((sp + 2008))))) goto L177069;
    *(int *)(34076580) = -1;
L177069:
    CELL(sp + 8) = (*(int *)((sp + 2008)));
    v0 = Lift_285486(stack, sp);
    if (((*(int *)(35017616))) <= (0)) goto L177271;
    CELL(sp + 8) = (*(int *)((sp + 2008)));
    CELL(sp + 12) = (sp + 936);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = 66088;
    CELL(sp + 12) = (*(int *)((sp + 2008)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(504))));
    v0 = Lift_5123(stack, sp);
    *(unsigned char *)((sp + 36)) = 0;
    *(int *)((sp + 32)) = 1;
    if (((*(int *)((sp + 32)))) <= (0)) goto L177140;
    CELL(sp + 8) = (sp + 936);
    CELL(sp + 12) = 68364;
    v0 = (sp + 1972);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 1972)));
    CELL(sp + 20) = 1;
    v0 = (sp + 1976);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1976)));
L177140:
    if (((*(int *)((sp + 32)))) <= (0)) goto L177169;
    CELL(sp + 8) = (sp + 936);
    CELL(sp + 12) = 68358;
    v0 = (sp + 1980);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 1980)));
    CELL(sp + 20) = 1;
    v0 = (sp + 1984);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1984)));
L177169:
    if (((*(int *)((sp + 32)))) <= (0)) goto L177195;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3624))));
    CELL(sp + 20) = 1;
    v0 = (sp + 1988);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1988)));
L177195:
    if (((*(int *)((sp + 32)))) <= (0)) goto L177216;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = (*(int *)((sp + 2008)));
    CELL(sp + 20) = 0;
    v0 = (sp + 1992);
    v1 = Lift_165243(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1992)));
L177216:
    if (((*(int *)((sp + 32)))) <= (0)) goto L177242;
    CELL(sp + 8) = (sp + 36);
    CELL(sp + 12) = 900;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(504))));
    CELL(sp + 20) = 1;
    v0 = (sp + 1996);
    v1 = Lift_164959(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1996)));
L177242:
    if (((*(int *)((sp + 32)))) <= (0)) goto L177253;
    CELL(sp + 8) = 66077;
    CELL(sp + 12) = (sp + 36);
    v0 = Lift_840(stack, sp);
L177253:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3688))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3160))))) & (DATA_MASK & ~3)) = 0;
L177271:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -32);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(532))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 66064;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = 1026525644;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(668))));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 28;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 2008)))) + (unsigned)(544))));
    CELL(sp + 12) = 67225;
    v0 = LiftCall(stack, sp, -19);
    v0 = Lift_5864(stack, sp);
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L177373;
    CELL(sp + 8) = (*(int *)((sp + 2008)));
    CELL(sp + 12) = 0;
    v0 = Lift_125750(stack, sp);
L177373:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    v0 = Lift_246963(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 3;
    v0 = Lift_177406(stack, sp);
    if (((*(int *)(34994932))) != ((*(int *)((sp + 2008))))) goto L177404;
    CELL(sp + 8) = 1;
    v0 = Lift_12033(stack, sp);
L177404:
    return 0;
L329092:
    CELL(sp + 8) = (*(int *)((sp + 2008)));
    v0 = Lift_329051(stack, sp);
    v0 = (*(int *)((sp + 2008)));
    goto L176675;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_177406(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 172;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 28)) = 0;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 160);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 160)))) == (0)) goto L177567;
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -101);
    CELL(sp + 8) = (sp + 96);
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 28)) = 1;
    goto L177544;
L177450:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L177464;
    goto L177532;
L177464:
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) + (unsigned)(3096))))) & DATA_MASK));
    if (((*(int *)((sp + 24)))) == (1)) goto L177486;
    if (((*(int *)((sp + 24)))) == (2)) goto L177510;
    goto L177532;
L177486:
    CELL(sp + 8) = 66061;
    CELL(sp + 12) = ((int)(((signed char)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(64))))))));
    v0 = (sp + 168);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 96);
    CELL(sp + 12) = 64;
    CELL(sp + 16) = (*(int *)((sp + 168)));
    v0 = Lift_70031(stack, sp);
    goto L177532;
L177510:
    CELL(sp + 8) = 66061;
    CELL(sp + 12) = ((int)(((signed char)(((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(64))))))));
    v0 = (sp + 168);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 64;
    CELL(sp + 16) = (*(int *)((sp + 168)));
    v0 = Lift_70031(stack, sp);
L177532:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L177544:
    if (((*(int *)((sp + 20)))) >= ((*(int *)(34992524)))) goto L177553;
    if (((*(int *)((sp + 20)))) < (64)) goto L177450;
L177553:
    CELL(sp + 8) = 66047;
    CELL(sp + 12) = (sp + 96);
    v0 = LiftCall(stack, sp, -6);
    CELL(sp + 8) = 66032;
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -6);
L177567:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_177569(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 12)) = 0;
L177576:
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(540))))) & DATA_MASK))) != (715481840)) goto L177605;
    if (((*(int *)((sp + 44)))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(684))))) & DATA_MASK)))) goto L177605;
    *(int *)((sp + 20)) = (*(int *)((sp + 16)));
    goto L177615;
L177605:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    if (((*(int *)((sp + 12)))) < (1024)) goto L177576;
L177615:
    if (((*(int *)((sp + 20)))) != (0)) goto L177627;
    v0 = (sp + 28);
    v1 = Lift_277165(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 28)));
L177627:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 66029;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = 715481840;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6168))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(48))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(648))))) & (DATA_MASK & ~3)) = 177756;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (32))));
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (2))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(428))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(172))))) & (DATA_MASK & ~3)) = 3;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(196))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(1000))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 17;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = LiftCall(stack, sp, -31);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_177756(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(684))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L177783;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = Lift_277400(stack, sp);
    goto L178159;
L177783:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L177798;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = Lift_277400(stack, sp);
    goto L178159;
L177798:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L177816;
    CELL(sp + 8) = (*(int *)((sp + 64)));
    v0 = Lift_277400(stack, sp);
    goto L178159;
L177816:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(1000))));
    *(int *)((sp + 28)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(104))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(24))))) & DATA_MASK));
    *(int *)((sp + 32)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(108))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(28))))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(24))))) & (DATA_MASK & ~3)) = ((float)(((int)(((unsigned)(((int)(((((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(24))))) & DATA_MASK))))))) / (10))))) * (unsigned)(10))))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((float)(((int)(((unsigned)(((int)(((((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(28))))) & DATA_MASK))))))) / (10))))) * (unsigned)(10))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(8))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(172))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK));
    *(int *)((sp + 36)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(60))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(64))))) & DATA_MASK));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(64))))) & (DATA_MASK & ~3)) = ((float)(((int)(((unsigned)(((int)(((((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(64))))) & DATA_MASK))))))) / (32))))) << ((5) & 31))))));
    *(int *)((sp + 40)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(684))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(188))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(188))))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(428))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(168))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(6168))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 64)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L178159;
    *(int *)((sp + 12)) = 0;
    goto L178150;
L178006:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(168))))) & DATA_MASK))) == ((*(int *)((sp + 12))))) goto L178144;
    *(int *)((sp + 16)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L178032;
    goto L178144;
L178032:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 44);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L178098;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L178079;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == ((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK)))) goto L178079;
    if (((*(int *)(34074508))) != (0)) goto L178144;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (3)) goto L178079;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L178144;
L178079:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(428))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((sp + 12)))) & 31))))))));
    goto L178144;
L178098:
    if (((*(int *)(34090788))) == (9)) goto L178127;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L178127;
    if (((*(int *)(34074508))) != (0)) goto L178144;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK))) == (3)) goto L178127;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L178144;
L178127:
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(428))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) | (((int)(((unsigned)(1) << (((*(int *)((sp + 12)))) & 31))))))));
L178144:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
L178150:
    if (((*(int *)((sp + 12)))) >= ((*(int *)(34992524)))) goto L178159;
    if (((*(int *)((sp + 12)))) < (32)) goto L178006;
L178159:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_178161(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3, v4;
    int destination;
    *(int *)((sp + 16)) = 0;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 12)) = 0;
    if (((*(int *)(34089900))) == (0)) goto L178185;
    return 0;
L178185:
    *(int *)((sp + 8)) = 15;
L178188:
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 12)))) < (2)) goto L178576;
    if (((*(int *)((sp + 12)))) > (26)) goto L178576;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) << ((2) & 31))))) + (unsigned)(29252))))) & DATA_MASK)); goto jump_178220;
L178221:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    if (((*(int *)((sp + 16)))) <= (1)) goto L178576;
    *(int *)((sp + 40)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))));
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))));
    *(int *)((sp + 56)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4328))))) & (DATA_MASK & ~3)) = 1;
    goto L178576;
L178338:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    if (((*(int *)((sp + 16)))) <= (1)) goto L178576;
    *(int *)((sp + 40)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))));
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))));
    *(int *)((sp + 56)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4328))))) & (DATA_MASK & ~3)) = 1;
    goto L178576;
L178461:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) <= (1)) goto L178576;
    *(int *)((sp + 40)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))));
    *(int *)((sp + 48)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))));
    *(int *)((sp + 56)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4328))))) & (DATA_MASK & ~3)) = 1;
L178576:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(1))));
    if (((*(int *)((sp + 8)))) >= (0)) goto L178188;
    *(int *)((sp + 8)) = 15;
L178589:
    *(int *)((sp + 12)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 12)))) == (4)) goto L178636;
    if (((*(int *)((sp + 12)))) == (5)) goto L178636;
    if (((*(int *)((sp + 12)))) == (6)) goto L178636;
    if (((*(int *)((sp + 12)))) < (4)) goto L178763;
    if (((*(int *)((sp + 12)))) == (22)) goto L178636;
    if (((*(int *)((sp + 12)))) == (24)) goto L178636;
    if (((*(int *)((sp + 12)))) == (25)) goto L178636;
    goto L178763;
L178636:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) <= (0)) goto L178650;
    if (((*(int *)((sp + 24)))) > (0)) goto L178658;
L178650:
    if (((*(int *)((sp + 20)))) <= (1)) goto L178763;
    if (((*(int *)((sp + 16)))) <= (0)) goto L178763;
L178658:
    *(int *)((sp + 44)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))));
    *(int *)((sp + 52)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))));
    *(int *)((sp + 60)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4328))))) & (DATA_MASK & ~3)) = 1;
L178763:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(1))));
    if (((*(int *)((sp + 8)))) >= (0)) goto L178589;
    return 0;
jump_178220:
    if (destination == 178221) goto L178221;
    if (destination == 178338) goto L178338;
    if (destination == 178461) goto L178461;
    if (destination == 178576) goto L178576;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_178777(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(648))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    *(int *)((sp + 20)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 24)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(648))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    v0 = (sp + 28);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((sp + 32)) = (*(int *)((sp + 44)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(144))))) & DATA_MASK))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 52)))) & (255))))) << ((24) & 31))))))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup30(LiftStack *stack, int sp, int entry)
{
    if (entry == 168673) return Lift_168673(stack, sp);
    if (entry == 168760) return Lift_168760(stack, sp);
    if (entry == 168815) return Lift_168815(stack, sp);
    if (entry == 168894) return Lift_168894(stack, sp);
    if (entry == 169005) return Lift_169005(stack, sp);
    if (entry == 169112) return Lift_169112(stack, sp);
    if (entry == 169205) return Lift_169205(stack, sp);
    if (entry == 169309) return Lift_169309(stack, sp);
    if (entry == 169397) return Lift_169397(stack, sp);
    if (entry == 169462) return Lift_169462(stack, sp);
    if (entry == 169538) return Lift_169538(stack, sp);
    if (entry == 169705) return Lift_169705(stack, sp);
    if (entry == 171020) return Lift_171020(stack, sp);
    if (entry == 171428) return Lift_171428(stack, sp);
    if (entry == 171668) return Lift_171668(stack, sp);
    if (entry == 173979) return Lift_173979(stack, sp);
    if (entry == 174399) return Lift_174399(stack, sp);
    if (entry == 175123) return Lift_175123(stack, sp);
    if (entry == 176672) return Lift_176672(stack, sp);
    if (entry == 177406) return Lift_177406(stack, sp);
    if (entry == 177569) return Lift_177569(stack, sp);
    if (entry == 177756) return Lift_177756(stack, sp);
    if (entry == 178161) return Lift_178161(stack, sp);
    if (entry == 178777) return Lift_178777(stack, sp);
    stack->failed = 1;
    return -1;
}
