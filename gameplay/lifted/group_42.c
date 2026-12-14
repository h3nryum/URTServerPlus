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
int Lift_254693(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_254696(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 136;
    int v0, v1, v2, v3;
    v0 = (sp + 80);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 72)) = ((int)((((*(int *)((sp + 80)))) % (10000))));
    v0 = (sp + 84);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 76)) = ((int)((((*(int *)((sp + 84)))) % (100))));
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 148)))) & DATA_MASK))))))) != (0)) goto L254759;
    if (((*(int *)((sp + 144)))) != (0)) goto L254734;
    CELL(sp + 8) = 91484;
    v0 = Lift_2294(stack, sp);
    goto L254757;
L254734:
    CELL(sp + 8) = 91437;
    v0 = (sp + 88);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 88)));
    v0 = LiftCall(stack, sp, -18);
L254757:
    goto L255173;
L254759:
    CELL(sp + 8) = (*(int *)((sp + 148)));
    v0 = (sp + 88);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = (*(int *)((sp + 88)));
    if (((*(int *)((sp + 60)))) != (0)) goto L254776;
    goto L255173;
L254776:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L254790;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L254826;
L254790:
    if (((*(int *)((sp + 144)))) != (0)) goto L254801;
    CELL(sp + 8) = 91411;
    v0 = Lift_2294(stack, sp);
    goto L254824;
L254801:
    CELL(sp + 8) = 91368;
    v0 = (sp + 96);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 96)));
    v0 = LiftCall(stack, sp, -18);
L254824:
    goto L255173;
L254826:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L254869;
    if (((*(int *)((sp + 144)))) != (0)) goto L254844;
    CELL(sp + 8) = 91340;
    v0 = Lift_2294(stack, sp);
    goto L254867;
L254844:
    CELL(sp + 8) = 91295;
    v0 = (sp + 96);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 96)));
    v0 = LiftCall(stack, sp, -18);
L254867:
    goto L255173;
L254869:
    *(float *)(sp + 8) = ((float)((*(int *)((sp + 72)))));
    v0 = (sp + 96);
    v1 = LiftCall(stack, sp, -105);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 44)) = ((*(float *)((sp + 96))) * ((float)((*(int *)((sp + 76))))));
    *(float *)(sp + 8) = ((float)((*(int *)((sp + 72)))));
    v0 = (sp + 100);
    v1 = LiftCall(stack, sp, -104);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 48)) = ((*(float *)((sp + 100))) * ((float)((*(int *)((sp + 76))))));
    *(int *)((sp + 52)) = 0;
    *(int *)((sp + 64)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (sp + 44);
    v0 = Lift_168673(stack, sp);
    *(int *)((sp + 108)) = (*(int *)((sp + 44)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 108))) * (*(float *)((sp + 108)))) + ((*(float *)((sp + 48))) * (*(float *)((sp + 48))))) + ((*(float *)((sp + 52))) * (*(float *)((sp + 52)))));
    v0 = (sp + 112);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 104)) = (*(int *)((sp + 112)));
    if (((*(float *)((sp + 104)))) == (LiftFloat(0))) goto L254986;
    *(float *)((sp + 104)) = (LiftFloat(1065353216) / (*(float *)((sp + 104))));
    *(float *)((sp + 44)) = ((*(float *)((sp + 44))) * (*(float *)((sp + 104))));
    *(float *)((sp + 48)) = ((*(float *)((sp + 48))) * (*(float *)((sp + 104))));
    *(float *)((sp + 52)) = ((*(float *)((sp + 52))) * (*(float *)((sp + 104))));
L254986:
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (sp + 44);
    CELL(sp + 16) = 1115815936;
    v0 = Lift_213009(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 64)));
    CELL(sp + 12) = (*(int *)((sp + 64)));
    CELL(sp + 16) = (*(int *)((sp + 64)));
    CELL(sp + 20) = (sp + 44);
    CELL(sp + 24) = 0;
    CELL(sp + 28) = 5;
    CELL(sp + 32) = 0;
    CELL(sp + 36) = 32;
    CELL(sp + 40) = 0;
    v0 = Lift_211239(stack, sp);
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(24))));
    CELL(sp + 12) = 65;
    v0 = (sp + 108);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 68)) = (*(int *)((sp + 108)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(168))))) & DATA_MASK));
    *(int *)((sp + 112)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 112)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 112)))) & DATA_MASK))) | (32))));
    CELL(sp + 8) = 91260;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = (sp + 116);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 116)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((sp + 56)) = 0;
    goto L255168;
L255089:
    *(int *)((sp + 120)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 56)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L255107;
    goto L255162;
L255107:
    *(int *)((sp + 128)) = (*(int *)(34992496));
    if ((((int)(((((int)(((unsigned)((*(int *)((sp + 120)))) - (unsigned)((*(int *)((sp + 128)))))))) / (6336))))) != (((int)(((((int)(((unsigned)((*(int *)((sp + 60)))) - (unsigned)((*(int *)((sp + 128)))))))) / (6336)))))) goto L255137;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 120)))) + (unsigned)(12))))) & DATA_MASK))) & (1024))))) != (0)) goto L255137;
    goto L255162;
L255137:
    CELL(sp + 8) = 91218;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 60)))) + (unsigned)(504))));
    v0 = (sp + 132);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 120)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 132)));
    v0 = LiftCall(stack, sp, -18);
L255162:
    *(int *)((sp + 56)) = ((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(1))));
L255168:
    if (((*(int *)((sp + 56)))) < ((*(int *)(34992524)))) goto L255089;
L255173:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_255175(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L255218;
    if (((*(int *)((sp + 28)))) != (0)) goto L255193;
    CELL(sp + 8) = 91193;
    v0 = Lift_5123(stack, sp);
    goto L255216;
L255193:
    CELL(sp + 8) = 91150;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
L255216:
    goto L255235;
L255218:
    CELL(sp + 8) = 91142;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
L255235:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_255237(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L255294;
    if ((((int)((((*(int *)(35000452))) & (2))))) == (0)) goto L255252;
    goto L255375;
L255252:
    *(int *)((sp + 24)) = 35000452;
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (2))));
    *(int *)(35000456) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(10000))));
    CELL(sp + 8) = 91133;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 28);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -19);
    goto L255375;
L255294:
    if ((((int)((((*(int *)(35000452))) & (2))))) == (0)) goto L255302;
    goto L255375;
L255302:
    *(int *)((sp + 24)) = 35000452;
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) | (2))));
    *(int *)((sp + 28)) = 35000452;
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (4))));
    *(int *)((sp + 32)) = 35000452;
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) & (-9))));
    *(int *)((sp + 36)) = 35000452;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) & (-17))));
    *(int *)(35000456) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(3000))));
    CELL(sp + 8) = 91133;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 40);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, -19);
L255375:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_255377(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 104;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 92);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 92)))) != (0)) goto L255391;
    goto L255590;
L255391:
    *(int *)((sp + 20)) = 0;
    goto L255508;
L255396:
    *(int *)((sp + 96)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L255416;
    goto L255502;
L255416:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L255428;
    goto L255502;
L255428:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L255466;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3136))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 20)))) % (4))))) * (unsigned)(500))))))));
    goto L255502;
L255466:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L255502;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 96)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3136))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 20)))) % (4))))) * (unsigned)(500))))))));
L255502:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L255508:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L255396;
    *(int *)((sp + 24)) = (*(int *)(34992556));
    *(int *)(34992556) = (*(int *)(34992560));
    *(int *)(34992560) = (*(int *)((sp + 24)));
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L255583;
    CELL(sp + 8) = 91123;
    CELL(sp + 12) = (sp + 28);
    CELL(sp + 16) = 32;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = 91112;
    CELL(sp + 12) = (sp + 60);
    CELL(sp + 16) = 32;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = (sp + 28);
    v0 = (sp + 96);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 96)))) == (0)) goto L255583;
    CELL(sp + 8) = (sp + 60);
    v0 = (sp + 100);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 100)))) == (0)) goto L255583;
    CELL(sp + 8) = 91123;
    CELL(sp + 12) = (sp + 60);
    v0 = LiftCall(stack, sp, -6);
    CELL(sp + 8) = 91112;
    CELL(sp + 12) = (sp + 28);
    v0 = LiftCall(stack, sp, -6);
L255583:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 91083;
    v0 = LiftCall(stack, sp, -18);
L255590:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_255592(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3, v4;
    v0 = Lift_255377(stack, sp);
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34084276))) * (unsigned)(1000))))))));
    if (((*(int *)(34992512))) >= (((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000)))))) goto L255618;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000))));
L255618:
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L255663;
    *(int *)((sp + 16)) = 35000468;
    *(int *)(((*(int *)((sp + 16)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 16)))) & DATA_MASK))) & (-3))));
    *(int *)((sp + 20)) = 35000468;
    *(int *)(((*(int *)((sp + 20)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 20)))) & DATA_MASK))) & (-5))));
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -19);
L255663:
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -19);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_255682(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 556;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 544);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 544)))) != (0)) goto L255696;
    goto L256099;
L255696:
    *(int *)((sp + 24)) = 0;
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 20)) = 0;
    goto L255805;
L255707:
    *(int *)((sp + 548)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 548)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L255727;
    goto L255799;
L255727:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 548)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L255739;
    goto L255799;
L255739:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 548)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (1)) goto L255770;
    *(int *)((sp + 552)) = (*(int *)((sp + 24)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 552)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 552)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    goto L255799;
L255770:
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 548)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(3096))))) & DATA_MASK))) != (2)) goto L255799;
    *(int *)((sp + 552)) = (*(int *)((sp + 28)));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 552)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 552)))) << ((2) & 31))))) + (unsigned)((sp + 288)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
L255799:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L255805:
    if (((*(int *)((sp + 20)))) < ((*(int *)(34992524)))) goto L255707;
    *(int *)((sp + 20)) = 0;
    goto L255901;
L255815:
    v0 = (sp + 548);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if ((((int)((((*(int *)((sp + 548)))) & (2))))) == (0)) goto L255895;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 288)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 288)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 1;
    v0 = Lift_183102(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 2;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 1;
    v0 = Lift_183102(stack, sp);
L255895:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L255901:
    if (((*(int *)((sp + 24)))) >= ((*(int *)((sp + 28))))) goto L255912;
    *(int *)((sp + 548)) = (*(int *)((sp + 24)));
    goto L255916;
L255912:
    *(int *)((sp + 548)) = (*(int *)((sp + 28)));
L255916:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 548))))) goto L255815;
    if (((*(int *)((sp + 20)))) >= ((*(int *)((sp + 24))))) goto L255986;
    goto L255979;
L255928:
    v0 = (sp + 552);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if ((((int)((((*(int *)((sp + 552)))) & (2))))) == (0)) goto L255973;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 2;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 32)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 1;
    v0 = Lift_183102(stack, sp);
L255973:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L255979:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 24))))) goto L255928;
    goto L256049;
L255986:
    if (((*(int *)((sp + 20)))) >= ((*(int *)((sp + 28))))) goto L256049;
    goto L256044;
L255993:
    v0 = (sp + 552);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if ((((int)((((*(int *)((sp + 552)))) & (2))))) == (0)) goto L256038;
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 288)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091888))))) & DATA_MASK))) + (unsigned)(3100))))) & (DATA_MASK & ~3)) = 1;
    CELL(sp + 8) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 20)))) << ((2) & 31))))) + (unsigned)((sp + 288)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 1;
    v0 = Lift_183102(stack, sp);
L256038:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(1))));
L256044:
    if (((*(int *)((sp + 20)))) < ((*(int *)((sp + 28))))) goto L255993;
L256049:
    if (((*(int *)(34062964))) != (0)) goto L256092;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34084276))) * (unsigned)(1000))))))));
    if (((*(int *)(34992512))) >= (((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000)))))) goto L256075;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000))));
L256075:
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 552);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 552)));
    v0 = LiftCall(stack, sp, -19);
L256092:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 91050;
    v0 = LiftCall(stack, sp, -18);
L256099:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256101(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 16);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) != (0)) goto L256115;
    goto L256217;
L256115:
    if ((((int)((((*(int *)(35000468))) & (1))))) != (0)) goto L256123;
    goto L256217;
L256123:
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L256131;
    goto L256217;
L256131:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 20);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) < (1)) goto L256155;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 24);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) >= (1)) goto L256157;
L256155:
    goto L256217;
L256157:
    if ((((int)((((*(int *)(35000468))) & (2))))) == (0)) goto L256171;
    if ((((int)((((*(int *)(35000468))) & (4))))) == (0)) goto L256171;
    goto L256217;
L256171:
    *(int *)((sp + 28)) = 35000468;
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) | (2))));
    *(int *)((sp + 32)) = 35000468;
    *(int *)(((*(int *)((sp + 32)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 32)))) & DATA_MASK))) | (4))));
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 36);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 36)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 0;
    v0 = Lift_256248(stack, sp);
L256217:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256219(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 8;
    int v0, v1, v2;
    *(int *)(34992544) = (*(int *)(34992532));
    *(int *)(34999656) = (*(int *)(34992532));
    *(int *)(35000520) = 0;
    *(int *)(35000460) = 0;
    *(int *)(35000464) = 0;
    *(int *)(34992516) = 0;
    *(int *)(34992512) = 0;
    *(int *)(35000376) = 0;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256248(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3, v4;
    v0 = Lift_256219(stack, sp);
    if (((*(int *)((sp + 76)))) != (0)) goto L256511;
    v0 = Lift_283555(stack, sp);
    *(int *)((sp + 28)) = 0;
L256262:
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) << ((2) & 31))))) + (unsigned)(34992552))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
    if (((*(int *)((sp + 28)))) < (4)) goto L256262;
    *(int *)((sp + 28)) = 0;
    goto L256506;
L256285:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L256303;
    goto L256500;
L256303:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4336))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(576))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(248))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(280))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(696))))) & (DATA_MASK & ~3)) = 0;
    if (((*(int *)(34090788))) != (9)) goto L256500;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) != (0)) goto L256500;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3692))))) & DATA_MASK))) == (0)) goto L256500;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(304))))) & DATA_MASK))) <= (0)) goto L256500;
    *(int *)((sp + 36)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = 91013;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3700))))) & DATA_MASK));
    v0 = Lift_7259(stack, sp);
    CELL(sp + 8) = 90973;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 48);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -18);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3692))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3700))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(304))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(308))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 52)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(300))));
    *(int *)(((*(int *)((sp + 52)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 52)))) & DATA_MASK))) & (-256))));
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(24))));
    CELL(sp + 12) = 69;
    v0 = (sp + 56);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 56)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(140))))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 36)))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(428))))) & (DATA_MASK & ~3)) = (*(int *)(((*(int *)((sp + 36)))) & DATA_MASK));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(84))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((sp + 60)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 60)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 60)))) & DATA_MASK))) | (256))));
L256500:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L256506:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L256285;
L256511:
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L256592;
    if (((*(int *)(34994936))) == (0)) goto L256592;
    *(int *)((sp + 40)) = 35000468;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) & (-3))));
    *(int *)((sp + 44)) = 35000468;
    *(int *)(((*(int *)((sp + 44)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 44)))) & DATA_MASK))) & (-5))));
    *(int *)(35000452) = 0;
    *(int *)(35000456) = 0;
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 48);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 91133;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -19);
    *(int *)(34994936) = 0;
L256592:
    v0 = Lift_247940(stack, sp);
    if (((*(int *)((sp + 72)))) == (0)) goto L256649;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 40);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 40)))) == (0)) goto L256649;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)(34084276))) * (unsigned)(1000))))))));
    if (((*(int *)(34992512))) >= (((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000)))))) goto L256632;
    *(int *)(34992512) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(4000))));
L256632:
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(34992512));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 5;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -19);
L256649:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256651(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 40;
    int v0, v1, v2, v3;
    v0 = Lift_255377(stack, sp);
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L256738;
    *(int *)((sp + 24)) = 35000468;
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 24)))) & DATA_MASK))) & (-3))));
    *(int *)((sp + 28)) = 35000468;
    *(int *)(((*(int *)((sp + 28)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 28)))) & DATA_MASK))) & (-5))));
    *(int *)(35000452) = 0;
    *(int *)(35000456) = 0;
    CELL(sp + 8) = 91080;
    CELL(sp + 12) = (*(int *)(35000468));
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1005;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 91133;
    CELL(sp + 12) = (*(int *)(35000452));
    CELL(sp + 16) = (*(int *)(35000456));
    CELL(sp + 20) = (*(int *)(35000520));
    v0 = (sp + 36);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 1004;
    CELL(sp + 12) = (*(int *)((sp + 36)));
    v0 = LiftCall(stack, sp, -19);
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 0;
    v0 = Lift_256248(stack, sp);
    goto L256745;
L256738:
    CELL(sp + 8) = 1;
    CELL(sp + 12) = 1;
    v0 = Lift_256248(stack, sp);
L256745:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256747(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 88;
    int v0, v1, v2;
    CELL(sp + 8) = 90965;
    CELL(sp + 12) = (sp + 20);
    CELL(sp + 16) = 64;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = 90957;
    CELL(sp + 12) = (sp + 20);
    v0 = (sp + 84);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 84)));
    v0 = LiftCall(stack, sp, -15);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256775(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L256818;
    if (((*(int *)((sp + 28)))) != (0)) goto L256793;
    CELL(sp + 8) = 90935;
    v0 = Lift_2294(stack, sp);
    goto L256816;
L256793:
    CELL(sp + 8) = 90895;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
L256816:
    goto L256835;
L256818:
    CELL(sp + 8) = 90957;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -15);
L256835:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256837(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L256880;
    if (((*(int *)((sp + 28)))) != (0)) goto L256855;
    CELL(sp + 8) = 90870;
    v0 = Lift_2294(stack, sp);
    goto L256878;
L256855:
    CELL(sp + 8) = 90827;
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -18);
L256878:
    goto L256897;
L256880:
    CELL(sp + 8) = 90816;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = (sp + 16);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 2;
    CELL(sp + 12) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -15);
L256897:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_256899(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 20);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) != (0)) goto L256913;
    goto L257009;
L256913:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 44)))) & DATA_MASK))))))) == (0)) goto L256925;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 48)))) & DATA_MASK))))))) != (0)) goto L256961;
L256925:
    if (((*(int *)((sp + 40)))) != (0)) goto L256936;
    CELL(sp + 8) = 90780;
    v0 = Lift_2294(stack, sp);
    goto L256959;
L256936:
    CELL(sp + 8) = 90726;
    v0 = (sp + 24);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 24)));
    v0 = LiftCall(stack, sp, -18);
L256959:
    goto L257009;
L256961:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 99999;
    v0 = (sp + 24);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L256986;
    CELL(sp + 8) = 91123;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -6);
    goto L257009;
L256986:
    CELL(sp + 8) = (*(int *)((sp + 44)));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 99999;
    v0 = (sp + 28);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (0)) goto L257009;
    CELL(sp + 8) = 91112;
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -6);
L257009:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_257011(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 240;
    int v0, v1, v2, v3, v4;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 252)))) & DATA_MASK))))))) != (0)) goto L257054;
    if (((*(int *)((sp + 248)))) != (0)) goto L257029;
    CELL(sp + 8) = 90697;
    v0 = Lift_2294(stack, sp);
    goto L257052;
L257029:
    CELL(sp + 8) = 90650;
    v0 = (sp + 192);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 192)));
    v0 = LiftCall(stack, sp, -18);
L257052:
    goto L257791;
L257054:
    CELL(sp + 8) = (*(int *)((sp + 252)));
    v0 = (sp + 192);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 36)) = (*(int *)((sp + 192)));
    if (((*(int *)((sp + 36)))) != (0)) goto L257071;
    goto L257791;
L257071:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L257085;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(208))))) & DATA_MASK))) > (0)) goto L257121;
L257085:
    if (((*(int *)((sp + 248)))) != (0)) goto L257096;
    CELL(sp + 8) = 90624;
    v0 = Lift_2294(stack, sp);
    goto L257119;
L257096:
    CELL(sp + 8) = 90581;
    v0 = (sp + 200);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 200)));
    v0 = LiftCall(stack, sp, -18);
L257119:
    goto L257791;
L257121:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(3096))))) & DATA_MASK))) != (3)) goto L257164;
    if (((*(int *)((sp + 248)))) != (0)) goto L257139;
    CELL(sp + 8) = 90553;
    v0 = Lift_2294(stack, sp);
    goto L257162;
L257139:
    CELL(sp + 8) = 90508;
    v0 = (sp + 200);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 200)));
    v0 = LiftCall(stack, sp, -18);
L257162:
    goto L257791;
L257164:
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L257206;
    if (((*(int *)((sp + 248)))) != (0)) goto L257181;
    CELL(sp + 8) = 90476;
    v0 = Lift_2294(stack, sp);
    goto L257204;
L257181:
    CELL(sp + 8) = 90427;
    v0 = (sp + 200);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 200)));
    v0 = LiftCall(stack, sp, -18);
L257204:
    goto L257791;
L257206:
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(35000488))))))) >= (2500)) goto L257249;
    if (((*(int *)((sp + 248)))) != (0)) goto L257224;
    CELL(sp + 8) = 90374;
    v0 = Lift_2294(stack, sp);
    goto L257247;
L257224:
    CELL(sp + 8) = 90304;
    v0 = (sp + 200);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 200)));
    v0 = LiftCall(stack, sp, -18);
L257247:
    goto L257791;
L257249:
    *(int *)((sp + 128)) = 0;
    *(int *)((sp + 132)) = 0;
    *(int *)((sp + 136)) = 1065353216;
    *(int *)((sp + 140)) = 1058642330;
    *(int *)((sp + 144)) = 0;
    *(int *)((sp + 148)) = 1050253722;
    *(int *)((sp + 164)) = -1082130432;
    *(int *)((sp + 68)) = 0;
L257273:
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = (sp + 128);
    CELL(sp + 16) = (sp + 140);
    *(float *)(sp + 20) = ((float)((*(int *)((sp + 68)))));
    v0 = Lift_61092(stack, sp);
    *(float *)((sp + 52)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(20))))) & DATA_MASK)) + ((*(float *)((sp + 40))) * LiftFloat(1182793728)));
    *(float *)((sp + 56)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(24))))) & DATA_MASK)) + ((*(float *)((sp + 44))) * LiftFloat(1182793728)));
    *(float *)((sp + 60)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(28))))) & DATA_MASK)) + ((*(float *)((sp + 48))) * LiftFloat(1182793728)));
    CELL(sp + 8) = (sp + 72);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(20))));
    CELL(sp + 16) = 0;
    CELL(sp + 20) = 0;
    CELL(sp + 24) = (sp + 52);
    CELL(sp + 28) = ((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 32) = 100663297;
    v0 = LiftCall(stack, sp, -25);
    if ((((int)((((*(int *)((sp + 116)))) >> ((20) & 31))))) != (0)) goto L257399;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(20))));
    CELL(sp + 12) = (sp + 84);
    v0 = (sp + 212);
    v1 = Lift_65655(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 208)) = (*(int *)((sp + 212)));
    if (((*(float *)((sp + 208)))) <= ((*(float *)((sp + 164))))) goto L257399;
    *(int *)((sp + 164)) = (*(int *)((sp + 208)));
    LiftCopy((sp + 168), (sp + 84), 12);
    *(float *)((sp + 152)) = ((*(float *)((sp + 40))) * LiftFloat(-1082130432));
    *(float *)((sp + 156)) = ((*(float *)((sp + 44))) * LiftFloat(-1082130432));
    *(float *)((sp + 160)) = ((*(float *)((sp + 48))) * LiftFloat(-1082130432));
L257399:
    *(int *)((sp + 68)) = ((int)(((unsigned)((*(int *)((sp + 68)))) + (unsigned)(15))));
    if (((*(int *)((sp + 68)))) < (360)) goto L257273;
    if (((*(float *)((sp + 164)))) != (LiftFloat(-1082130432))) goto L257449;
    if (((*(int *)((sp + 248)))) != (0)) goto L257424;
    CELL(sp + 8) = 90266;
    v0 = Lift_2294(stack, sp);
    goto L257447;
L257424:
    CELL(sp + 8) = 90211;
    v0 = (sp + 200);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 248)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 200)));
    v0 = LiftCall(stack, sp, -18);
L257447:
    goto L257791;
L257449:
    *(int *)((sp + 184)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 36)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = 66;
    v0 = (sp + 200);
    v1 = Lift_277695(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 188)) = (*(int *)((sp + 200)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(168))))) & (DATA_MASK & ~3)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 184)))) + (unsigned)(168))))) & DATA_MASK));
    *(int *)((sp + 204)) = ((int)(((unsigned)((*(int *)((sp + 188)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 204)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 204)))) & DATA_MASK))) | (32))));
    v0 = (sp + 208);
    v1 = Lift_277165(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 64)) = (*(int *)((sp + 208)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 90203;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = 513611514;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(644))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(15000))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(648))))) & (DATA_MASK & ~3)) = 223156;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = 3;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(424))))) & (DATA_MASK & ~3)) = 128;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(192))))) & (DATA_MASK & ~3)) = 7;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(512))))) & (DATA_MASK & ~3)) = -1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(516))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 184)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(692))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(7092)) * LiftFloat(1112014848))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(696))))) & (DATA_MASK & ~3)) = ((int)(((int)(((*(float *)(7092)) * LiftFloat(1120403456))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(700))))) & (DATA_MASK & ~3)) = 300;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(704))))) & (DATA_MASK & ~3)) = 35;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(708))))) & (DATA_MASK & ~3)) = 35;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(588))))) & (DATA_MASK & ~3)) = 100663297;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(624))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 2;
    *(int *)((sp + 212)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(424))));
    *(int *)(((*(int *)((sp + 212)))) & (DATA_MASK & ~3)) = ((int)((((*(int *)(((*(int *)((sp + 212)))) & DATA_MASK))) | (32))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) - (unsigned)(50))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & (DATA_MASK & ~3)) = 0;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(24)))), (sp + 168), 12);
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(488)))), (sp + 168), 12);
    CELL(sp + 8) = (sp + 168);
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(20))));
    v0 = (sp + 216);
    v1 = Lift_65655(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 180)) = ((*(float *)((sp + 216))) * LiftFloat(1051372203));
    if (((*(float *)((sp + 180)))) >= (LiftFloat(1142292480))) goto L257685;
    *(int *)((sp + 180)) = 1142292480;
L257685:
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 152))) * (*(float *)((sp + 180))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 156))) * (*(float *)((sp + 180))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = ((*(float *)((sp + 160))) * (*(float *)((sp + 180))));
    *(int *)((sp + 220)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(36))));
    *(float *)(((*(int *)((sp + 220)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 220)))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(32))))) & DATA_MASK)));
    *(int *)((sp + 224)) = ((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(40))));
    *(float *)(((*(int *)((sp + 224)))) & (DATA_MASK & ~3)) = ((*(float *)(((*(int *)((sp + 224)))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(36))))) & DATA_MASK)));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(36))))) & DATA_MASK))))))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(40))))) & DATA_MASK))))))));
    *(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = ((float)(((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(44))))) & DATA_MASK))))))));
    *(int *)(35000488) = (*(int *)(34992532));
L257791:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_257793(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1056;
    int v0, v1, v2;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1068)))) & DATA_MASK))))))) != (0)) goto L257836;
    if (((*(int *)((sp + 1064)))) != (0)) goto L257811;
    CELL(sp + 8) = 90170;
    v0 = Lift_2294(stack, sp);
    goto L257834;
L257811:
    CELL(sp + 8) = 90119;
    v0 = (sp + 1052);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1064)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 1052)));
    v0 = LiftCall(stack, sp, -18);
L257834:
    goto L257895;
L257836:
    CELL(sp + 8) = (*(int *)((sp + 1068)));
    v0 = (sp + 1052);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1048)) = (*(int *)((sp + 1052)));
    if (((*(int *)((sp + 1048)))) != (0)) goto L257853;
    goto L257895;
L257853:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1072)))) & DATA_MASK))))))) != (0)) goto L257870;
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 90108;
    v0 = Lift_70386(stack, sp);
    goto L257882;
L257870:
    CELL(sp + 8) = (sp + 24);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 90093;
    CELL(sp + 20) = (*(int *)((sp + 1072)));
    v0 = Lift_70386(stack, sp);
L257882:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 1048)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 24);
    v0 = LiftCall(stack, sp, -17);
L257895:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_257897(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1108;
    int v0, v1, v2, v3;
    *(int *)((sp + 1056)) = 0;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1124)))) & DATA_MASK))))))) != (0)) goto L257918;
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 90108;
    v0 = Lift_70386(stack, sp);
    goto L257930;
L257918:
    CELL(sp + 8) = (sp + 32);
    CELL(sp + 12) = 1024;
    CELL(sp + 16) = 90093;
    CELL(sp + 20) = (*(int *)((sp + 1124)));
    v0 = Lift_70386(stack, sp);
L257930:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 1120)))) & DATA_MASK))))))) != (0)) goto L257941;
    *(int *)((sp + 1056)) = 1;
    goto L258382;
L257941:
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91622;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1060);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1060)))) == (0)) goto L257971;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91618;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1064);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1064)))) != (0)) goto L258020;
L257971:
    *(int *)((sp + 28)) = 0;
    goto L258013;
L257976:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L257994;
    goto L258007;
L257994:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -17);
L258007:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L258013:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L257976;
    goto L258382;
L258020:
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91652;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1068);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1068)))) == (0)) goto L258050;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91648;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1072);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1072)))) != (0)) goto L258106;
L258050:
    *(int *)((sp + 28)) = 0;
    goto L258099;
L258055:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L258078;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (1)) goto L258080;
L258078:
    goto L258093;
L258080:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -17);
L258093:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L258099:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L258055;
    goto L258382;
L258106:
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91659;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1076);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1076)))) == (0)) goto L258136;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91654;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1080);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1080)))) != (0)) goto L258192;
L258136:
    *(int *)((sp + 28)) = 0;
    goto L258185;
L258141:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L258164;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (2)) goto L258166;
L258164:
    goto L258179;
L258166:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -17);
L258179:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L258185:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L258141;
    goto L258382;
L258192:
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91646;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1084);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1084)))) == (0)) goto L258237;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91641;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1088);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1088)))) == (0)) goto L258237;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91631;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1092);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1092)))) != (0)) goto L258293;
L258237:
    *(int *)((sp + 28)) = 0;
    goto L258286;
L258242:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L258265;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L258267;
L258265:
    goto L258280;
L258267:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -17);
L258280:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L258286:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L258242;
    goto L258382;
L258293:
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91629;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1096);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1096)))) == (0)) goto L258323;
    CELL(sp + 8) = (*(int *)((sp + 1120)));
    CELL(sp + 12) = 91624;
    CELL(sp + 16) = 99999;
    v0 = (sp + 1100);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1100)))) != (0)) goto L258379;
L258323:
    *(int *)((sp + 28)) = 0;
    goto L258372;
L258328:
    *(int *)((sp + 24)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 28)))) * (unsigned)(6336))))) + (unsigned)((*(int *)(34992496))))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) != (2)) goto L258351;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(3096))))) & DATA_MASK))) == (0)) goto L258353;
L258351:
    goto L258366;
L258353:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 32);
    v0 = LiftCall(stack, sp, -17);
L258366:
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L258372:
    if (((*(int *)((sp + 28)))) < ((*(int *)(34992524)))) goto L258328;
    goto L258382;
L258379:
    *(int *)((sp + 1056)) = 1;
L258382:
    if (((*(int *)((sp + 1056)))) == (0)) goto L258420;
    if (((*(int *)((sp + 1116)))) != (0)) goto L258397;
    CELL(sp + 8) = 90059;
    v0 = Lift_2294(stack, sp);
    goto L258420;
L258397:
    CELL(sp + 8) = 90007;
    v0 = (sp + 1104);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1116)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 1104)));
    v0 = LiftCall(stack, sp, -18);
L258420:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_258422(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1088;
    int v0, v1, v2, v3;
    *(int *)((sp + 36)) = 0;
    goto L258641;
L258428:
    *(int *)((sp + 28)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 36)))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L258452;
    if ((((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(424))))) & DATA_MASK))) & (8))))) == (0)) goto L258454;
L258452:
    goto L258635;
L258454:
    *(int *)((sp + 24)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(468))))) & DATA_MASK))) == (2)) goto L258470;
    goto L258635;
L258470:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 40);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = (sp + 40);
    CELL(sp + 12) = 89999;
    v0 = (sp + 1068);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 1068)));
    if (((*(int *)((sp + 32)))) == (0)) goto L258507;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 32)))) & DATA_MASK))))))) != (0)) goto L258569;
L258507:
    if (((*(int *)((sp + 1096)))) != (0)) goto L258531;
    CELL(sp + 8) = 89992;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = Lift_2294(stack, sp);
    goto L258567;
L258531:
    CELL(sp + 8) = 89968;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 1084);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1096)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 1084)));
    v0 = LiftCall(stack, sp, -18);
L258567:
    goto L258635;
L258569:
    if (((*(int *)((sp + 1096)))) != (0)) goto L258596;
    CELL(sp + 8) = 89958;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = Lift_2294(stack, sp);
    goto L258635;
L258596:
    CELL(sp + 8) = 89931;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = ((int)(((((int)(((unsigned)((*(int *)((sp + 24)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 20) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(504))));
    v0 = (sp + 1084);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 1096)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 1084)));
    v0 = LiftCall(stack, sp, -18);
L258635:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
L258641:
    if (((*(int *)((sp + 36)))) < ((*(int *)(34992524)))) goto L258428;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_258648(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1360;
    int v0, v1, v2, v3;
    CELL(sp + 8) = 90965;
    CELL(sp + 12) = (sp + 1080);
    CELL(sp + 16) = 256;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = 89922;
    CELL(sp + 12) = (sp + 1080);
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 89909;
    CELL(sp + 12) = (*(int *)(34992580));
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 1336);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1336)))) == (0)) goto L258695;
    CELL(sp + 8) = 89890;
    CELL(sp + 12) = (*(int *)(34992556));
    CELL(sp + 16) = (*(int *)(34992560));
    v0 = Lift_5123(stack, sp);
L258695:
    CELL(sp + 8) = 89876;
    v0 = (sp + 1340);
    v1 = LiftCall(stack, sp, -7);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1076)) = (*(int *)((sp + 1340)));
    *(int *)((sp + 1072)) = 0;
    *(int *)((sp + 40)) = (*(int *)(34992496));
    goto L258833;
L258714:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L258723;
    goto L258821;
L258723:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 12) = (sp + 44);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = (sp + 44);
    CELL(sp + 12) = 92167;
    v0 = (sp + 1344);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1068)) = (*(int *)((sp + 1344)));
    CELL(sp + 8) = (*(int *)((sp + 1068)));
    v0 = (sp + 1348);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1348)))) <= (0)) goto L258811;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 1352);
    v1 = Lift_265669(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 89844;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(140))))) & DATA_MASK));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(504))));
    CELL(sp + 20) = (*(int *)((sp + 1352)));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(452))))) & DATA_MASK));
    CELL(sp + 36) = (*(int *)((sp + 1068)));
    v0 = Lift_5123(stack, sp);
    goto L258821;
L258811:
    CELL(sp + 8) = 89827;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(504))));
    v0 = Lift_5123(stack, sp);
L258821:
    *(int *)((sp + 1072)) = ((int)(((unsigned)((*(int *)((sp + 1072)))) + (unsigned)(1))));
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(6336))));
L258833:
    if (((*(int *)((sp + 1072)))) < ((*(int *)((sp + 1076))))) goto L258714;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_258840(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 1396;
    int v0, v1, v2, v3, v4;
    int destination;
    CELL(sp + 8) = 90965;
    CELL(sp + 12) = (sp + 1096);
    CELL(sp + 16) = 256;
    v0 = LiftCall(stack, sp, -8);
    CELL(sp + 8) = 89922;
    CELL(sp + 12) = (sp + 1096);
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 89909;
    CELL(sp + 12) = (*(int *)(34992580));
    v0 = Lift_5123(stack, sp);
    *(int *)((sp + 1352)) = (*(int *)(34090788));
    if (((*(int *)((sp + 1352)))) < (0)) goto L258945;
    if (((*(int *)((sp + 1352)))) > (11)) goto L258945;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 1352)))) << ((2) & 31))))) + (unsigned)(31008))))) & DATA_MASK)); goto jump_258884;
L258885:
    *(int *)((sp + 1076)) = 89823;
    goto L258948;
L258890:
    *(int *)((sp + 1076)) = 89819;
    goto L258948;
L258895:
    *(int *)((sp + 1076)) = 89816;
    goto L258948;
L258900:
    *(int *)((sp + 1076)) = 89813;
    goto L258948;
L258905:
    *(int *)((sp + 1076)) = 89810;
    goto L258948;
L258910:
    *(int *)((sp + 1076)) = 89806;
    goto L258948;
L258915:
    *(int *)((sp + 1076)) = 89802;
    goto L258948;
L258920:
    *(int *)((sp + 1076)) = 89798;
    goto L258948;
L258925:
    *(int *)((sp + 1076)) = 89793;
    goto L258948;
L258930:
    *(int *)((sp + 1076)) = 89788;
    goto L258948;
L258935:
    *(int *)((sp + 1076)) = 89778;
    goto L258948;
L258940:
    *(int *)((sp + 1076)) = 89770;
    goto L258948;
L258945:
    *(int *)((sp + 1076)) = 89762;
L258948:
    CELL(sp + 8) = 89748;
    CELL(sp + 12) = (*(int *)((sp + 1076)));
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 1356);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1356)))) == (0)) goto L259089;
    CELL(sp + 8) = 89890;
    CELL(sp + 12) = (*(int *)(34992556));
    CELL(sp + 16) = (*(int *)(34992560));
    v0 = Lift_5123(stack, sp);
    CELL(sp + 8) = 89733;
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L258991;
    *(int *)((sp + 1360)) = 89730;
    goto L258994;
L258991:
    *(int *)((sp + 1360)) = 89726;
L258994:
    CELL(sp + 12) = (*(int *)((sp + 1360)));
    v0 = Lift_5123(stack, sp);
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L259045;
    CELL(sp + 8) = 89703;
    if ((((int)((((*(int *)(35000468))) & (2))))) == (0)) goto L259019;
    *(int *)((sp + 1364)) = 89699;
    goto L259022;
L259019:
    *(int *)((sp + 1364)) = 89696;
L259022:
    CELL(sp + 12) = (*(int *)((sp + 1364)));
    if ((((int)((((*(int *)(35000468))) & (4))))) == (0)) goto L259036;
    *(int *)((sp + 1368)) = 89699;
    goto L259039;
L259036:
    *(int *)((sp + 1368)) = 89696;
L259039:
    CELL(sp + 16) = (*(int *)((sp + 1368)));
    v0 = Lift_5123(stack, sp);
L259045:
    CELL(sp + 8) = 89679;
    if (((*(int *)(34992512))) <= (0)) goto L259056;
    *(int *)((sp + 1372)) = 89699;
    goto L259059;
L259056:
    *(int *)((sp + 1372)) = 89696;
L259059:
    CELL(sp + 12) = (*(int *)((sp + 1372)));
    v0 = Lift_5123(stack, sp);
    if (((*(int *)(34068292))) == (0)) goto L259089;
    CELL(sp + 8) = 89669;
    if (((*(int *)(35000500))) <= (0)) goto L259080;
    *(int *)((sp + 1376)) = 89667;
    goto L259083;
L259080:
    *(int *)((sp + 1376)) = 89665;
L259083:
    CELL(sp + 12) = (*(int *)((sp + 1376)));
    v0 = Lift_5123(stack, sp);
L259089:
    *(int *)((sp + 1092)) = ((int)(((((int)(((unsigned)(((int)(((unsigned)((*(int *)(34088124))) * (unsigned)(60000))))) - (unsigned)(((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)(34992544))))))))))) / (1000))));
    if (((*(int *)((sp + 1092)))) >= (0)) goto L259110;
    *(int *)((sp + 1092)) = 0;
L259110:
    CELL(sp + 8) = 89639;
    CELL(sp + 12) = ((int)((((*(int *)((sp + 1092)))) / (3600))));
    CELL(sp + 16) = ((int)(((((int)((((*(int *)((sp + 1092)))) / (60))))) % (60))));
    CELL(sp + 20) = ((int)((((*(int *)((sp + 1092)))) % (60))));
    v0 = Lift_5123(stack, sp);
    if (((*(int *)(34090788))) == (4)) goto L259148;
    if (((*(int *)(34090788))) == (8)) goto L259148;
    if (((*(int *)(34090788))) == (10)) goto L259148;
    if (((*(int *)(34090788))) != (5)) goto L259186;
L259148:
    *(int *)((sp + 1092)) = ((int)(((((int)(((unsigned)((*(int *)(34992548))) - (unsigned)((*(int *)(34992532))))))) / (1000))));
    if (((*(int *)((sp + 1092)))) >= (0)) goto L259164;
    *(int *)((sp + 1092)) = 0;
L259164:
    CELL(sp + 8) = 89612;
    CELL(sp + 12) = ((int)((((*(int *)((sp + 1092)))) / (3600))));
    CELL(sp + 16) = ((int)(((((int)((((*(int *)((sp + 1092)))) / (60))))) % (60))));
    CELL(sp + 20) = ((int)((((*(int *)((sp + 1092)))) % (60))));
    v0 = Lift_5123(stack, sp);
L259186:
    CELL(sp + 8) = 89876;
    v0 = (sp + 1364);
    v1 = LiftCall(stack, sp, -7);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1084)) = (*(int *)((sp + 1364)));
    *(int *)((sp + 1080)) = 0;
    *(int *)((sp + 48)) = (*(int *)(34992496));
    goto L259461;
L259205:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(468))))) & DATA_MASK))) != (0)) goto L259214;
    goto L259449;
L259214:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (sp + 52);
    CELL(sp + 16) = 1024;
    v0 = LiftCall(stack, sp, -21);
    CELL(sp + 8) = (sp + 52);
    CELL(sp + 12) = 92167;
    v0 = (sp + 1368);
    v1 = Lift_70503(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 1076)) = (*(int *)((sp + 1368)));
    CELL(sp + 8) = (*(int *)((sp + 1076)));
    v0 = (sp + 1372);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1372)))) <= (0)) goto L259439;
    if (((*(int *)(35017616))) < (1)) goto L259269;
    CELL(sp + 8) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3624))));
    v0 = (sp + 1380);
    v1 = Lift_36038(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 1380)))) >= (2)) goto L259274;
L259269:
    *(int *)((sp + 1376)) = 89608;
    goto L259280;
L259274:
    *(int *)((sp + 1376)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3624))));
L259280:
    *(int *)((sp + 1088)) = (*(int *)((sp + 1376)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3096))))) & DATA_MASK));
    v0 = (sp + 1384);
    v1 = Lift_265669(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = 89541;
    CELL(sp + 12) = ((int)(((((int)(((unsigned)((*(int *)((sp + 48)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 16) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(504))));
    CELL(sp + 20) = (*(int *)((sp + 1384)));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(248))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(280))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3032))))) & DATA_MASK));
    CELL(sp + 36) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(452))))) & DATA_MASK));
    CELL(sp + 40) = (*(int *)((sp + 1088)));
    CELL(sp + 44) = (*(int *)((sp + 1076)));
    v0 = Lift_5123(stack, sp);
    if (((*(int *)(34090788))) != (7)) goto L259386;
    CELL(sp + 8) = 89500;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3052))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3048))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3036))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3040))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3044))))) & DATA_MASK));
    v0 = Lift_5123(stack, sp);
    goto L259449;
L259386:
    if (((*(int *)(34090788))) != (8)) goto L259449;
    CELL(sp + 8) = 89443;
    CELL(sp + 12) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3064))))) & DATA_MASK));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3060))))) & DATA_MASK));
    CELL(sp + 20) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(2428))))) & DATA_MASK));
    CELL(sp + 24) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3056))))) & DATA_MASK));
    CELL(sp + 28) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3076))))) & DATA_MASK));
    CELL(sp + 32) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3068))))) & DATA_MASK));
    CELL(sp + 36) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(3072))))) & DATA_MASK));
    v0 = Lift_5123(stack, sp);
    goto L259449;
L259439:
    CELL(sp + 8) = 89827;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(504))));
    v0 = Lift_5123(stack, sp);
L259449:
    *(int *)((sp + 1080)) = ((int)(((unsigned)((*(int *)((sp + 1080)))) + (unsigned)(1))));
    *(int *)((sp + 48)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(6336))));
L259461:
    if (((*(int *)((sp + 1080)))) < ((*(int *)((sp + 1084))))) goto L259205;
    return 0;
jump_258884:
    if (destination == 258885) goto L258885;
    if (destination == 258890) goto L258890;
    if (destination == 258895) goto L258895;
    if (destination == 258900) goto L258900;
    if (destination == 258905) goto L258905;
    if (destination == 258910) goto L258910;
    if (destination == 258915) goto L258915;
    if (destination == 258920) goto L258920;
    if (destination == 258925) goto L258925;
    if (destination == 258930) goto L258930;
    if (destination == 258935) goto L258935;
    if (destination == 258940) goto L258940;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_259468(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 56;
    int v0, v1, v2, v3;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 68)))) & DATA_MASK))))))) != (0)) goto L259511;
    if (((*(int *)((sp + 64)))) != (0)) goto L259486;
    CELL(sp + 8) = 89420;
    v0 = Lift_2294(stack, sp);
    goto L259509;
L259486:
    CELL(sp + 8) = 89379;
    v0 = (sp + 36);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 64)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    v0 = LiftCall(stack, sp, -18);
L259509:
    goto L259637;
L259511:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    v0 = (sp + 36);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 36)));
    if (((*(int *)((sp + 28)))) != (0)) goto L259528;
    goto L259637;
L259528:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(4324))))) & DATA_MASK))) != (0)) goto L259556;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(208))))) & DATA_MASK))) <= (0)) goto L259556;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3096))))) & DATA_MASK))) == (3)) goto L259556;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3740))))) & DATA_MASK))) == (0)) goto L259558;
L259556:
    goto L259637;
L259558:
    if ((((int)((((*(int *)(35000452))) & (1))))) == (0)) goto L259566;
    goto L259637;
L259566:
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)(((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))))) * (unsigned)(880))))) + (unsigned)(34091368))));
    *(int *)((sp + 44)) = -999;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(684))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(208))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 44)));
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)((sp + 32)));
    CELL(sp + 20) = 100000;
    CELL(sp + 24) = 33;
    v0 = Lift_207156(stack, sp);
    CELL(sp + 8) = 89344;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -18);
L259637:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_259639(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 64;
    int v0, v1, v2, v3, v4;
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 76)))) & DATA_MASK))))))) != (0)) goto L259682;
    if (((*(int *)((sp + 72)))) != (0)) goto L259657;
    CELL(sp + 8) = 89310;
    v0 = Lift_2294(stack, sp);
    goto L259680;
L259657:
    CELL(sp + 8) = 89258;
    v0 = (sp + 40);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, -18);
L259680:
    goto L260037;
L259682:
    CELL(sp + 8) = (*(int *)((sp + 76)));
    v0 = (sp + 40);
    v1 = Lift_253561(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 28)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 28)))) != (0)) goto L259699;
    goto L260037;
L259699:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 80)))) & DATA_MASK))))))) == (0)) goto L259949;
    *(int *)((sp + 24)) = 0;
    goto L259716;
L259710:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
L259716:
    *(int *)((sp + 44)) = ((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)((*(int *)((sp + 80)))))))) & DATA_MASK))))));
    if (((*(int *)((sp + 44)))) < (48)) goto L259733;
    if (((*(int *)((sp + 44)))) <= (57)) goto L259710;
L259733:
    if ((((int)(((signed char)((*(unsigned char *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)((*(int *)((sp + 80)))))))) & DATA_MASK))))))) != (0)) goto L259913;
    CELL(sp + 8) = (*(int *)((sp + 80)));
    v0 = (sp + 48);
    v1 = Lift_37159(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 32)) = (*(int *)((sp + 48)));
    if (((*(int *)((sp + 32)))) >= (0)) goto L259760;
    *(int *)((sp + 32)) = 0;
L259760:
    if (((*(int *)((sp + 32)))) <= (0)) goto L259873;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3128))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(1000))))))));
    if (((*(int *)((sp + 32)))) >= (60)) goto L259798;
    if (((*(int *)((sp + 32)))) != (1)) goto L259789;
    *(int *)((sp + 52)) = 89251;
    goto L259792;
L259789:
    *(int *)((sp + 52)) = 89243;
L259792:
    *(int *)((sp + 36)) = (*(int *)((sp + 52)));
    goto L259833;
L259798:
    *(float *)(sp + 8) = ((float)(((int)((((*(int *)((sp + 32)))) / (60))))));
    v0 = (sp + 56);
    v1 = LiftCall(stack, sp, -112);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 60)) = ((int)(((int)((*(float *)((sp + 56)))))));
    *(int *)((sp + 32)) = (*(int *)((sp + 60)));
    if (((*(int *)((sp + 60)))) != (1)) goto L259826;
    *(int *)((sp + 52)) = 89236;
    goto L259829;
L259826:
    *(int *)((sp + 52)) = 89228;
L259829:
    *(int *)((sp + 36)) = (*(int *)((sp + 52)));
L259833:
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = 89182;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 89124;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    CELL(sp + 16) = (*(int *)((sp + 32)));
    CELL(sp + 20) = (*(int *)((sp + 36)));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -18);
    goto L260037;
L259873:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3128))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = 89093;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 89047;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    v0 = (sp + 52);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 52)));
    v0 = LiftCall(stack, sp, -18);
    goto L260037;
L259913:
    if (((*(int *)((sp + 72)))) != (0)) goto L259924;
    CELL(sp + 8) = 89310;
    v0 = Lift_2294(stack, sp);
    goto L259947;
L259924:
    CELL(sp + 8) = 89258;
    v0 = (sp + 48);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 72)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 48)));
    v0 = LiftCall(stack, sp, -18);
L259947:
    goto L260037;
L259949:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3128))))) & DATA_MASK))) <= (0)) goto L259996;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3128))))) & (DATA_MASK & ~3)) = 0;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = 89093;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 89047;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -18);
    goto L260037;
L259996:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(3128))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(2000000000))));
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((sp + 28)))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = 89182;
    v0 = LiftCall(stack, sp, -18);
    CELL(sp + 8) = 89003;
    CELL(sp + 12) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(504))));
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = -1;
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -18);
L260037:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_260039(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 48;
    int v0, v1, v2, v3, v4;
    CELL(sp + 8) = (*(int *)(34090788));
    v0 = (sp + 28);
    v1 = Lift_33715(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 28)))) != (0)) goto L260087;
    if (((*(int *)((sp + 56)))) != (0)) goto L260062;
    CELL(sp + 8) = 88968;
    v0 = Lift_2294(stack, sp);
    goto L260085;
L260062:
    CELL(sp + 8) = 88916;
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -18);
L260085:
    goto L260273;
L260087:
    if ((((int)((((*(int *)(35000468))) & (1))))) == (0)) goto L260129;
    if (((*(int *)((sp + 56)))) != (0)) goto L260104;
    CELL(sp + 8) = 88871;
    v0 = Lift_2294(stack, sp);
    goto L260127;
L260104:
    CELL(sp + 8) = 88809;
    v0 = (sp + 32);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 32)));
    v0 = LiftCall(stack, sp, -18);
L260127:
    goto L260273;
L260129:
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 1;
    v0 = (sp + 32);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 32)));
    CELL(sp + 8) = -1;
    CELL(sp + 12) = 2;
    v0 = (sp + 36);
    v1 = Lift_168815(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 36)));
    if ((((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)((*(int *)((sp + 20)))))))) >= (0)) goto L260170;
    *(int *)((sp + 40)) = ((int)((0u - (unsigned)(((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)((*(int *)((sp + 20)))))))))));
    goto L260177;
L260170:
    *(int *)((sp + 40)) = ((int)(((unsigned)((*(int *)((sp + 16)))) - (unsigned)((*(int *)((sp + 20)))))));
L260177:
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    if (((*(int *)((sp + 24)))) > (1)) goto L260221;
    if (((*(int *)((sp + 56)))) != (0)) goto L260196;
    CELL(sp + 8) = 88781;
    v0 = Lift_2294(stack, sp);
    goto L260219;
L260196:
    CELL(sp + 8) = 88736;
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -18);
L260219:
    goto L260273;
L260221:
    v0 = Lift_14961(stack, sp);
    if (((*(int *)(34062668))) <= (0)) goto L260239;
    *(int *)(35000496) = ((int)(((unsigned)((*(int *)(34992532))) + (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34062668))) * (unsigned)(60))))) * (unsigned)(1000))))))));
L260239:
    if (((*(int *)((sp + 56)))) != (0)) goto L260250;
    CELL(sp + 8) = 88712;
    v0 = Lift_2294(stack, sp);
    goto L260273;
L260250:
    CELL(sp + 8) = 88671;
    v0 = (sp + 44);
    v1 = Lift_70458(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    CELL(sp + 8) = ((int)(((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 56)))) + (unsigned)(520))))) & DATA_MASK))) - (unsigned)((*(int *)(34992496))))))) / (6336))));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    v0 = LiftCall(stack, sp, -18);
L260273:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup42(LiftStack *stack, int sp, int entry)
{
    if (entry == 254693) return Lift_254693(stack, sp);
    if (entry == 254696) return Lift_254696(stack, sp);
    if (entry == 255175) return Lift_255175(stack, sp);
    if (entry == 255237) return Lift_255237(stack, sp);
    if (entry == 255377) return Lift_255377(stack, sp);
    if (entry == 255592) return Lift_255592(stack, sp);
    if (entry == 255682) return Lift_255682(stack, sp);
    if (entry == 256101) return Lift_256101(stack, sp);
    if (entry == 256219) return Lift_256219(stack, sp);
    if (entry == 256248) return Lift_256248(stack, sp);
    if (entry == 256651) return Lift_256651(stack, sp);
    if (entry == 256747) return Lift_256747(stack, sp);
    if (entry == 256775) return Lift_256775(stack, sp);
    if (entry == 256837) return Lift_256837(stack, sp);
    if (entry == 256899) return Lift_256899(stack, sp);
    if (entry == 257011) return Lift_257011(stack, sp);
    if (entry == 257793) return Lift_257793(stack, sp);
    if (entry == 257897) return Lift_257897(stack, sp);
    if (entry == 258422) return Lift_258422(stack, sp);
    if (entry == 258648) return Lift_258648(stack, sp);
    if (entry == 258840) return Lift_258840(stack, sp);
    if (entry == 259468) return Lift_259468(stack, sp);
    if (entry == 259639) return Lift_259639(stack, sp);
    if (entry == 260039) return Lift_260039(stack, sp);
    stack->failed = 1;
    return -1;
}
