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
int Lift_251499(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(24))));
    CELL(sp + 12) = 60;
    v0 = (sp + 20);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(784))))) & DATA_MASK));
    v0 = (sp + 24);
    v1 = Lift_276127(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (32))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251548(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (16384))));
    CELL(sp + 8) = 83791;
    CELL(sp + 12) = 84133;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) == (0)) goto L251613;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 28);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    v0 = (sp + 32);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(784))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(784))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = Lift_36185(stack, sp);
L251613:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 251499;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251621(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(24))));
    CELL(sp + 12) = 60;
    v0 = (sp + 20);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(784))))) & DATA_MASK));
    v0 = (sp + 24);
    v1 = Lift_276127(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (32))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251670(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(552))));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (16384))));
    CELL(sp + 8) = 83791;
    CELL(sp + 12) = 84133;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) == (0)) goto L251735;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 28);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    v0 = (sp + 32);
    v1 = Lift_16817(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(784))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(784))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = Lift_36185(stack, sp);
L251735:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 251621;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251743(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)(34090788))) == (9)) goto L251750;
    goto L251833;
L251750:
    CELL(sp + 8) = 83791;
    CELL(sp + 12) = 83783;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = 83778;
    CELL(sp + 12) = 83776;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(872))));
    v0 = Lift_249243(stack, sp);
    CELL(sp + 8) = 83770;
    CELL(sp + 12) = 83768;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(876))));
    v0 = Lift_249243(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 24);
    v1 = Lift_249471(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(556))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(748))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(460))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = -1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 7;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 245206;
L251833:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251835(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)(34090788))) == (9)) goto L251842;
    goto L251913;
L251842:
    CELL(sp + 8) = 83791;
    CELL(sp + 12) = 83783;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = 83778;
    CELL(sp + 12) = 83776;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(872))));
    v0 = Lift_249243(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 24);
    v1 = Lift_249471(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(556))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(748))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(460))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = -1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 8;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 245623;
L251913:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251915(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)(34090788))) == (9)) goto L251922;
    goto L251993;
L251922:
    CELL(sp + 8) = 83791;
    CELL(sp + 12) = 83783;
    CELL(sp + 16) = (sp + 20);
    v0 = Lift_249060(stack, sp);
    CELL(sp + 8) = 83778;
    CELL(sp + 12) = 83776;
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(872))));
    v0 = Lift_249243(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 20)));
    v0 = (sp + 24);
    v1 = Lift_249471(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(556))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(748))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(460))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(160))))) & (DATA_MASK & ~3)) = -1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 9;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(656))))) & (DATA_MASK & ~3)) = 246167;
L251993:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_251995(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    return ((int)(((unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(28))))) & DATA_MASK))) * (unsigned)(1440))))) + (unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(8))))) & DATA_MASK))) * (unsigned)(60))))))))) + (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(4))))) & DATA_MASK))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252024(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = (*(int *)((sp + 20)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(28))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 20)))) / (1440))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = ((int)(((((int)((((*(int *)((sp + 20)))) % (1440))))) / (60))));
    *(int *)((sp + 8)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(8))))) & DATA_MASK))) % (60))));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252067(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (sp + 20);
    v0 = LiftCall(stack, sp, -42);
    CELL(sp + 8) = (sp + 20);
    v0 = (sp + 56);
    v1 = Lift_251995(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 56)));
    *(int *)((sp + 12)) = 0;
L252086:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(12))))) + (unsigned)(36275960))))) & DATA_MASK))) != (-1)) goto L252097;
    goto L252115;
L252097:
    if ((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(12))))) + (unsigned)(36275960))))) & DATA_MASK))) >= (unsigned)((*(int *)((sp + 16))))) goto L252115;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 12)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & (DATA_MASK & ~3)) = -1;
L252115:
    *(int *)((sp + 12)) = ((int)(((unsigned)((*(int *)((sp + 12)))) + (unsigned)(1))));
    if (((*(int *)((sp + 12)))) < (4096)) goto L252086;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252127(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = (sp + 20);
    v0 = (sp + 32);
    v1 = Lift_252304(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L252145;
    return 0;
L252145:
    *(int *)((sp + 16)) = 0;
    goto L252196;
L252150:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275952))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L252190;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK))) != ((*(int *)((sp + 24))))) goto L252190;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275960))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 52)));
    if (((*(int *)((sp + 56)))) == (0)) goto L252186;
    v0 = Lift_252500(stack, sp);
L252186:
    return 1;
L252190:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L252196:
    if (((*(int *)((sp + 16)))) < ((*(int *)(36275948)))) goto L252150;
    CELL(sp + 8) = 92443;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = Lift_2294(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252213(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 68;
    int v0, v1, v2, v3;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 80)))) & DATA_MASK))))))) == (0)) goto L252226;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 84)))) & DATA_MASK))))))) != (0)) goto L252262;
L252226:
    if (((*(int *)((sp + 76)))) != (0)) goto L252237;
    CELL(sp + 8) = 92402;
    v0 = Lift_5123(stack, sp);
    goto L252260;
L252237:
    CELL(sp + 8) = 92344;
    v0 = (sp + 60);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 76)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 60)));
    v0 = LiftCall(stack, sp, -18);
L252260:
    goto L252302;
L252262:
    CELL(sp + 8) = (*(int *)((sp + 84)));
    v0 = (sp + 60);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 60)));
    CELL(sp + 8) = (sp + 24);
    v0 = LiftCall(stack, sp, -42);
    CELL(sp + 8) = (sp + 24);
    v0 = (sp + 64);
    v1 = Lift_251995(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 64)))))));
    CELL(sp + 8) = (*(int *)((sp + 80)));
    CELL(sp + 12) = (*(int *)((sp + 20)));
    CELL(sp + 16) = 1;
    v0 = Lift_252127(stack, sp);
L252302:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252304(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 172;
    int v0, v1, v2, v3;
    *(int *)((sp + 148)) = 0;
L252308:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)((sp + 156)))))) & DATA_MASK) = 0;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)((sp + 152)))))) & DATA_MASK) = 0;
    *(int *)((sp + 148)) = ((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(1))));
    if (((*(int *)((sp + 148)))) < (4)) goto L252308;
    *(int *)((sp + 148)) = 0;
L252333:
    *(int *)((sp + 160)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 180)))) & DATA_MASK))))));
    if (((*(int *)((sp + 160)))) < (48)) goto L252347;
    if (((*(int *)((sp + 160)))) <= (57)) goto L252365;
L252347:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 180)))) & DATA_MASK))))))) == (42)) goto L252365;
    CELL(sp + 8) = 92320;
    CELL(sp + 12) = (*(int *)((sp + 180)));
    v0 = Lift_2294(stack, sp);
    return 0;
L252365:
    *(int *)((sp + 16)) = 0;
    goto L252398;
L252370:
    *(int *)((sp + 164)) = (*(int *)((sp + 16)));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)(1))));
    *(int *)((sp + 168)) = (*(int *)((sp + 180)));
    *(int *)((sp + 180)) = ((int)(((unsigned)((*(int *)((sp + 168)))) + (unsigned)(1))));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 164)))) + (unsigned)((sp + 20)))))) & DATA_MASK) = (*(unsigned char *)(((*(int *)((sp + 168)))) & DATA_MASK));
L252398:
    *(int *)((sp + 164)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 180)))) & DATA_MASK))))));
    if (((*(int *)((sp + 164)))) < (48)) goto L252412;
    if (((*(int *)((sp + 164)))) <= (57)) goto L252370;
L252412:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 180)))) & DATA_MASK))))))) == (42)) goto L252370;
    if ((((int)(((signed char)((*(unsigned char *)((sp + 20)))))))) != (42)) goto L252435;
    if (((*(int *)((sp + 16)))) != (1)) goto L252435;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)((sp + 152)))))) & DATA_MASK) = 0;
    goto L252460;
L252435:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)((sp + 20)))))) & DATA_MASK) = 0;
    CELL(sp + 8) = (sp + 20);
    v0 = (sp + 168);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)((sp + 156)))))) & DATA_MASK) = (*(int *)((sp + 168)));
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)((sp + 152)))))) & DATA_MASK) = 255;
L252460:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 180)))) & DATA_MASK))))))) != (0)) goto L252468;
    goto L252484;
L252468:
    *(int *)((sp + 180)) = ((int)(((unsigned)((*(int *)((sp + 180)))) + (unsigned)(1))));
    *(int *)((sp + 148)) = ((int)(((unsigned)((*(int *)((sp + 148)))) + (unsigned)(1))));
    if (((*(int *)((sp + 148)))) < (4)) goto L252333;
L252484:
    *(int *)(((*(int *)((sp + 184)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 152)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 156)));
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252500(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3;
    if (((*(int *)(36275948))) != (0)) goto L252507;
    goto L252641;
L252507:
    CELL(sp + 8) = 36325104;
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 131072;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((sp + 40)) = 0;
    goto L252599;
L252521:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK))) != (-1)) goto L252532;
    goto L252593;
L252532:
    *(int *)((sp + 44)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK));
    CELL(sp + 8) = 36325104;
    v0 = (sp + 52);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 56)) = 36325104;
    CELL(sp + 8) = (*(int *)((sp + 56)));
    v0 = (sp + 60);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 52)))) + (unsigned)((*(int *)((sp + 56)))))));
    CELL(sp + 12) = ((int)(((unsigned)(131072) - (unsigned)((*(int *)((sp + 60)))))));
    CELL(sp + 16) = 92304;
    CELL(sp + 20) = (*(unsigned char *)((sp + 44)));
    CELL(sp + 24) = (*(unsigned char *)((sp + 45)));
    CELL(sp + 28) = (*(unsigned char *)((sp + 46)));
    CELL(sp + 32) = (*(unsigned char *)((sp + 47)));
    CELL(sp + 36) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 40)))) * (unsigned)(12))))) + (unsigned)(36275960))))) & DATA_MASK));
    v0 = Lift_70386(stack, sp);
L252593:
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(1))));
L252599:
    if (((*(int *)((sp + 40)))) < ((*(int *)(36275948)))) goto L252521;
    CELL(sp + 8) = 92282;
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 92270;
    CELL(sp + 12) = (sp + 48);
    CELL(sp + 16) = 1;
    v0 = LiftCall(stack, sp, -11);
    CELL(sp + 8) = 36325104;
    v0 = (sp + 52);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 36325104;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    CELL(sp + 16) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -13);
    CELL(sp + 8) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -14);
L252641:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252643(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)((sp + 52)));
    CELL(sp + 12) = 92260;
    v0 = (sp + 32);
    v1 = Lift_36306(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L252661;
    return 0;
L252661:
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 16)) = (*(int *)((sp + 52)));
    goto L252747;
L252670:
    *(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 24)))))) & DATA_MASK) = 0;
    goto L252705;
L252678:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((sp + 24)))));
    *(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK) = ((int)(((unsigned)(((int)(((unsigned)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))) * (unsigned)(10))))) + (unsigned)(((int)(((unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) - (unsigned)(48))))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L252705:
    *(int *)((sp + 36)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))));
    if (((*(int *)((sp + 36)))) < (48)) goto L252719;
    if (((*(int *)((sp + 36)))) <= (57)) goto L252678;
L252719:
    *(int *)((sp + 40)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))));
    if (((*(int *)((sp + 40)))) == (0)) goto L252733;
    if (((*(int *)((sp + 40)))) != (58)) goto L252735;
L252733:
    goto L252757;
L252735:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L252747:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 16)))) & DATA_MASK))))))) == (0)) goto L252757;
    if (((*(int *)((sp + 20)))) < (4)) goto L252670;
L252757:
    *(int *)((sp + 28)) = (*(int *)((sp + 24)));
    *(int *)((sp + 20)) = 0;
    goto L252807;
L252766:
    if ((((int)((((*(int *)((sp + 28)))) & ((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(12))))) + (unsigned)(36275952))))) & DATA_MASK))))))) != ((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK)))) goto L252801;
    if (((*(int *)(34082796))) == (0)) goto L252793;
    *(int *)((sp + 40)) = 1;
    goto L252796;
L252793:
    *(int *)((sp + 40)) = 0;
L252796:
    return (*(int *)((sp + 40)));
L252801:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L252807:
    if (((*(int *)((sp + 20)))) < ((*(int *)(36275948)))) goto L252766;
    if (((*(int *)(34082796))) != (0)) goto L252821;
    *(int *)((sp + 36)) = 1;
    goto L252824;
L252821:
    *(int *)((sp + 36)) = 0;
L252824:
    return (*(int *)((sp + 36)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252829(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    *(int *)((sp + 16)) = 0;
    goto L252852;
L252835:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK))) != (-1)) goto L252846;
    goto L252857;
L252846:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L252852:
    if (((*(int *)((sp + 16)))) < ((*(int *)(36275948)))) goto L252835;
L252857:
    if (((*(int *)((sp + 16)))) != ((*(int *)(36275948)))) goto L252886;
    if (((*(int *)(36275948))) != (4096)) goto L252875;
    CELL(sp + 8) = 92236;
    v0 = Lift_2294(stack, sp);
    return 0;
L252875:
    *(int *)((sp + 20)) = 36275948;
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) + (unsigned)(1))));
L252886:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275952))));
    v0 = (sp + 20);
    v1 = Lift_252304(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (0)) goto L252914;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & (DATA_MASK & ~3)) = -1;
    goto L252922;
L252914:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275960))))) & (DATA_MASK & ~3)) = -1;
L252922:
    if (((*(int *)((sp + 36)))) == (0)) goto L252929;
    v0 = Lift_252500(stack, sp);
L252929:
    return 1;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_252933(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1096;
    int v0, v1, v2, v3;
    CELL(sp + 8) = 92270;
    CELL(sp + 12) = (sp + 1064);
    CELL(sp + 16) = 0;
    v0 = (sp + 1072);
    v1 = LiftCall(stack, sp, -11);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1068)) = (*(int *)((sp + 1072)));
    CELL(sp + 8) = 36325104;
    CELL(sp + 12) = (*(int *)((sp + 1068)));
    CELL(sp + 16) = (*(int *)((sp + 1064)));
    v0 = LiftCall(stack, sp, -12);
    CELL(sp + 8) = (*(int *)((sp + 1064)));
    v0 = LiftCall(stack, sp, -14);
    *(int *)((sp + 20)) = 36325104;
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 1068)))) + (unsigned)(36325104))));
    goto L253096;
L252976:
    *(int *)((sp + 28)) = (*(int *)((sp + 20)));
    if ((unsigned)((*(int *)((sp + 28)))) < (unsigned)((*(int *)((sp + 24))))) goto L252993;
    goto L253098;
L252987:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L252993:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 20)))) & DATA_MASK))))))) == (10)) goto L253004;
    if ((unsigned)((*(int *)((sp + 20)))) < (unsigned)((*(int *)((sp + 24))))) goto L252987;
L253004:
    if ((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)((sp + 28)))))))) <= (1)) goto L253090;
    *(int *)((sp + 1060)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = (*(int *)((sp + 28)));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)((sp + 28)))))));
    v0 = LiftCall(stack, sp, -102);
    *(unsigned char *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)((sp + 28)))))))) + (unsigned)((sp + 32)))))) & DATA_MASK) = 0;
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 0;
    v0 = Lift_252829(stack, sp);
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 58;
    v0 = (sp + 1084);
    v1 = Lift_36489(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1056)) = (*(int *)((sp + 1084)));
    if (((*(int *)((sp + 1056)))) == (0)) goto L253090;
    *(int *)((sp + 1088)) = ((int)(((unsigned)((*(int *)((sp + 1056)))) + (unsigned)(1))));
    *(int *)((sp + 1056)) = (*(int *)((sp + 1088)));
    CELL(sp + 8) = (*(int *)((sp + 1088)));
    v0 = (sp + 1092);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = (*(int *)((sp + 1092)));
    CELL(sp + 16) = 0;
    v0 = Lift_252127(stack, sp);
L253090:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L253096:
    goto L252976;
L253098:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253100(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1072;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1084)))) & DATA_MASK))))))) != (0)) goto L253143;
    if (((*(int *)((sp + 1080)))) != (0)) goto L253118;
    CELL(sp + 8) = 92212;
    v0 = Lift_2294(stack, sp);
    goto L253141;
L253118:
    CELL(sp + 8) = 92170;
    v0 = (sp + 1052);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1080)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 1052)));
    v0 = LiftCall(stack, sp, -18);
L253141:
    goto L253243;
L253143:
    CELL(sp + 8) = (*(int *)((sp + 1084)));
    v0 = (sp + 1052);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1052)))) >= (3)) goto L253235;
    CELL(sp + 8) = (*(int *)((sp + 1084)));
    v0 = (sp + 1056);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 1056)));
    *(int *)((sp + 1060)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 1060)))) <= (-1)) goto L253243;
    if (((*(int *)((sp + 1060)))) >= (64)) goto L253243;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(880))))) + (unsigned)(34091900))))) & DATA_MASK))) == (0)) goto L253243;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (sp + 24);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 92167;
    v0 = (sp + 1064);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1048)) = (*(int *)((sp + 1064)));
    CELL(sp + 8) = (*(int *)((sp + 1048)));
    CELL(sp + 12) = 1;
    v0 = Lift_252829(stack, sp);
    CELL(sp + 8) = 92152;
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = (sp + 1068);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1;
    CELL(sp + 12) = (*(int *)((sp + 1068)));
    v0 = LiftCall(stack, sp, -15);
    goto L253243;
L253235:
    CELL(sp + 8) = (*(int *)((sp + 1084)));
    CELL(sp + 12) = 1;
    v0 = Lift_252829(stack, sp);
L253243:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253245(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L253288;
    if (((*(int *)((sp + 28)))) != (0)) goto L253263;
    CELL(sp + 8) = 92125;
    v0 = Lift_2294(stack, sp);
    goto L253286;
L253263:
    CELL(sp + 8) = 92080;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
L253286:
    goto L253294;
L253288:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    v0 = Lift_253296(stack, sp);
L253294:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253296(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 48)));
    CELL(sp + 12) = (sp + 20);
    v0 = (sp + 32);
    v1 = Lift_252304(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) != (0)) goto L253314;
    return 0;
L253314:
    *(int *)((sp + 16)) = 0;
    goto L253365;
L253319:
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275952))))) & DATA_MASK))) != ((*(int *)((sp + 20))))) goto L253359;
    if (((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & DATA_MASK))) != ((*(int *)((sp + 24))))) goto L253359;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)(12))))) + (unsigned)(36275956))))) & (DATA_MASK & ~3)) = -1;
    CELL(sp + 8) = 92070;
    v0 = Lift_2294(stack, sp);
    v0 = Lift_252500(stack, sp);
    return 1;
L253359:
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(1))));
L253365:
    if (((*(int *)((sp + 16)))) < ((*(int *)(36275948)))) goto L253319;
    CELL(sp + 8) = 92443;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = Lift_2294(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253382(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    int destination;
    *(int *)((sp + 16)) = 34092248;
    *(int *)((sp + 20)) = 1;
    goto L253554;
L253391:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L253400;
    goto L253542;
L253400:
    CELL(sp + 8) = 92065;
    CELL(sp + 12) = (*(int *)((sp + 20)));
    v0 = Lift_2294(stack, sp);
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK));
    if (((*(int *)((sp + 24)))) < (0)) goto L253508;
    if (((*(int *)((sp + 24)))) > (15)) goto L253508;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) << ((2) & 31))))) + (unsigned)(30944))))) & DATA_MASK)); goto jump_253430;
L253431:
    CELL(sp + 8) = 92050;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253438:
    CELL(sp + 8) = 92036;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253445:
    CELL(sp + 8) = 92024;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253452:
    CELL(sp + 8) = 92009;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253459:
    CELL(sp + 8) = 91996;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253466:
    CELL(sp + 8) = 91982;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253473:
    CELL(sp + 8) = 91968;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253480:
    CELL(sp + 8) = 91953;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253487:
    CELL(sp + 8) = 91934;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253494:
    CELL(sp + 8) = 91913;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253501:
    CELL(sp + 8) = 91896;
    v0 = Lift_2294(stack, sp);
    goto L253519;
L253508:
    CELL(sp + 8) = 91887;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & DATA_MASK));
    v0 = Lift_2294(stack, sp);
L253519:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(536))))) & DATA_MASK))) == (0)) goto L253537;
    CELL(sp + 8) = 91884;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(536))))) & DATA_MASK));
    v0 = Lift_2294(stack, sp);
L253537:
    CELL(sp + 8) = 91882;
    v0 = Lift_2294(stack, sp);
L253542:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(880))));
L253554:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992508)))) goto L253391;
    return 0;
jump_253430:
    if (destination == 253431) goto L253431;
    if (destination == 253438) goto L253438;
    if (destination == 253445) goto L253445;
    if (destination == 253452) goto L253452;
    if (destination == 253459) goto L253459;
    if (destination == 253466) goto L253466;
    if (destination == 253473) goto L253473;
    if (destination == 253480) goto L253480;
    if (destination == 253487) goto L253487;
    if (destination == 253494) goto L253494;
    if (destination == 253501) goto L253501;
    if (destination == 253508) goto L253508;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253561(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 368;
    int v0, v1, v2, v3;
    *(int *)((sp + 92)) = 0;
    *(int *)((sp + 88)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L253579;
L253573:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L253579:
    *(int *)((sp + 356)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 376)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 356)))) < (48)) goto L253596;
    if (((*(int *)((sp + 356)))) <= (57)) goto L253573;
L253596:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)((*(int *)((sp + 376)))))))) & DATA_MASK))))))) != (0)) goto L253669;
    CELL(sp + 8) = (*(int *)((sp + 376)));
    v0 = (sp + 360);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 352)) = (*(int *)((sp + 360)));
    *(int *)((sp + 364)) = (*(int *)((sp + 352)));
    if (((*(int *)((sp + 364)))) < (0)) goto L253629;
    if (((*(int *)((sp + 364)))) < ((*(int *)(34992524)))) goto L253641;
L253629:
    CELL(sp + 8) = 91861;
    CELL(sp + 12) = (*(int *)((sp + 352)));
    v0 = Lift_5123(stack, sp);
    return 0;
L253641:
    *(int *)((sp + 88)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 352)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L253875;
    CELL(sp + 8) = 91825;
    CELL(sp + 12) = (*(int *)((sp + 352)));
    v0 = Lift_2294(stack, sp);
    return 0;
L253669:
    *(int *)((sp + 20)) = 0;
    goto L253777;
L253674:
    *(int *)((sp + 88)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L253692;
    goto L253771;
L253692:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(504))));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = (*(int *)((sp + 376)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 360);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 360)))) != (0)) goto L253738;
    *(int *)((sp + 96)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 92)) = 1;
    goto L253782;
L253738:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = (*(int *)((sp + 376)));
    v0 = (sp + 364);
    v1 = Lift_69723(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 364)))) == (0)) goto L253771;
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 92)))) << ((2) & 31))))) + (unsigned)((sp + 96)))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    *(int *)((sp + 92)) = ((int)(((unsigned)((*(int *)((sp + 92)))) + (unsigned)(1))));
L253771:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L253777:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L253674;
L253782:
    if (((*(int *)((sp + 92)))) != (0)) goto L253798;
    CELL(sp + 8) = 91796;
    CELL(sp + 12) = (*(int *)((sp + 376)));
    v0 = Lift_2294(stack, sp);
    return 0;
L253798:
    if (((*(int *)((sp + 92)))) <= (1)) goto L253871;
    CELL(sp + 8) = 91759;
    CELL(sp + 12) = (*(int *)((sp + 376)));
    v0 = Lift_2294(stack, sp);
    *(int *)((sp + 20)) = 0;
    goto L253862;
L253815:
    *(int *)((sp + 88)) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 96)))))) & DATA_MASK));
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(504))));
    CELL(sp + 16) = 64;
    v0 = Lift_69338(stack, sp);
    CELL(sp + 8) = (sp + 24);
    v0 = Lift_70241(stack, sp);
    CELL(sp + 8) = 91747;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = (sp + 24);
    v0 = Lift_2294(stack, sp);
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L253862:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 92))))) goto L253815;
    return 0;
L253871:
    *(int *)((sp + 88)) = (*(int *)((sp + 96)));
L253875:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 88)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 88)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    return (*(int *)((sp + 88)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253892(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK))))))) == (0)) goto L253905;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK))))))) != (0)) goto L253941;
L253905:
    if (((*(int *)((sp + 40)))) != (0)) goto L253916;
    CELL(sp + 8) = 91713;
    v0 = Lift_2294(stack, sp);
    goto L253939;
L253916:
    CELL(sp + 8) = 91661;
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -18);
L253939:
    goto L253984;
L253941:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    v0 = (sp + 28);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 28)));
    if (((*(int *)((sp + 20)))) != (0)) goto L253958;
    goto L253984;
L253958:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L253984:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_253986(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 116;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 128)))) & DATA_MASK))))))) == (0)) goto L254002;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 132)))) & DATA_MASK))))))) != (0)) goto L254007;
L254002:
    *(int *)((sp + 28)) = 1;
    goto L254653;
L254007:
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91659;
    CELL(sp + 16) = 99999;
    v0 = (sp + 32);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 32)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 99999;
    v0 = (sp + 36);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 36)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91652;
    CELL(sp + 16) = 99999;
    v0 = (sp + 40);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 99999;
    v0 = (sp + 44);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 44)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91646;
    CELL(sp + 16) = 99999;
    v0 = (sp + 48);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 48)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91641;
    CELL(sp + 16) = 99999;
    v0 = (sp + 52);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 52)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91631;
    CELL(sp + 16) = 99999;
    v0 = (sp + 56);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 56)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91629;
    CELL(sp + 16) = 99999;
    v0 = (sp + 60);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 60)))) == (0)) goto L254147;
    CELL(sp + 8) = (*(int *)((sp + 132)));
    CELL(sp + 12) = 91624;
    CELL(sp + 16) = 99999;
    v0 = (sp + 64);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 64)))) == (0)) goto L254147;
    *(int *)((sp + 28)) = 1;
    goto L254653;
L254147:
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91622;
    CELL(sp + 16) = 99999;
    v0 = (sp + 68);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 68)))) == (0)) goto L254177;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91618;
    CELL(sp + 16) = 99999;
    v0 = (sp + 72);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 72)))) != (0)) goto L254239;
L254177:
    *(int *)((sp + 24)) = 0;
    goto L254232;
L254182:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L254200;
    goto L254226;
L254200:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L254226:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L254232:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L254182;
    goto L254653;
L254239:
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91652;
    CELL(sp + 16) = 99999;
    v0 = (sp + 76);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 76)))) == (0)) goto L254269;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 99999;
    v0 = (sp + 80);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 80)))) != (0)) goto L254338;
L254269:
    *(int *)((sp + 24)) = 0;
    goto L254331;
L254274:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L254297;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (1)) goto L254299;
L254297:
    goto L254325;
L254299:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L254325:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L254331:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L254274;
    goto L254653;
L254338:
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91659;
    CELL(sp + 16) = 99999;
    v0 = (sp + 84);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 84)))) == (0)) goto L254368;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 99999;
    v0 = (sp + 88);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 88)))) != (0)) goto L254437;
L254368:
    *(int *)((sp + 24)) = 0;
    goto L254430;
L254373:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L254396;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (2)) goto L254398;
L254396:
    goto L254424;
L254398:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L254424:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L254430:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L254373;
    goto L254653;
L254437:
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91646;
    CELL(sp + 16) = 99999;
    v0 = (sp + 92);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 92)))) == (0)) goto L254482;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91641;
    CELL(sp + 16) = 99999;
    v0 = (sp + 96);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 96)))) == (0)) goto L254482;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91631;
    CELL(sp + 16) = 99999;
    v0 = (sp + 100);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 100)))) != (0)) goto L254551;
L254482:
    *(int *)((sp + 24)) = 0;
    goto L254544;
L254487:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L254510;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L254512;
L254510:
    goto L254538;
L254512:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L254538:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L254544:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L254487;
    goto L254653;
L254551:
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91629;
    CELL(sp + 16) = 99999;
    v0 = (sp + 104);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 104)))) == (0)) goto L254581;
    CELL(sp + 8) = (*(int *)((sp + 128)));
    CELL(sp + 12) = 91624;
    CELL(sp + 16) = 99999;
    v0 = (sp + 108);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 108)))) != (0)) goto L254650;
L254581:
    *(int *)((sp + 24)) = 0;
    goto L254643;
L254586:
    *(int *)((sp + 20)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 24)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L254609;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L254611;
L254609:
    goto L254637;
L254611:
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 20)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    CELL(sp + 16) = 0;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(3152))))) & (DATA_MASK & ~3)) = 1;
L254637:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L254643:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992524)))) goto L254586;
    goto L254653;
L254650:
    *(int *)((sp + 28)) = 1;
L254653:
    if (((*(int *)((sp + 28)))) == (0)) goto L254691;
    if (((*(int *)((sp + 124)))) != (0)) goto L254668;
    CELL(sp + 8) = 91575;
    v0 = Lift_2294(stack, sp);
    goto L254691;
L254668:
    CELL(sp + 8) = 91514;
    v0 = (sp + 112);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 124)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 112)));
    v0 = LiftCall(stack, sp, -18);
L254691:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup41(LiftStack *stack, int sp, int entry)
{
    if (entry == 251499) return Lift_251499(stack, sp);
    if (entry == 251548) return Lift_251548(stack, sp);
    if (entry == 251621) return Lift_251621(stack, sp);
    if (entry == 251670) return Lift_251670(stack, sp);
    if (entry == 251743) return Lift_251743(stack, sp);
    if (entry == 251835) return Lift_251835(stack, sp);
    if (entry == 251915) return Lift_251915(stack, sp);
    if (entry == 251995) return Lift_251995(stack, sp);
    if (entry == 252024) return Lift_252024(stack, sp);
    if (entry == 252067) return Lift_252067(stack, sp);
    if (entry == 252127) return Lift_252127(stack, sp);
    if (entry == 252213) return Lift_252213(stack, sp);
    if (entry == 252304) return Lift_252304(stack, sp);
    if (entry == 252500) return Lift_252500(stack, sp);
    if (entry == 252643) return Lift_252643(stack, sp);
    if (entry == 252829) return Lift_252829(stack, sp);
    if (entry == 252933) return Lift_252933(stack, sp);
    if (entry == 253100) return Lift_253100(stack, sp);
    if (entry == 253245) return Lift_253245(stack, sp);
    if (entry == 253296) return Lift_253296(stack, sp);
    if (entry == 253382) return Lift_253382(stack, sp);
    if (entry == 253561) return Lift_253561(stack, sp);
    if (entry == 253892) return Lift_253892(stack, sp);
    if (entry == 253986) return Lift_253986(stack, sp);
    stack->failed = 1;
    return -1;
}
