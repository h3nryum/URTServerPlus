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
int Lift_178896(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3, v4;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(640))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    *(int *)((sp + 20)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 24)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(640))))) & DATA_MASK))) * (unsigned)(68))))) + (unsigned)(17712))))) & DATA_MASK));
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

int Lift_179015(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3, v4;
    if (((*(int *)(34090788))) == (11)) goto L179022;
    goto L179361;
L179022:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(696))))) & DATA_MASK))) <= (20)) goto L179031;
    goto L179361;
L179031:
    *(int *)((sp + 20)) = 15;
L179034:
    *(int *)((sp + 24)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))));
    if (((*(int *)((sp + 24)))) != (0)) goto L179054;
    goto L179084;
L179054:
    if (((*(int *)((sp + 24)))) == (1)) goto L179084;
    *(int *)((sp + 40)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(312))))))))) & DATA_MASK))) & (-256))));
L179084:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)(1))));
    if (((*(int *)((sp + 20)))) >= (0)) goto L179034;
    *(int *)((sp + 36)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(376))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(376))))) & DATA_MASK))) & (65280))));
    *(int *)((sp + 40)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(380))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(380))))) & DATA_MASK))) & (65280))));
    *(int *)((sp + 44)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(384))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(384))))) & DATA_MASK))) & (65280))));
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 22;
    v0 = Lift_31729(stack, sp);
    if (((*(int *)((sp + 72)))) == (0)) goto L179195;
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = 1;
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(669))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    *(int *)((sp + 52)) = (*(int *)((sp + 68)));
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 1;
    v0 = (sp + 56);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 56)));
L179195:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(696))))) & DATA_MASK))) < (20)) goto L179224;
    *(int *)((sp + 48)) = (*(int *)((sp + 68)));
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = 1;
    v0 = (sp + 52);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(144))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    goto L179361;
L179224:
    if (((*(int *)(34061484))) != (1)) goto L179241;
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(696))))) & DATA_MASK))) << ((4) & 31))))) + (unsigned)(32356))));
    goto L179269;
L179241:
    if (((*(int *)(34061780))) != (0)) goto L179258;
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(696))))) & DATA_MASK))) << ((4) & 31))))) + (unsigned)(31684))));
    goto L179269;
L179258:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(696))))) & DATA_MASK))) << ((4) & 31))))) + (unsigned)(32020))));
L179269:
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(12))))) & DATA_MASK));
    if (((*(int *)(34061780))) != (1)) goto L179286;
    *(int *)((sp + 32)) = ((int)((((*(int *)((sp + 32)))) / (2))));
L179286:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(8))))) & DATA_MASK))) == (0)) goto L179308;
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 28)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 32)));
    v0 = Lift_178896(stack, sp);
    goto L179321;
L179308:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 28)))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((sp + 32)));
    v0 = Lift_178777(stack, sp);
L179321:
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 48)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 48)))) & DATA_MASK))) & (-9))));
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) & (-97))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(148))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = -1;
L179361:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_179363(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2580;
    int v0, v1, v2, v3;
    LiftCopy((sp + 2548), 69350, 4);
    *(unsigned char *)((sp + 1144)) = 0;
    *(int *)((sp + 1104)) = 0;
    *(int *)((sp + 2544)) = (*(int *)(34992580));
    *(int *)((sp + 76)) = 0;
    goto L179699;
L179382:
    *(int *)((sp + 72)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 2552)) = 999;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(468))))) & DATA_MASK))) == (1)) goto L179433;
    *(int *)((sp + 2552)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(452))))) & DATA_MASK));
    if (((*(int *)((sp + 2552)))) >= (999)) goto L179426;
    *(int *)((sp + 2560)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(452))))) & DATA_MASK));
    goto L179429;
L179426:
    *(int *)((sp + 2560)) = 999;
L179429:
    *(int *)((sp + 2552)) = (*(int *)((sp + 2560)));
L179433:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L179458;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) == (0)) goto L179458;
    *(int *)((sp + 2552)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6160))))) & DATA_MASK));
    goto L179465;
L179458:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(6160))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 2552)));
L179465:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L179484;
    *(int *)((sp + 2552)) = -1;
L179484:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L179496;
    *(int *)((sp + 2556)) = 2;
    goto L179527;
L179496:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L179519;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L179519;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L179524;
L179519:
    *(int *)((sp + 2556)) = 1;
    goto L179527;
L179524:
    *(int *)((sp + 2556)) = 0;
L179527:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(3624))));
    v0 = (sp + 2568);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2568)))) >= (2)) goto L179551;
    CELL(sp + 8) = (sp + 1112);
    CELL(sp + 12) = (sp + 2548);
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
    goto L179563;
L179551:
    CELL(sp + 8) = (sp + 1112);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(3624))));
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
L179563:
    CELL(sp + 8) = (sp + 80);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 79328;
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 76)))) << ((2) & 31))))) + (unsigned)(34992592))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((sp + 2552)));
    CELL(sp + 32) = ((int)(((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(576))))) & DATA_MASK))))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(4336))))) & DATA_MASK))))))) / (60000))));
    CELL(sp + 36) = (*(int *)((sp + 2556)));
    CELL(sp + 40) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 44) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(3692))))) & DATA_MASK));
    CELL(sp + 48) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(300))))) & DATA_MASK))) & (255))));
    CELL(sp + 52) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(300))))) & DATA_MASK))) >> ((8) & 31))));
    CELL(sp + 56) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(308))))) & DATA_MASK));
    CELL(sp + 60) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(3032))))) & DATA_MASK));
    CELL(sp + 64) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(696))))) & DATA_MASK));
    CELL(sp + 68) = (sp + 1112);
    v0 = Lift_70386(stack, sp);
    CELL(sp + 8) = (sp + 80);
    v0 = (sp + 2576);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1108)) = (*(int *)((sp + 2576)));
    if ((((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)((*(int *)((sp + 1108)))))))) <= (1024)) goto L179676;
    goto L179704;
L179676:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)((sp + 1144)))));
    CELL(sp + 12) = (sp + 80);
    v0 = Lift_36185(stack, sp);
    *(int *)((sp + 1104)) = ((int)(((unsigned)((*(int *)((sp + 1104)))) + (unsigned)((*(int *)((sp + 1108)))))));
    *(int *)((sp + 76)) = ((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(1))));
L179699:
    if (((*(int *)((sp + 76)))) < ((*(int *)((sp + 2544))))) goto L179382;
L179704:
    CELL(sp + 8) = 79310;
    CELL(sp + 12) = (*(int *)((sp + 76)));
    CELL(sp + 16) = (*(int *)(34992556));
    CELL(sp + 20) = (*(int *)(34992560));
    CELL(sp + 24) = (sp + 1144);
    v0 = (sp + 2552);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 2588)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 2552)));
    v0 = LiftCall(stack, sp, -18);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_179736(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 148;
    int v0, v1, v2, v3;
    LiftCopy((sp + 112), 69354, 4);
    if (((*(int *)((sp + 156)))) == (0)) goto L179748;
    if (((*(int *)((sp + 160)))) != (0)) goto L179750;
L179748:
    goto L180085;
L179750:
    *(int *)((sp + 116)) = (*(int *)((sp + 156)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L179786;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L179786;
    *(int *)((sp + 120)) = (*(int *)((sp + 160)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L179786;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L179788;
L179786:
    goto L180085;
L179788:
    *(int *)((sp + 64)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(520))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L179827;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(452))))) & DATA_MASK))) >= (999)) goto L179818;
    *(int *)((sp + 124)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(452))))) & DATA_MASK));
    goto L179821;
L179818:
    *(int *)((sp + 124)) = 999;
L179821:
    *(int *)((sp + 68)) = (*(int *)((sp + 124)));
    goto L179830;
L179827:
    *(int *)((sp + 68)) = 999;
L179830:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L179855;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) == (0)) goto L179855;
    *(int *)((sp + 68)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(6160))))) & DATA_MASK));
    goto L179862;
L179855:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(6160))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 68)));
L179862:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L179879;
    *(int *)((sp + 68)) = -1;
L179879:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L179891;
    *(int *)((sp + 104)) = 2;
    goto L179922;
L179891:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L179914;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L179914;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L179919;
L179914:
    *(int *)((sp + 104)) = 1;
    goto L179922;
L179919:
    *(int *)((sp + 104)) = 0;
L179922:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(696))))) & DATA_MASK))) < (0)) goto L179936;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(696))))) & DATA_MASK))) <= (20)) goto L179941;
L179936:
    *(int *)((sp + 108)) = 0;
    goto L179948;
L179941:
    *(int *)((sp + 108)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(696))))) & DATA_MASK));
L179948:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(3624))));
    v0 = (sp + 136);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 136)))) >= (2)) goto L179972;
    CELL(sp + 8) = (sp + 72);
    CELL(sp + 12) = (sp + 112);
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
    goto L179984;
L179972:
    CELL(sp + 8) = (sp + 72);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(3624))));
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
L179984:
    CELL(sp + 8) = 79263;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 64)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((sp + 68)));
    CELL(sp + 24) = ((int)(((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(576))))) & DATA_MASK))))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4336))))) & DATA_MASK))))))) / (60000))));
    CELL(sp + 28) = (*(int *)((sp + 104)));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 36) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(3692))))) & DATA_MASK));
    CELL(sp + 40) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(300))))) & DATA_MASK))) & (255))));
    CELL(sp + 44) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(300))))) & DATA_MASK))) >> ((8) & 31))));
    CELL(sp + 48) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(308))))) & DATA_MASK));
    CELL(sp + 52) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(3032))))) & DATA_MASK));
    CELL(sp + 56) = (*(int *)((sp + 108)));
    CELL(sp + 60) = (sp + 72);
    v0 = (sp + 144);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 160)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 144)));
    v0 = LiftCall(stack, sp, -18);
L180085:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_180087(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 276;
    int v0, v1, v2, v3;
    LiftCopy((sp + 212), 69358, 4);
    if (((*(int *)((sp + 284)))) == (0)) goto L180103;
    if (((*(int *)((sp + 288)))) == (0)) goto L180103;
    if (((*(int *)((sp + 292)))) != (0)) goto L180105;
L180103:
    goto L180740;
L180105:
    *(int *)((sp + 216)) = (*(int *)((sp + 284)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L180159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 216)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L180159;
    *(int *)((sp + 220)) = (*(int *)((sp + 288)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L180159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 220)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L180159;
    *(int *)((sp + 224)) = (*(int *)((sp + 292)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L180159;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 224)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L180161;
L180159:
    goto L180740;
L180161:
    *(int *)((sp + 116)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 284)))) + (unsigned)(520))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L180200;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(452))))) & DATA_MASK))) >= (999)) goto L180191;
    *(int *)((sp + 228)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(452))))) & DATA_MASK));
    goto L180194;
L180191:
    *(int *)((sp + 228)) = 999;
L180194:
    *(int *)((sp + 124)) = (*(int *)((sp + 228)));
    goto L180203;
L180200:
    *(int *)((sp + 124)) = 999;
L180203:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L180228;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) == (0)) goto L180228;
    *(int *)((sp + 124)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(6160))))) & DATA_MASK));
    goto L180235;
L180228:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(6160))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 124)));
L180235:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L180252;
    *(int *)((sp + 124)) = -1;
L180252:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L180264;
    *(int *)((sp + 196)) = 2;
    goto L180295;
L180264:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L180287;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L180287;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L180292;
L180287:
    *(int *)((sp + 196)) = 1;
    goto L180295;
L180292:
    *(int *)((sp + 196)) = 0;
L180295:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(696))))) & DATA_MASK))) < (0)) goto L180309;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(696))))) & DATA_MASK))) <= (20)) goto L180314;
L180309:
    *(int *)((sp + 204)) = 0;
    goto L180321;
L180314:
    *(int *)((sp + 204)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(696))))) & DATA_MASK));
L180321:
    *(int *)((sp + 120)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 288)))) + (unsigned)(520))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L180360;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(452))))) & DATA_MASK))) >= (999)) goto L180351;
    *(int *)((sp + 240)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(452))))) & DATA_MASK));
    goto L180354;
L180351:
    *(int *)((sp + 240)) = 999;
L180354:
    *(int *)((sp + 128)) = (*(int *)((sp + 240)));
    goto L180363;
L180360:
    *(int *)((sp + 128)) = 999;
L180363:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L180388;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) == (0)) goto L180388;
    *(int *)((sp + 128)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(6160))))) & DATA_MASK));
    goto L180395;
L180388:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(6160))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 128)));
L180395:
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(140))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L180412;
    *(int *)((sp + 128)) = -1;
L180412:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L180424;
    *(int *)((sp + 200)) = 2;
    goto L180455;
L180424:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L180447;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L180447;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(220))))) & DATA_MASK))) & (16384))))) == (0)) goto L180452;
L180447:
    *(int *)((sp + 200)) = 1;
    goto L180455;
L180452:
    *(int *)((sp + 200)) = 0;
L180455:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(696))))) & DATA_MASK))) < (0)) goto L180469;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(696))))) & DATA_MASK))) <= (20)) goto L180474;
L180469:
    *(int *)((sp + 208)) = 0;
    goto L180481;
L180474:
    *(int *)((sp + 208)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(696))))) & DATA_MASK));
L180481:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(3624))));
    v0 = (sp + 252);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 252)))) >= (2)) goto L180505;
    CELL(sp + 8) = (sp + 132);
    CELL(sp + 12) = (sp + 212);
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
    goto L180517;
L180505:
    CELL(sp + 8) = (sp + 132);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(3624))));
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
L180517:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(3624))));
    v0 = (sp + 256);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 256)))) >= (2)) goto L180541;
    CELL(sp + 8) = (sp + 164);
    CELL(sp + 12) = (sp + 212);
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
    goto L180553;
L180541:
    CELL(sp + 8) = (sp + 164);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(3624))));
    CELL(sp + 16) = 32;
    v0 = Lift_69338(stack, sp);
L180553:
    CELL(sp + 8) = 79177;
    *(int *)((sp + 264)) = (*(int *)(34992496));
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 116)))) - (unsigned)((*(int *)((sp + 264)))))))) / (6336))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((sp + 124)));
    CELL(sp + 24) = ((int)(((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(576))))) & DATA_MASK))))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(4336))))) & DATA_MASK))))))) / (60000))));
    CELL(sp + 28) = (*(int *)((sp + 196)));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 36) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(3692))))) & DATA_MASK));
    CELL(sp + 40) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(300))))) & DATA_MASK))) & (255))));
    CELL(sp + 44) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(300))))) & DATA_MASK))) >> ((8) & 31))));
    CELL(sp + 48) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(308))))) & DATA_MASK));
    CELL(sp + 52) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(3032))))) & DATA_MASK));
    CELL(sp + 56) = (*(int *)((sp + 204)));
    CELL(sp + 60) = (sp + 132);
    CELL(sp + 64) = ((int)(((((int)(((unsigned)((*(int *)((sp + 120)))) - (unsigned)((*(int *)((sp + 264)))))))) / (6336))));
    CELL(sp + 68) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 72) = (*(int *)((sp + 128)));
    CELL(sp + 76) = ((int)(((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(576))))) & DATA_MASK))))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(4336))))) & DATA_MASK))))))) / (60000))));
    CELL(sp + 80) = (*(int *)((sp + 200)));
    CELL(sp + 84) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 88) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(3692))))) & DATA_MASK));
    CELL(sp + 92) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(300))))) & DATA_MASK))) & (255))));
    CELL(sp + 96) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(300))))) & DATA_MASK))) >> ((8) & 31))));
    CELL(sp + 100) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(308))))) & DATA_MASK));
    CELL(sp + 104) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(3032))))) & DATA_MASK));
    CELL(sp + 108) = (*(int *)((sp + 208)));
    CELL(sp + 112) = (sp + 164);
    v0 = (sp + 272);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 292)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 272)));
    v0 = LiftCall(stack, sp, -18);
L180740:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_180742(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)((sp + 36)))) != (0)) goto L180749;
    goto L180794;
L180749:
    *(int *)((sp + 20)) = (*(int *)((sp + 36)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L180767;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L180769;
L180767:
    goto L180794;
L180769:
    CELL(sp + 8) = 79163;
    CELL(sp + 12) = (*(int *)(34992556));
    CELL(sp + 16) = (*(int *)(34992560));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
L180794:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_180796(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if (((*(int *)(34089900))) != (0)) goto L180824;
    CELL(sp + 8) = 79115;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
    return 0;
L180824:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(684))))) & DATA_MASK))) > (0)) goto L180854;
    CELL(sp + 8) = 79067;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
    return 0;
L180854:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_180858(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1068;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    v0 = (sp + 1060);
    v1 = LiftCall(stack, sp, -9);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1056)) = (*(int *)((sp + 1060)));
    *(int *)((sp + 24)) = (*(int *)((sp + 1076)));
    goto L180950;
L180876:
    CELL(sp + 8) = (*(int *)((sp + 24)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -10);
    CELL(sp + 8) = (sp + 32);
    v0 = (sp + 1064);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 1064)));
    if ((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 28)))))))) < (1023)) goto L180905;
    goto L180955;
L180905:
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(35737412))));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -102);
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 28)))))));
    if (((*(int *)((sp + 24)))) == (((int)(((unsigned)((*(int *)((sp + 1056)))) - (unsigned)(1)))))) goto L180944;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(35737412))))) & DATA_MASK) = 32;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L180944:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L180950:
    if (((*(int *)((sp + 24)))) < ((*(int *)((sp + 1056))))) goto L180876;
L180955:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(35737412))))) & DATA_MASK) = 0;
    return 35737412;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_180965(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    goto L181088;
L180968:
    *(int *)((sp + 8)) = (*(int *)((sp + 36)));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 8)))) & DATA_MASK))))))) != (94)) goto L180994;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(1))))) & DATA_MASK))))))) != (94)) goto L180994;
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    goto L181088;
L180994:
    *(int *)((sp + 12)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 12)))) == (0)) goto L181040;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK))))))) != (94)) goto L181040;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))))) & DATA_MASK))))))) == (0)) goto L181040;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))))) & DATA_MASK))))))) < (48)) goto L181040;
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))))) & DATA_MASK))))))) > (57)) goto L181040;
    goto L330485;
L181034:
    *(int *)((v0) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((v1) & DATA_MASK))) + (unsigned)(2))));
    goto L181088;
L181040:
    *(int *)((sp + 16)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))));
    if (((*(int *)((sp + 16)))) <= (32)) goto L181054;
    if (((*(int *)((sp + 16)))) <= (126)) goto L181062;
L181054:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    goto L181088;
L181062:
    *(int *)((sp + 20)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 24)) = (*(int *)((sp + 36)));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK));
L181088:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))) != (0)) goto L180968;
    *(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK) = 0;
    return 0;
L330485:
    if (((*(int *)((sp + 44)))) == (1)) goto L181040;
    v0 = (sp + 36);
    v1 = (sp + 36);
    goto L181034;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_181100(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    goto L181214;
L181103:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK))))))) != (94)) goto L181117;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(2))));
    goto L181214;
L181117:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK))))))) >= (32)) goto L181131;
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
    goto L181214;
L181131:
    *(int *)((sp + 12)) = (*(int *)((sp + 44)));
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) < (65)) goto L181193;
    *(int *)((sp + 20)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) > (90)) goto L181193;
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 24)))) & DATA_MASK))))))) + (unsigned)(32))));
    goto L181209;
L181193:
    *(int *)((sp + 28)) = (*(int *)((sp + 40)));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    *(int *)((sp + 8)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))));
L181209:
    *(unsigned char *)(((*(int *)((sp + 12)))) & DATA_MASK) = (*(int *)((sp + 8)));
L181214:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 40)))) & DATA_MASK))))))) != (0)) goto L181103;
    *(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_181226(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 372;
    int v0, v1, v2, v3;
    *(int *)((sp + 92)) = 0;
    *(int *)((sp + 88)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L181244;
L181238:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L181244:
    *(int *)((sp + 356)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 384)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 356)))) < (48)) goto L181261;
    if (((*(int *)((sp + 356)))) <= (57)) goto L181238;
L181261:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 384)))))))) & DATA_MASK))))))) != (0)) goto L181362;
    CELL(sp + 8) = (*(int *)((sp + 384)));
    v0 = (sp + 360);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 352)) = (*(int *)((sp + 360)));
    *(int *)((sp + 364)) = (*(int *)((sp + 352)));
    if (((*(int *)((sp + 364)))) < (0)) goto L181294;
    if (((*(int *)((sp + 364)))) < ((*(int *)(34992524)))) goto L181320;
L181294:
    CELL(sp + 8) = 79038;
    CELL(sp + 12) = (*(int *)((sp + 352)));
    v0 = (sp + 368);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 380)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 368)));
    v0 = LiftCall(stack, sp, -18);
    return -1;
L181320:
    *(int *)((sp + 88)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 352)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L181610;
    CELL(sp + 8) = 78994;
    CELL(sp + 12) = (*(int *)((sp + 352)));
    v0 = (sp + 368);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 380)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 368)));
    v0 = LiftCall(stack, sp, -18);
    return -1;
L181362:
    *(int *)((sp + 20)) = 0;
    goto L181470;
L181367:
    *(int *)((sp + 88)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L181385;
    goto L181464;
L181385:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(504))));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = (*(int *)((sp + 384)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 360);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 360)))) != (0)) goto L181431;
    *(int *)((sp + 96)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 92)) = 1;
    goto L181475;
L181431:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = (*(int *)((sp + 384)));
    v0 = (sp + 364);
    v1 = Lift_69723(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 364)))) == (0)) goto L181464;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 92)))) << ((2) & 31))))) + (unsigned)((sp + 96)))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 92)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(1))));
L181464:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L181470:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L181367;
L181475:
    if (((*(int *)((sp + 92)))) != (0)) goto L181505;
    CELL(sp + 8) = 78957;
    CELL(sp + 12) = (*(int *)((sp + 384)));
    v0 = (sp + 360);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 380)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 360)));
    v0 = LiftCall(stack, sp, -18);
    return -1;
L181505:
    if (((*(int *)((sp + 92)))) <= (1)) goto L181606;
    CELL(sp + 8) = 78912;
    CELL(sp + 12) = (*(int *)((sp + 384)));
    v0 = (sp + 360);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 380)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 360)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((sp + 20)) = 0;
    goto L181597;
L181536:
    *(int *)((sp + 88)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 96)))))) & DATA_MASK));
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(504))));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = 78892;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = (sp + 24);
    v0 = (sp + 364);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 380)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 364)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L181597:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 92))))) goto L181536;
    return -1;
L181606:
    *(int *)((sp + 88)) = (*(int *)((sp + 96)));
L181610:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    return ((int)(((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_181632(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 160;
    int v0, v1, v2, v3, v4, v5;
    CELL(sp + 8) = (*(int *)((sp + 168)));
    v0 = (sp + 96);
    v1 = Lift_180796(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 96)))) != (0)) goto L181646;
    goto L182228;
L181646:
    CELL(sp + 8) = 1;
    v0 = (sp + 100);
    v1 = Lift_180858(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 100)));
    goto L323106;
L181658:
    CELL(sp + 8) = v0;
    CELL(sp + 12) = 78888;
    CELL(sp + 16) = 99999;
    v0 = (sp + 104);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 104)))) != (0)) goto L181676;
    *(int *)((sp + 24)) = 1;
    goto L181679;
L181676:
    *(int *)((sp + 24)) = 0;
L181679:
    if (((*(int *)((sp + 24)))) != (0)) goto L181698;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 78881;
    CELL(sp + 16) = 99999;
    v0 = (sp + 108);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 108)))) != (0)) goto L181710;
L181698:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = 100;
    if (((*(int *)((sp + 24)))) != (0)) goto L181710;
    goto L182228;
L181710:
    if (((*(int *)((sp + 24)))) != (0)) goto L181729;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 78873;
    CELL(sp + 16) = 99999;
    v0 = (sp + 112);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 112)))) != (0)) goto L181791;
L181729:
    *(int *)((sp + 116)) = 1;
L181732:
    if (((*(int *)((sp + 116)))) == (16)) goto L181775;
    if (((*(int *)((sp + 116)))) == (12)) goto L181775;
    if (((*(int *)((sp + 116)))) == (18)) goto L181775;
    *(int *)((sp + 124)) = (*(int *)((sp + 168)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 116)));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
L181775:
    *(int *)((sp + 116)) = ((int)(((unsigned)((*(int *)((sp + 116)))) + (unsigned)(1))));
    if (((*(int *)((sp + 116)))) < (28)) goto L181732;
    if (((*(int *)((sp + 24)))) != (0)) goto L181791;
    goto L182228;
L181791:
    if (((*(int *)((sp + 24)))) != (0)) goto L181810;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 78867;
    CELL(sp + 16) = 99999;
    v0 = (sp + 116);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 116)))) != (0)) goto L181841;
L181810:
    *(int *)((sp + 120)) = 18;
L181813:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 120)));
    v0 = Lift_31729(stack, sp);
    *(int *)((sp + 120)) = ((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(1))));
    if (((*(int *)((sp + 120)))) <= (23)) goto L181813;
    if (((*(int *)((sp + 24)))) != (0)) goto L181841;
    goto L182228;
L181841:
    if (((*(int *)((sp + 24)))) != (0)) goto L181860;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 78862;
    CELL(sp + 16) = 99999;
    v0 = (sp + 120);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 120)))) != (0)) goto L181991;
L181860:
    *(int *)((sp + 20)) = 0;
L181863:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = (sp + 128);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 124)) = (*(int *)((sp + 128)));
    if (((*(int *)((sp + 124)))) == (-1)) goto L181975;
    *(int *)((sp + 136)) = (*(int *)((sp + 168)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 136)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(1677721600))));
    *(int *)((sp + 144)) = (*(int *)((sp + 168)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 124)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))) & (255))))) << ((8) & 31))))))));
L181975:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    if (((*(int *)((sp + 20)))) < (255)) goto L181863;
    if (((*(int *)((sp + 24)))) != (0)) goto L181991;
    goto L182228;
L181991:
    if (((*(int *)((sp + 24)))) != (0)) goto L182228;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 124);
    v1 = Lift_26212(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 124)));
    if (((*(int *)((sp + 32)))) != (0)) goto L182027;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 128);
    v1 = Lift_26257(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 128)));
    if (((*(int *)((sp + 32)))) != (0)) goto L182027;
    goto L182228;
L182027:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(48))))) & DATA_MASK))) != (1)) goto L182196;
    *(int *)((sp + 132)) = (*(int *)((sp + 168)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(52))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(52))))) & DATA_MASK))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 132)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(668))))))))) & DATA_MASK))))))) - (unsigned)(48))));
    v0 = Lift_31449(stack, sp);
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(48))))) & DATA_MASK));
    v0 = (sp + 140);
    v1 = Lift_31691(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 128)) = (*(int *)((sp + 140)));
    if (((*(int *)((sp + 128)))) == (-1)) goto L182228;
    *(int *)((sp + 144)) = (*(int *)((sp + 128)));
    *(int *)((sp + 148)) = (*(int *)((sp + 168)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 144)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (16777215))))) + (unsigned)(1677721600))));
    *(int *)((sp + 152)) = (*(int *)((sp + 128)));
    *(int *)((sp + 156)) = (*(int *)((sp + 168)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 152)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 152)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (-65281))))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 152)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 156)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(312))))))))) & DATA_MASK))) & (255))))) * (unsigned)(432))))) + (unsigned)(4052))))) & DATA_MASK))) & (255))))) << ((8) & 31))))))));
    goto L182228;
L182196:
    CELL(sp + 8) = (*(int *)(((*(int *)((sp + 32)))) & DATA_MASK));
    CELL(sp + 12) = 78847;
    v0 = (sp + 128);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 128)))) != (0)) goto L182212;
    goto L182228;
L182212:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 32)))) - (unsigned)(17660))))) / (68))));
    v0 = Lift_31729(stack, sp);
L182228:
    return 0;
L323106:
    *(int *)((sp + 32)) = 49;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323135;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 1;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323135:
    *(int *)((sp + 32)) = 50;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323164;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 2;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323164:
    *(int *)((sp + 32)) = 51;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323193;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 3;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323193:
    *(int *)((sp + 32)) = 52;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323222;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 4;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323222:
    *(int *)((sp + 32)) = 53;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323251;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 5;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323251:
    *(int *)((sp + 32)) = 54;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323280;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 6;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323280:
    *(int *)((sp + 32)) = 55;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323309;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 7;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323309:
    *(int *)((sp + 32)) = 56;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323338;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 8;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323338:
    *(int *)((sp + 32)) = 57;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323367;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 9;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323367:
    *(int *)((sp + 32)) = 12337;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323396;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 10;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323396:
    *(int *)((sp + 32)) = 12593;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323425;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323425:
    *(int *)((sp + 32)) = 12849;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323454;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 12;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323454:
    *(int *)((sp + 32)) = 13105;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323483;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 13;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323483:
    *(int *)((sp + 32)) = 13361;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323512;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 14;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323512:
    *(int *)((sp + 32)) = 13617;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323541;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 15;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323541:
    *(int *)((sp + 32)) = 13873;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323570;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 16;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323570:
    *(int *)((sp + 32)) = 14129;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323599;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 17;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323599:
    *(int *)((sp + 32)) = 14385;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323628;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 18;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323628:
    *(int *)((sp + 32)) = 14641;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323657;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 19;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323657:
    *(int *)((sp + 32)) = 12338;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323686;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 20;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323686:
    *(int *)((sp + 32)) = 12594;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323715;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 21;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323715:
    *(int *)((sp + 32)) = 12850;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323744;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 22;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323744:
    *(int *)((sp + 32)) = 13106;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323773;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 23;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323773:
    *(int *)((sp + 32)) = 13362;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323802;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 24;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323802:
    *(int *)((sp + 32)) = 13618;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323831;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 25;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323831:
    *(int *)((sp + 32)) = 13874;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323860;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 26;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323860:
    *(int *)((sp + 32)) = 14130;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (sp + 32);
    CELL(sp + 16) = 99999;
    v0 = Lift_69386(stack, sp);
    if ((v0) != (0)) goto L323889;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(520))))) & DATA_MASK));
    CELL(sp + 12) = 27;
    CELL(sp + 16) = 0;
    v0 = Lift_31449(stack, sp);
    goto L182228;
L323889:
    v0 = (*(int *)((sp + 28)));
    goto L181658;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182230(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 20);
    v1 = Lift_180796(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (0)) goto L182244;
    goto L182297;
L182244:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) ^ (16))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(552))))) & DATA_MASK))) & (16))))) != (0)) goto L182272;
    *(int *)((sp + 16)) = 78834;
    goto L182275;
L182272:
    *(int *)((sp + 16)) = 78822;
L182275:
    CELL(sp + 8) = 78811;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 40)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -18);
L182297:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182299(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 20);
    v1 = Lift_180796(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (0)) goto L182313;
    goto L182366;
L182313:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) ^ (32))));
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(552))))) & DATA_MASK))) & (32))))) != (0)) goto L182341;
    *(int *)((sp + 16)) = 78797;
    goto L182344;
L182341:
    *(int *)((sp + 16)) = 78784;
L182344:
    CELL(sp + 8) = 78811;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 40)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -18);
L182366:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182368(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 20);
    v1 = Lift_180796(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (0)) goto L182382;
    goto L182454;
L182382:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4040))))) & DATA_MASK))) == (0)) goto L182397;
    *(int *)((sp + 16)) = 78772;
    goto L182400;
L182397:
    *(int *)((sp + 16)) = 78761;
L182400:
    *(int *)((sp + 28)) = (*(int *)((sp + 44)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4040))))) & DATA_MASK))) != (0)) goto L182419;
    *(int *)((sp + 24)) = 1;
    goto L182422;
L182419:
    *(int *)((sp + 24)) = 0;
L182422:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4040))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    CELL(sp + 8) = 78811;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 44)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -18);
L182454:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182456(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = (sp + 16);
    v1 = Lift_180796(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) != (0)) goto L182470;
    goto L182503;
L182470:
    if (((*(int *)(34090788))) == (0)) goto L182488;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78714;
    v0 = LiftCall(stack, sp, -18);
    goto L182503;
L182488:
    v0 = Lift_6825(stack, sp);
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78698;
    v0 = LiftCall(stack, sp, -18);
L182503:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182505(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 2088;
    int v0, v1, v2, v3;
    *(int *)((sp + 1044)) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 2096)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    v0 = (sp + 2076);
    v1 = LiftCall(stack, sp, -9);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 2076)))) == (2)) goto L182528;
    goto L182590;
L182528:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (sp + 1048);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -10);
    CELL(sp + 8) = (sp + 1048);
    v0 = (sp + 2080);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 2072)) = (*(int *)((sp + 2080)));
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = 78686;
    CELL(sp + 12) = (*(int *)((sp + 2072)));
    v0 = (sp + 2084);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 20);
    CELL(sp + 12) = 78689;
    CELL(sp + 16) = (*(int *)((sp + 2084)));
    v0 = Lift_71390(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    CELL(sp + 12) = (sp + 20);
    v0 = LiftCall(stack, sp, -22);
    CELL(sp + 8) = (*(int *)((sp + 1044)));
    v0 = Lift_171668(stack, sp);
L182590:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182592(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 72;
    int v0, v1, v2, v3;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L182602;
    goto L182894;
L182602:
    *(int *)((sp + 28)) = (*(int *)((sp + 80)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L182626;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L182628;
L182626:
    goto L182894;
L182628:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(684))))) & DATA_MASK))) > (0)) goto L182637;
    goto L182894;
L182637:
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L182645;
    goto L182894;
L182645:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-17))));
    *(int *)((sp + 36)) = (*(int *)((sp + 80)));
    *(int *)((sp + 40)) = -999;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 40)));
    *(int *)((sp + 44)) = (*(int *)((sp + 80)));
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = (*(int *)((sp + 44)));
    CELL(sp + 20) = 100000;
    CELL(sp + 24) = 7;
    v0 = Lift_207156(stack, sp);
    if (((*(int *)(34090788))) != (9)) goto L182894;
    if (((*(int *)(34071252))) <= (0)) goto L182894;
    if (((*(int *)(34065036))) <= (0)) goto L182894;
    *(int *)((sp + 48)) = (*(int *)((sp + 80)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3692))))) & DATA_MASK))) == (0)) goto L182894;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(304))))) & DATA_MASK))) <= (0)) goto L182894;
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3696))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) + (unsigned)(1))));
    CELL(sp + 8) = 78629;
    *(int *)((sp + 56)) = (*(int *)((sp + 80)));
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3700))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3696))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)(34065036));
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 78574;
    *(int *)((sp + 60)) = (*(int *)((sp + 80)));
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3696))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)(34065036));
    v0 = (sp + 64);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 64)));
    v0 = LiftCall(stack, sp, -18);
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3696))))) & DATA_MASK))) < ((*(int *)(34065036)))) goto L182853;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3692))))) & (DATA_MASK & ~3)) = 0;
L182853:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3700))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(304))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 80)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(300))));
    *(int *)(((*(int *)((sp + 68)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 68)))) & DATA_MASK))) & (-256))));
    CELL(sp + 8) = (*(int *)((sp + 80)));
    v0 = Lift_6369(stack, sp);
L182894:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_182896(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L182929;
    CELL(sp + 8) = 78551;
    CELL(sp + 12) = 5;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 20) = 1;
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
    goto L183023;
L182929:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L182961;
    CELL(sp + 8) = 78551;
    CELL(sp + 12) = 5;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 20) = 2;
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
    goto L183023;
L182961:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L182993;
    if (((*(int *)((sp + 40)))) == (3)) goto L182993;
    CELL(sp + 8) = 78514;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
    goto L183023;
L182993:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L183023;
    CELL(sp + 8) = 78551;
    CELL(sp + 12) = 5;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(504))));
    CELL(sp + 20) = 0;
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
L183023:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_183025(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) & (-17))));
    *(int *)((sp + 32)) = (*(int *)((sp + 52)));
    *(int *)((sp + 36)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L183094;
    *(int *)((sp + 40)) = (*(int *)((sp + 52)));
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 40)));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    CELL(sp + 20) = 100000;
    CELL(sp + 24) = 10;
    v0 = Lift_207156(stack, sp);
L183094:
    CELL(sp + 8) = (*(int *)((sp + 52)));
    v0 = Lift_146629(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_183102(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 140;
    int v0, v1, v2, v3;
    *(int *)((sp + 64)) = 0;
    *(int *)((sp + 68)) = 0;
    *(int *)((sp + 48)) = 0;
    *(int *)((sp + 72)) = 0;
    *(int *)((sp + 76)) = 0;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L183127;
    goto L183934;
L183127:
    *(int *)((sp + 28)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(520))))) & DATA_MASK));
    *(int *)((sp + 40)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78512;
    CELL(sp + 16) = 99999;
    v0 = (sp + 84);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 84)))) == (0)) goto L183188;
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78507;
    CELL(sp + 16) = 99999;
    v0 = (sp + 88);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 88)))) == (0)) goto L183188;
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78497;
    CELL(sp + 16) = 99999;
    v0 = (sp + 92);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 92)))) != (0)) goto L183193;
L183188:
    *(int *)((sp + 36)) = 3;
    goto L183421;
L183193:
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 96);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 96)))) == (0)) goto L183418;
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78495;
    CELL(sp + 16) = 99999;
    v0 = (sp + 100);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 100)))) == (0)) goto L183234;
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78491;
    CELL(sp + 16) = 99999;
    v0 = (sp + 104);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 104)))) != (0)) goto L183239;
L183234:
    *(int *)((sp + 36)) = 1;
    goto L183285;
L183239:
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78489;
    CELL(sp + 16) = 99999;
    v0 = (sp + 108);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 108)))) == (0)) goto L183269;
    CELL(sp + 8) = (*(int *)((sp + 152)));
    CELL(sp + 12) = 78484;
    CELL(sp + 16) = 99999;
    v0 = (sp + 112);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 112)))) != (0)) goto L183274;
L183269:
    *(int *)((sp + 36)) = 2;
    goto L183285;
L183274:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = (sp + 116);
    v1 = Lift_169462(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 116)));
L183285:
    if (((*(int *)(34083092))) == (0)) goto L183421;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3100))))) & DATA_MASK))) != (0)) goto L183421;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 1;
    v0 = (sp + 128);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 120)) = (*(int *)((sp + 128)));
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = 2;
    v0 = (sp + 132);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 124)) = (*(int *)((sp + 132)));
    if (((*(int *)((sp + 36)))) != (1)) goto L183370;
    if ((((int)(((unsigned)((*(int *)((sp + 120)))) - (unsigned)((*(int *)((sp + 124)))))))) <= (1)) goto L183370;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L183349;
    *(int *)((sp + 36)) = 2;
    goto L183370;
L183349:
    CELL(sp + 8) = 78466;
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 1;
    v0 = (sp + 136);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 136)));
    v0 = LiftCall(stack, sp, -18);
    goto L183934;
L183370:
    if (((*(int *)((sp + 36)))) != (2)) goto L183421;
    if ((((int)(((unsigned)((*(int *)((sp + 124)))) - (unsigned)((*(int *)((sp + 120)))))))) <= (1)) goto L183421;
    if ((((int)((((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(880))))) + (unsigned)(34091792))))) & DATA_MASK))) & (8))))) == (0)) goto L183397;
    *(int *)((sp + 36)) = 1;
    goto L183421;
L183397:
    CELL(sp + 8) = 78466;
    CELL(sp + 12) = 11;
    CELL(sp + 16) = 2;
    v0 = (sp + 136);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (*(int *)((sp + 40)));
    CELL(sp + 12) = (*(int *)((sp + 136)));
    v0 = LiftCall(stack, sp, -18);
    goto L183934;
L183418:
    *(int *)((sp + 36)) = 0;
L183421:
    *(int *)((sp + 32)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3096))))) & DATA_MASK));
    if (((*(int *)((sp + 36)))) != ((*(int *)((sp + 32))))) goto L183435;
    goto L183934;
L183435:
    if (((*(int *)(34089308))) <= (0)) goto L183466;
    if (((*(int *)(34992584))) < ((*(int *)(34089308)))) goto L183466;
    if (((*(int *)((sp + 32)))) != (3)) goto L183466;
    if (((*(int *)((sp + 36)))) >= (3)) goto L183466;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 148)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78407;
    v0 = LiftCall(stack, sp, -18);
    goto L183934;
L183466:
    *(int *)((sp + 56)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4328))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3100))))) & DATA_MASK))) == (0)) goto L183485;
    *(int *)((sp + 60)) = 1;
    goto L183488;
L183485:
    *(int *)((sp + 60)) = 0;
L183488:
    if (((*(int *)((sp + 32)))) == (3)) goto L183499;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L183499;
L183499:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(580))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = Lift_183025(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 36)))) != (3)) goto L183544;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3104))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 1;
    goto L183550;
L183544:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 0;
L183550:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3112))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3124))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3740))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(708))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)((sp + 60)))) != (0)) goto L183597;
    if (((*(int *)((sp + 156)))) != (0)) goto L183597;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = Lift_182896(stack, sp);
L183597:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = Lift_171668(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 44)) = (*(int *)((sp + 32)));
    *(int *)((sp + 32)) = (*(int *)((sp + 36)));
    *(int *)((sp + 52)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(576))))) & DATA_MASK));
    *(int *)((sp + 48)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(696))))) & DATA_MASK));
    if (((*(int *)((sp + 44)))) == (3)) goto L183671;
    if (((*(int *)((sp + 32)))) == (3)) goto L183671;
    *(int *)((sp + 64)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(248))))) & DATA_MASK));
    *(int *)((sp + 68)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(280))))) & DATA_MASK));
    if (((*(int *)(34090788))) != (9)) goto L183671;
    *(int *)((sp + 72)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(308))))) & DATA_MASK));
    *(int *)((sp + 76)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(300))))) & DATA_MASK));
L183671:
    CELL(sp + 8) = (*(int *)((sp + 40)));
    v0 = Lift_174399(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(576))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    if (((*(int *)((sp + 44)))) == (3)) goto L183738;
    if (((*(int *)((sp + 32)))) == (3)) goto L183738;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(248))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(280))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 68)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(696))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 48)));
    if (((*(int *)(34090788))) != (9)) goto L183738;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(308))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 72)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(300))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 76)));
L183738:
    if (((*(int *)(34081020))) == (0)) goto L183766;
    if (((*(int *)((sp + 32)))) == (3)) goto L183766;
    if (((*(int *)(34999664))) != (0)) goto L183754;
    if (((*(int *)((sp + 56)))) == (0)) goto L183766;
L183754:
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = Lift_146629(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = LiftCall(stack, sp, -32);
L183766:
    if (((*(int *)((sp + 32)))) >= (3)) goto L183796;
    if (((*(int *)(34090788))) != (7)) goto L183796;
    if (((*(int *)(34066812))) == (0)) goto L183796;
    if ((((int)((((*(int *)(35000468))) & (2))))) == (0)) goto L183796;
    if ((((int)((((*(int *)(35000468))) & (4))))) == (0)) goto L183796;
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = Lift_199287(stack, sp);
L183796:
    if (((*(int *)(34090788))) != (9)) goto L183922;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3692))))) & DATA_MASK))) == (0)) goto L183922;
    if (((*(int *)(34071252))) <= (0)) goto L183890;
    if (((*(int *)(34065036))) <= (0)) goto L183890;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(304))))) & DATA_MASK))) <= (0)) goto L183890;
    *(int *)((sp + 104)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3696))));
    *(int *)(((*(int *)((sp + 104)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 104)))) & DATA_MASK))) + (unsigned)(1))));
    CELL(sp + 8) = 78629;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3700))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3696))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)(34065036));
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 78574;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3696))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)(34065036));
    v0 = (sp + 116);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 116)));
    v0 = LiftCall(stack, sp, -18);
L183890:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3692))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3700))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(304))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 104)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(300))));
    *(int *)(((*(int *)((sp + 104)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 104)))) & DATA_MASK))) & (-256))));
L183922:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = Lift_6369(stack, sp);
L183934:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_183936(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3, v4, v5;
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) & (-33))));
    if (((*(int *)(34999596))) != (0)) goto L184009;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-5))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) & (-16385))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(104))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) & (-17))));
L184009:
    if (((*(int *)(34999596))) != (0)) goto L184060;
    if (((*(int *)(34999652))) != (0)) goto L184060;
    if (((*(int *)((sp + 68)))) != (0)) goto L184060;
    if (((*(int *)(34074508))) == (0)) goto L184060;
    *(int *)((sp + 20)) = (*(int *)((sp + 64)));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L184060;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 24);
    v1 = Lift_168894(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) <= (0)) goto L184060;
    goto L184403;
L184060:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L184090;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(260))))) & (DATA_MASK & ~3)) = 3;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & (DATA_MASK & ~3)) = 3;
    goto L184107;
L184090:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(220))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) | (2048))));
L184107:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-1025))));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) & (-13))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) & (-2))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L184194;
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(12))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-513))));
L184194:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-9))));
    *(int *)((sp + 36)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)(34091368))))) / (880))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3112))))) & DATA_MASK))) == (-1)) goto L184383;
    *(int *)((sp + 44)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3112))))) & DATA_MASK))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 40)) = 0;
L184254:
    *(int *)((sp + 52)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(56))))))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((int)((((*(float *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(152))))))))) & DATA_MASK)) - (((float)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) << ((2) & 31))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(476))))))))) & DATA_MASK)))) * LiftFloat(1001652224))) * LiftFloat(1127615329))))))) & (65535))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
    if (((*(int *)((sp + 40)))) < (3)) goto L184254;
    LiftCopy(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(152)))), ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(152)))), 12);
    LiftCopy(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20)))), ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(20)))), 12);
    *(int *)((sp + 48)) = (*(int *)((sp + 64)));
    *(int *)((sp + 52)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(32))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(88))))) & (DATA_MASK & ~3)) = 0;
L184383:
    *(int *)((sp + 40)) = (*(int *)((sp + 64)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3112))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(140))))) & DATA_MASK));
L184403:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_184405(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1056;
    int v0, v1, v2, v3, v4;
    int destination;
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L184436;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L184436;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78355;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184436:
    v0 = (sp + 1048);
    v1 = LiftCall(stack, sp, -9);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1048)))) == (2)) goto L184530;
    *(int *)((sp + 1044)) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK));
    *(int *)((sp + 1052)) = (*(int *)((sp + 1044)));
    if (((*(int *)((sp + 1052)))) < (0)) goto L184638;
    if (((*(int *)((sp + 1052)))) > (3)) goto L184638;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1052)))) << ((2) & 31))))) + (unsigned)(29360))))) & DATA_MASK)); goto jump_184473;
L184474:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78336;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184488:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78318;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184502:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78299;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184516:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78275;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184530:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4160))))) & DATA_MASK))) <= ((*(int *)(34992532)))) goto L184555;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1064)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78215;
    v0 = LiftCall(stack, sp, -18);
    goto L184638;
L184555:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -10);
    if (((*(int *)(34085460))) == (0)) goto L184585;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3140))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34085460))) * (unsigned)(1000))))))));
    goto L184597;
L184585:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3140))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(60000))));
L184597:
    CELL(sp + 8) = (*(int *)((sp + 1064)));
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(4160))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(5000))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3148))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 0;
L184638:
    return 0;
jump_184473:
    if (destination == 184474) goto L184474;
    if (destination == 184488) goto L184488;
    if (destination == 184502) goto L184502;
    if (destination == 184516) goto L184516;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_184640(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1064;
    int v0, v1, v2, v3;
    v0 = (sp + 1048);
    v1 = LiftCall(stack, sp, -9);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1048)))) == (2)) goto L184669;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & DATA_MASK))) != (2)) goto L184785;
    CELL(sp + 8) = (*(int *)((sp + 1072)));
    CELL(sp + 12) = 0;
    v0 = Lift_183936(stack, sp);
    goto L184785;
L184669:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L184693;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1072)))) - (unsigned)(34091368))))) / (880))));
    CELL(sp + 12) = 78158;
    v0 = LiftCall(stack, sp, -18);
    goto L184785;
L184693:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -10);
    CELL(sp + 8) = (*(int *)((sp + 1072)));
    CELL(sp + 12) = (sp + 24);
    v0 = (sp + 1052);
    v1 = Lift_181226(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 1052)));
    if (((*(int *)((sp + 20)))) != (-1)) goto L184721;
    goto L184785;
L184721:
    if ((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))))) != ((*(int *)((((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(520))))) & DATA_MASK)))) goto L184736;
    goto L184785;
L184736:
    *(int *)((sp + 1060)) = (*(int *)(34992496));
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1060)))))))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L184764;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)((sp + 1060)))))))) + (unsigned)(4324))))) & DATA_MASK))) == (0)) goto L184766;
L184764:
    goto L184785;
L184766:
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3108))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3112))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
L184785:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup31(LiftStack *stack, int sp, int entry)
{
    if (entry == 178896) return Lift_178896(stack, sp);
    if (entry == 179015) return Lift_179015(stack, sp);
    if (entry == 179363) return Lift_179363(stack, sp);
    if (entry == 179736) return Lift_179736(stack, sp);
    if (entry == 180087) return Lift_180087(stack, sp);
    if (entry == 180742) return Lift_180742(stack, sp);
    if (entry == 180796) return Lift_180796(stack, sp);
    if (entry == 180858) return Lift_180858(stack, sp);
    if (entry == 180965) return Lift_180965(stack, sp);
    if (entry == 181100) return Lift_181100(stack, sp);
    if (entry == 181226) return Lift_181226(stack, sp);
    if (entry == 181632) return Lift_181632(stack, sp);
    if (entry == 182230) return Lift_182230(stack, sp);
    if (entry == 182299) return Lift_182299(stack, sp);
    if (entry == 182368) return Lift_182368(stack, sp);
    if (entry == 182456) return Lift_182456(stack, sp);
    if (entry == 182505) return Lift_182505(stack, sp);
    if (entry == 182592) return Lift_182592(stack, sp);
    if (entry == 182896) return Lift_182896(stack, sp);
    if (entry == 183025) return Lift_183025(stack, sp);
    if (entry == 183102) return Lift_183102(stack, sp);
    if (entry == 183936) return Lift_183936(stack, sp);
    if (entry == 184405) return Lift_184405(stack, sp);
    if (entry == 184640) return Lift_184640(stack, sp);
    stack->failed = 1;
    return -1;
}
