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
int Lift_276208(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 1234567;
    *(int *)((sp + 12)) = 2345678;
    *(int *)((sp + 16)) = 3456789;
    goto L276252;
L276220:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))))));
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 12)))))))) + (unsigned)((*(int *)((sp + 16)))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)((*(int *)((sp + 12)))))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(1))));
L276252:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 28)))) & DATA_MASK))))))) != (0)) goto L276220;
    return ((int)(((((int)((((*(int *)((sp + 12)))) ^ ((*(int *)((sp + 8)))))))) ^ ((*(int *)((sp + 16)))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276269(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = 1234567;
    *(int *)((sp + 12)) = 2345678;
    *(int *)((sp + 16)) = 3456789;
    goto L276333;
L276281:
    *(int *)((sp + 20)) = ((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))));
    if (((*(int *)((sp + 20)))) < (65)) goto L276301;
    if (((*(int *)((sp + 20)))) > (90)) goto L276301;
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(32))));
L276301:
    *(int *)((sp + 8)) = ((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))))));
    *(int *)((sp + 12)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)((*(int *)((sp + 12)))))))) + (unsigned)((*(int *)((sp + 16)))))));
    *(int *)((sp + 16)) = ((int)(((unsigned)((*(int *)((sp + 16)))) * (unsigned)((*(int *)((sp + 12)))))));
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
L276333:
    if ((((int)(((signed char)((*(unsigned char *)(((*(int *)((sp + 36)))) & DATA_MASK))))))) != (0)) goto L276281;
    return ((int)(((((int)((((*(int *)((sp + 12)))) ^ ((*(int *)((sp + 8)))))))) ^ ((*(int *)((sp + 16)))))));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276350(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 24;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 36)));
    v0 = (sp + 20);
    v1 = Lift_276208(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 32)))) != (0)) goto L276371;
    *(int *)((sp + 32)) = 34091368;
    goto L276420;
L276371:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(880))));
    goto L276420;
L276379:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L276388;
    goto L276414;
L276388:
    *(int *)((sp + 12)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(536))))) & DATA_MASK));
    if (((*(int *)((sp + 12)))) != (0)) goto L276401;
    goto L276414;
L276401:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(540))))) & DATA_MASK))) != ((*(int *)((sp + 16))))) goto L276414;
    return (*(int *)((sp + 32)));
L276414:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(880))));
L276420:
    if ((unsigned)((*(int *)((sp + 32)))) < (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992508))) * (unsigned)(880))))) + (unsigned)(34091368)))))) goto L276379;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276433(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 20)))) != (0)) goto L276443;
    *(int *)((sp + 20)) = 34091368;
    goto L276492;
L276443:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(880))));
    goto L276492;
L276451:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L276460;
    goto L276486;
L276460:
    *(int *)((sp + 8)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(536))))) & DATA_MASK));
    if (((*(int *)((sp + 8)))) != (0)) goto L276473;
    goto L276486;
L276473:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(540))))) & DATA_MASK))) != ((*(int *)((sp + 24))))) goto L276486;
    return (*(int *)((sp + 20)));
L276486:
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(880))));
L276492:
    if ((unsigned)((*(int *)((sp + 20)))) < (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992508))) * (unsigned)(880))))) + (unsigned)(34091368)))))) goto L276451;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276505(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 36)))) != (0)) goto L276515;
    *(int *)((sp + 36)) = 34091368;
    goto L276573;
L276515:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(880))));
    goto L276573;
L276523:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L276532;
    goto L276567;
L276532:
    *(int *)((sp + 20)) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)((*(int *)((sp + 36)))))))) & DATA_MASK));
    if (((*(int *)((sp + 20)))) != (0)) goto L276546;
    goto L276567;
L276546:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (*(int *)((sp + 44)));
    CELL(sp + 16) = 99999;
    v0 = (sp + 24);
    v1 = Lift_69386(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 24)))) != (0)) goto L276567;
    return (*(int *)((sp + 36)));
L276567:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(880))));
L276573:
    if ((unsigned)((*(int *)((sp + 36)))) < (unsigned)(((int)(((unsigned)(((int)(((unsigned)((*(int *)(34992508))) * (unsigned)(880))))) + (unsigned)(34091368)))))) goto L276523;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276586(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 164;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 0;
    *(int *)((sp + 24)) = 0;
    if (((*(int *)((sp + 172)))) != (0)) goto L276653;
    CELL(sp + 8) = 97367;
    v0 = Lift_2294(stack, sp);
    return 0;
L276606:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 608;
    CELL(sp + 16) = (*(int *)((sp + 172)));
    v0 = (sp + 156);
    v1 = Lift_276505(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 156)));
    if (((*(int *)((sp + 20)))) != (0)) goto L276628;
    goto L276655;
L276628:
    *(int *)((sp + 160)) = (*(int *)((sp + 24)));
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 160)))) + (unsigned)(1))));
    *(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 160)))) << ((2) & 31))))) + (unsigned)((sp + 28)))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 24)))) != (32)) goto L276653;
    goto L276655;
L276653:
    goto L276606;
L276655:
    if (((*(int *)((sp + 24)))) != (0)) goto L276671;
    CELL(sp + 8) = 97332;
    CELL(sp + 12) = (*(int *)((sp + 172)));
    v0 = Lift_2294(stack, sp);
    return 0;
L276671:
    v0 = (sp + 156);
    v1 = Lift_36717(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((((int)(((unsigned)(((int)(((unsigned)(((int)((((*(int *)((sp + 156)))) % ((*(int *)((sp + 24)))))))) << ((2) & 31))))) + (unsigned)((sp + 28)))))) & DATA_MASK));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276688(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2;
    if (((*(int *)((sp + 36)))) != (0)) goto L276695;
    goto L276781;
L276695:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(604))))) & DATA_MASK))) != (0)) goto L276704;
    goto L276781;
L276704:
    *(int *)((sp + 20)) = 0;
    goto L276758;
L276709:
    if (((*(int *)((sp + 20)))) != ((*(int *)((sp + 36))))) goto L276721;
    CELL(sp + 8) = 97302;
    v0 = Lift_2294(stack, sp);
    goto L276744;
L276721:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(656))))) & DATA_MASK))) == (0)) goto L276744;
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = (*(int *)((sp + 40)));
    v0 = LiftCall(stack, sp, (*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(656))))) & DATA_MASK)));
L276744:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(532))))) & DATA_MASK))) != (0)) goto L276758;
    CELL(sp + 8) = 97262;
    v0 = Lift_2294(stack, sp);
    goto L276781;
L276758:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 608;
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(604))))) & DATA_MASK));
    v0 = (sp + 24);
    v1 = Lift_276505(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 20)) = (*(int *)((sp + 24)));
    if (((*(int *)((sp + 24)))) != (0)) goto L276709;
L276781:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276783(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2, v3;
    *(int *)((sp + 8)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)(36460456))) * (unsigned)(12))))) + (unsigned)(36460460))));
    *(int *)((sp + 12)) = 36460456;
    *(int *)(((*(int *)((sp + 12)))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)(((*(int *)((sp + 12)))) & DATA_MASK))) + (unsigned)(1))))) & (7))));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 24)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 32)));
    return (*(int *)((sp + 8)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276829(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    *(int *)((sp + 32)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)(36460556))) << ((5) & 31))))) + (unsigned)(36460560))));
    *(int *)((sp + 36)) = 36460556;
    *(int *)(((*(int *)((sp + 36)))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)(((*(int *)((sp + 36)))) & DATA_MASK))) + (unsigned)(1))))) & (7))));
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = 32;
    CELL(sp + 16) = 97251;
    *(int *)((sp + 40)) = (*(int *)((sp + 52)));
    CELL(sp + 20) = ((int)(((int)((*(float *)(((*(int *)((sp + 40)))) & DATA_MASK))))));
    CELL(sp + 24) = ((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))) & DATA_MASK))))));
    CELL(sp + 28) = ((int)(((int)((*(float *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(8))))) & DATA_MASK))))));
    v0 = Lift_70386(stack, sp);
    return (*(int *)((sp + 32)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_276889(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 60;
    int v0, v1, v2, v3;
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 31184;
    v0 = (sp + 16);
    v1 = Lift_65090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 16)))) == (0)) goto L276909;
    LiftCopy((*(int *)((sp + 72))), 31196, 12);
    goto L277014;
L276909:
    CELL(sp + 8) = (*(int *)((sp + 68)));
    CELL(sp + 12) = 31208;
    v0 = (sp + 20);
    v1 = Lift_65090(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    if (((*(int *)((sp + 20)))) == (0)) goto L276928;
    LiftCopy((*(int *)((sp + 72))), 31220, 12);
    goto L277014;
L276928:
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
L277014:
    *(int *)((sp + 24)) = (*(int *)((sp + 68)));
    *(int *)((sp + 28)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(8))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    *(int *)(((*(int *)((sp + 24)))) & (DATA_MASK & ~3)) = (*(int *)((sp + 28)));
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277042(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 32;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = (*(int *)((sp + 40)));
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(4))))) & DATA_MASK))) != (LiftFloat(0))) goto L277064;
    if (((*(float *)(((*(int *)((sp + 20)))) & DATA_MASK))) != (LiftFloat(0))) goto L277064;
    *(int *)((sp + 16)) = 0;
    goto L277120;
L277064:
    if (((*(float *)(((*(int *)((sp + 40)))) & DATA_MASK))) == (LiftFloat(0))) goto L277095;
    *(int *)((sp + 24)) = (*(int *)((sp + 40)));
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(4))))) & DATA_MASK));
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 24)))) & DATA_MASK));
    v0 = (sp + 28);
    v1 = LiftCall(stack, sp, -106);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(float *)((sp + 16)) = ((*(float *)((sp + 28))) * LiftFloat(1113927393));
    goto L277110;
L277095:
    if (((*(float *)((((int)(((unsigned)((*(int *)((sp + 40)))) + (unsigned)(4))))) & DATA_MASK))) <= (LiftFloat(0))) goto L277107;
    *(int *)((sp + 16)) = 1119092736;
    goto L277110;
L277107:
    *(int *)((sp + 16)) = 1132920832;
L277110:
    if (((*(float *)((sp + 16)))) >= (LiftFloat(0))) goto L277120;
    *(float *)((sp + 16)) = ((*(float *)((sp + 16))) + LiftFloat(1135869952));
L277120:
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277125(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2, v3;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & (DATA_MASK & ~3)) = 1;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 97243;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = -1068468807;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    *(int *)(((*(int *)((sp + 8)))) & (DATA_MASK & ~3)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 8)))) - (unsigned)(34091368))))) / (880))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(512))))) & (DATA_MASK & ~3)) = 1023;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277165(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 44;
    int v0, v1, v2, v3;
    *(int *)((sp + 28)) = 0;
    *(int *)((sp + 32)) = 0;
    *(int *)((sp + 36)) = 0;
L277175:
    *(int *)((sp + 28)) = 34147688;
    *(int *)((sp + 32)) = 64;
    goto L277241;
L277183:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L277192;
    goto L277229;
L277192:
    if (((*(int *)((sp + 36)))) != (0)) goto L277218;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(564))))) & DATA_MASK))) <= (((int)(((unsigned)((*(int *)(34992544))) + (unsigned)(2000)))))) goto L277218;
    if ((((int)(((unsigned)((*(int *)(34992532))) - (unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(564))))) & DATA_MASK))))))) >= (1000)) goto L277218;
    goto L277229;
L277218:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_277125(stack, sp);
    return (*(int *)((sp + 28)));
L277229:
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
    *(int *)((sp + 28)) = ((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(880))));
L277241:
    if (((*(int *)((sp + 32)))) < ((*(int *)(34992508)))) goto L277183;
    if (((*(int *)((sp + 32)))) == (1024)) goto L277252;
    goto L277262;
L277252:
    *(int *)((sp + 36)) = ((int)(((unsigned)((*(int *)((sp + 36)))) + (unsigned)(1))));
    if (((*(int *)((sp + 36)))) < (2)) goto L277175;
L277262:
    if (((*(int *)((sp + 32)))) != (1022)) goto L277300;
    *(int *)((sp + 32)) = 0;
L277269:
    CELL(sp + 8) = 97234;
    CELL(sp + 12) = (*(int *)((sp + 32)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 32)))) * (unsigned)(880))))) + (unsigned)(34091904))))) & DATA_MASK));
    v0 = Lift_2294(stack, sp);
    *(int *)((sp + 32)) = ((int)(((unsigned)((*(int *)((sp + 32)))) + (unsigned)(1))));
    if (((*(int *)((sp + 32)))) < (1024)) goto L277269;
    CELL(sp + 8) = 97208;
    v0 = Lift_2319(stack, sp);
L277300:
    *(int *)((sp + 40)) = 34992508;
    *(int *)(((*(int *)((sp + 40)))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)(((*(int *)((sp + 40)))) & DATA_MASK))) + (unsigned)(1))));
    if (((*(int *)(34992508))) <= (1024)) goto L277320;
    CELL(sp + 8) = 97208;
    v0 = Lift_2319(stack, sp);
L277320:
    CELL(sp + 8) = (*(int *)(34992500));
    CELL(sp + 12) = (*(int *)(34992508));
    CELL(sp + 16) = 880;
    CELL(sp + 20) = (*(int *)(34992496));
    CELL(sp + 24) = 6336;
    v0 = LiftCall(stack, sp, -16);
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = Lift_277125(stack, sp);
    return (*(int *)((sp + 28)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277347(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 28;
    int v0, v1, v2, v3;
    *(int *)((sp + 20)) = 34147688;
    *(int *)((sp + 24)) = 64;
    goto L277391;
L277356:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(532))))) & DATA_MASK))) == (0)) goto L277365;
    goto L277379;
L277365:
    CELL(sp + 8) = (*(int *)((sp + 20)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 880;
    v0 = LiftCall(stack, sp, -101);
    return 1;
L277379:
    *(int *)((sp + 24)) = ((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(1))));
    *(int *)((sp + 20)) = ((int)(((unsigned)((*(int *)((sp + 20)))) + (unsigned)(880))));
L277391:
    if (((*(int *)((sp + 24)))) < ((*(int *)(34992508)))) goto L277356;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277400(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if (((*(int *)((sp + 28)))) != (0)) goto L277407;
    goto L277693;
L277407:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    v0 = LiftCall(stack, sp, -32);
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(528))))) & DATA_MASK))) == (0)) goto L277451;
    if (((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK))) == (0)) goto L277442;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(528))))) & DATA_MASK))) + (unsigned)(8))))) & DATA_MASK));
    v0 = Lift_16934(stack, sp);
L277442:
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(528))))) & DATA_MASK));
    v0 = Lift_16934(stack, sp);
L277451:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(556))))) & DATA_MASK))) == (0)) goto L277473;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(556))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(556))))) & (DATA_MASK & ~3)) = 0;
L277473:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(536))))) & DATA_MASK))) == (0)) goto L277495;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(536))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 0;
L277495:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(560))))) & DATA_MASK))) == (0)) goto L277517;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(560))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(560))))) & (DATA_MASK & ~3)) = 0;
L277517:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(604))))) & DATA_MASK))) == (0)) goto L277539;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(604))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(604))))) & (DATA_MASK & ~3)) = 0;
L277539:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(608))))) & DATA_MASK))) == (0)) goto L277561;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(608))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(608))))) & (DATA_MASK & ~3)) = 0;
L277561:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(592))))) & DATA_MASK))) == (0)) goto L277583;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(592))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(592))))) & (DATA_MASK & ~3)) = 0;
L277583:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(612))))) & DATA_MASK))) == (0)) goto L277605;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(612))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(612))))) & (DATA_MASK & ~3)) = 0;
L277605:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(616))))) & DATA_MASK))) == (0)) goto L277627;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(616))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(616))))) & (DATA_MASK & ~3)) = 0;
L277627:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(620))))) & DATA_MASK))) == (0)) goto L277649;
    CELL(sp + 8) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(620))))) & DATA_MASK));
    v0 = Lift_249639(stack, sp);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(620))))) & (DATA_MASK & ~3)) = 0;
L277649:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(548))))) & DATA_MASK))) == (0)) goto L277658;
    goto L277693;
L277658:
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 0;
    CELL(sp + 16) = 880;
    v0 = LiftCall(stack, sp, -101);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 97202;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = 155463540;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(564))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(532))))) & (DATA_MASK & ~3)) = 0;
L277693:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277695(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 36;
    int v0, v1, v2, v3;
    v0 = (sp + 32);
    v1 = Lift_277165(stack, sp);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 16)) = (*(int *)((sp + 32)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(4))))) & (DATA_MASK & ~3)) = ((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(19))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(536))))) & (DATA_MASK & ~3)) = 97191;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(540))))) & (DATA_MASK & ~3)) = 662184166;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(568))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(572))))) & (DATA_MASK & ~3)) = 1;
    LiftCopy((sp + 20), (*(int *)((sp + 44))), 12);
    *(float *)((sp + 20)) = ((float)(((int)(((int)((*(float *)((sp + 20)))))))));
    *(float *)((sp + 24)) = ((float)(((int)(((int)((*(float *)((sp + 24)))))))));
    *(float *)((sp + 28)) = ((float)(((int)(((int)((*(float *)((sp + 28)))))))));
    CELL(sp + 8) = (*(int *)((sp + 16)));
    CELL(sp + 12) = (sp + 20);
    v0 = Lift_278138(stack, sp);
    CELL(sp + 8) = (*(int *)((sp + 16)));
    v0 = LiftCall(stack, sp, -31);
    return (*(int *)((sp + 16)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277779(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 4200;
    int v0, v1, v2, v3, v4;
    *(int *)((sp + 4176)) = (*(int *)((sp + 4208)));
    *(float *)((sp + 4152)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(436))))) & DATA_MASK)));
    *(float *)((sp + 4156)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4176)))) + (unsigned)(440))))) & DATA_MASK)));
    *(int *)((sp + 4180)) = (*(int *)((sp + 4208)));
    *(float *)((sp + 4160)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4180)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4180)))) + (unsigned)(444))))) & DATA_MASK)));
    *(int *)((sp + 4184)) = (*(int *)((sp + 4208)));
    *(float *)((sp + 4164)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4184)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(20))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4184)))) + (unsigned)(448))))) & DATA_MASK)));
    *(float *)((sp + 4168)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4184)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(24))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4184)))) + (unsigned)(452))))) & DATA_MASK)));
    *(int *)((sp + 4188)) = (*(int *)((sp + 4208)));
    *(float *)((sp + 4172)) = ((*(float *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 4188)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(28))))) & DATA_MASK)) + (*(float *)((((int)(((unsigned)((*(int *)((sp + 4188)))) + (unsigned)(456))))) & DATA_MASK)));
    CELL(sp + 8) = (sp + 4152);
    CELL(sp + 12) = (sp + 4164);
    CELL(sp + 16) = (sp + 56);
    CELL(sp + 20) = 1024;
    v0 = (sp + 4192);
    v1 = LiftCall(stack, sp, -33);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 52)) = (*(int *)((sp + 4192)));
    *(int *)((sp + 44)) = 0;
    goto L277969;
L277913:
    *(int *)((sp + 48)) = ((int)(((unsigned)(((int)(((unsigned)((*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 44)))) << ((2) & 31))))) + (unsigned)((sp + 56)))))) & DATA_MASK))) * (unsigned)(880))))) + (unsigned)(34091368))));
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 48)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L277935;
    goto L277963;
L277935:
    CELL(sp + 8) = (*(int *)((sp + 48)));
    *(int *)((sp + 4196)) = (*(int *)((sp + 4208)));
    CELL(sp + 12) = (*(int *)((sp + 4196)));
    CELL(sp + 16) = (*(int *)((sp + 4196)));
    CELL(sp + 20) = 0;
    CELL(sp + 24) = 0;
    CELL(sp + 28) = 100000;
    CELL(sp + 32) = 8;
    CELL(sp + 36) = 5;
    CELL(sp + 40) = 0;
    v0 = Lift_211239(stack, sp);
L277963:
    *(int *)((sp + 44)) = ((int)(((unsigned)((*(int *)((sp + 44)))) + (unsigned)(1))));
L277969:
    if (((*(int *)((sp + 44)))) < ((*(int *)((sp + 52))))) goto L277913;
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_277976(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2;
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) != (0)) goto L277986;
    goto L278001;
L277986:
    CELL(sp + 8) = (*(int *)((sp + 32)));
    CELL(sp + 12) = (*(int *)((sp + 36)));
    CELL(sp + 16) = (*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK));
    v0 = Lift_29913(stack, sp);
L278001:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278003(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1, v2, v3;
    if (((*(int *)((sp + 32)))) != (0)) goto L278019;
    CELL(sp + 8) = 97147;
    CELL(sp + 12) = (*(int *)(((*(int *)((sp + 28)))) & DATA_MASK));
    v0 = Lift_2294(stack, sp);
    goto L278122;
L278019:
    if (((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) == (0)) goto L278081;
    *(int *)((sp + 16)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(128))))) & DATA_MASK))) & (768))));
    *(int *)((sp + 16)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(256))))) & (768))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(128))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 32)))) | ((*(int *)((sp + 16)))))));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(132))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
    *(int *)((((int)(((unsigned)((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(520))))) & DATA_MASK))) + (unsigned)(136))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
    goto L278115;
L278081:
    *(int *)((sp + 16)) = ((int)((((*(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(180))))) & DATA_MASK))) & (768))));
    *(int *)((sp + 16)) = ((int)(((((int)(((unsigned)((*(int *)((sp + 16)))) + (unsigned)(256))))) & (768))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(180))))) & (DATA_MASK & ~3)) = ((int)((((*(int *)((sp + 32)))) | ((*(int *)((sp + 16)))))));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(184))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 36)));
L278115:
    *(int *)((((int)(((unsigned)((*(int *)((sp + 28)))) + (unsigned)(568))))) & (DATA_MASK & ~3)) = (*(int *)(34992532));
L278122:
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278124(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 20;
    int v0, v1;
    CELL(sp + 8) = (*(int *)((sp + 28)));
    CELL(sp + 12) = 59;
    CELL(sp + 16) = (*(int *)((sp + 36)));
    v0 = Lift_278003(stack, sp);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278138(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 16;
    int v0, v1, v2;
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(24)))), (*(int *)((sp + 28))), 12);
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(12))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(16))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(20))))) & (DATA_MASK & ~3)) = 0;
    *(int *)((sp + 8)) = (*(int *)((sp + 24)));
    *(int *)((sp + 12)) = 0;
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(44))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 12)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(40))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 12)));
    *(int *)((((int)(((unsigned)((*(int *)((sp + 8)))) + (unsigned)(36))))) & (DATA_MASK & ~3)) = (*(int *)((sp + 12)));
    LiftCopy(((int)(((unsigned)((*(int *)((sp + 24)))) + (unsigned)(488)))), (*(int *)((sp + 28))), 12);
    return 0;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278201(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 132;
    int v0, v1, v2, v3, v4;
    LiftCopy((sp + 44), 31232, 12);
    LiftCopy((sp + 56), (*(int *)((sp + 140))), 12);
    LiftCopy((sp + 68), (*(int *)((sp + 140))), 12);
    LiftCopy((sp + 80), (*(int *)((sp + 144))), 12);
    LiftCopy((sp + 92), (*(int *)((sp + 144))), 12);
    *(int *)((sp + 108)) = (*(int *)((sp + 144)));
    *(int *)((sp + 112)) = (*(int *)((sp + 140)));
    *(float *)((sp + 20)) = ((*(float *)(((*(int *)((sp + 108)))) & DATA_MASK)) - (*(float *)(((*(int *)((sp + 112)))) & DATA_MASK)));
    *(float *)((sp + 24)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 108)))) + (unsigned)(4))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 112)))) + (unsigned)(4))))) & DATA_MASK)));
    *(float *)((sp + 28)) = ((*(float *)((((int)(((unsigned)((*(int *)((sp + 144)))) + (unsigned)(8))))) & DATA_MASK)) - (*(float *)((((int)(((unsigned)((*(int *)((sp + 140)))) + (unsigned)(8))))) & DATA_MASK)));
    *(int *)((sp + 120)) = (*(int *)((sp + 20)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 120))) * (*(float *)((sp + 120)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 24))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 28)))));
    v0 = (sp + 124);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 116)) = (*(int *)((sp + 124)));
    if (((*(float *)((sp + 116)))) == (LiftFloat(0))) goto L278325;
    *(float *)((sp + 116)) = (LiftFloat(1065353216) / (*(float *)((sp + 116))));
    *(float *)((sp + 20)) = ((*(float *)((sp + 20))) * (*(float *)((sp + 116))));
    *(float *)((sp + 24)) = ((*(float *)((sp + 24))) * (*(float *)((sp + 116))));
    *(float *)((sp + 28)) = ((*(float *)((sp + 28))) * (*(float *)((sp + 116))));
L278325:
    *(float *)((sp + 104)) = ((((*(float *)((sp + 20))) * (*(float *)((sp + 44)))) + ((*(float *)((sp + 24))) * (*(float *)((sp + 48))))) + ((*(float *)((sp + 28))) * (*(float *)((sp + 52)))));
    if (((*(float *)((sp + 104)))) > (LiftFloat(1065185444))) goto L278352;
    if (((*(float *)((sp + 104)))) >= (LiftFloat(-1082298204))) goto L278363;
L278352:
    *(int *)((sp + 32)) = 1065353216;
    *(int *)((sp + 36)) = 0;
    *(int *)((sp + 40)) = 0;
    goto L278402;
L278363:
    *(float *)((sp + 32)) = (((*(float *)((sp + 24))) * (*(float *)((sp + 52)))) - ((*(float *)((sp + 28))) * (*(float *)((sp + 48)))));
    *(float *)((sp + 36)) = (((*(float *)((sp + 28))) * (*(float *)((sp + 44)))) - ((*(float *)((sp + 20))) * (*(float *)((sp + 52)))));
    *(float *)((sp + 40)) = (((*(float *)((sp + 20))) * (*(float *)((sp + 48)))) - ((*(float *)((sp + 24))) * (*(float *)((sp + 44)))));
L278402:
    *(int *)((sp + 124)) = (*(int *)((sp + 32)));
    *(float *)(sp + 8) = ((((*(float *)((sp + 124))) * (*(float *)((sp + 124)))) + ((*(float *)((sp + 36))) * (*(float *)((sp + 36))))) + ((*(float *)((sp + 40))) * (*(float *)((sp + 40)))));
    v0 = (sp + 128);
    v1 = LiftCall(stack, sp, -107);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    *(int *)((sp + 120)) = (*(int *)((sp + 128)));
    if (((*(float *)((sp + 120)))) == (LiftFloat(0))) goto L278463;
    *(float *)((sp + 120)) = (LiftFloat(1065353216) / (*(float *)((sp + 120))));
    *(float *)((sp + 32)) = ((*(float *)((sp + 32))) * (*(float *)((sp + 120))));
    *(float *)((sp + 36)) = ((*(float *)((sp + 36))) * (*(float *)((sp + 120))));
    *(float *)((sp + 40)) = ((*(float *)((sp + 40))) * (*(float *)((sp + 120))));
L278463:
    *(float *)((sp + 56)) = ((*(float *)((sp + 56))) + ((*(float *)((sp + 32))) * LiftFloat(1073741824)));
    *(float *)((sp + 60)) = ((*(float *)((sp + 60))) + ((*(float *)((sp + 36))) * LiftFloat(1073741824)));
    *(float *)((sp + 64)) = ((*(float *)((sp + 64))) + ((*(float *)((sp + 40))) * LiftFloat(1073741824)));
    *(float *)((sp + 68)) = ((*(float *)((sp + 68))) + ((*(float *)((sp + 32))) * LiftFloat(-1073741824)));
    *(float *)((sp + 72)) = ((*(float *)((sp + 72))) + ((*(float *)((sp + 36))) * LiftFloat(-1073741824)));
    *(float *)((sp + 76)) = ((*(float *)((sp + 76))) + ((*(float *)((sp + 40))) * LiftFloat(-1073741824)));
    *(float *)((sp + 80)) = ((*(float *)((sp + 80))) + ((*(float *)((sp + 32))) * LiftFloat(-1073741824)));
    *(float *)((sp + 84)) = ((*(float *)((sp + 84))) + ((*(float *)((sp + 36))) * LiftFloat(-1073741824)));
    *(float *)((sp + 88)) = ((*(float *)((sp + 88))) + ((*(float *)((sp + 40))) * LiftFloat(-1073741824)));
    *(float *)((sp + 92)) = ((*(float *)((sp + 92))) + ((*(float *)((sp + 32))) * LiftFloat(1073741824)));
    *(float *)((sp + 96)) = ((*(float *)((sp + 96))) + ((*(float *)((sp + 36))) * LiftFloat(1073741824)));
    *(float *)((sp + 100)) = ((*(float *)((sp + 100))) + ((*(float *)((sp + 40))) * LiftFloat(1073741824)));
    CELL(sp + 8) = (*(int *)((sp + 148)));
    CELL(sp + 12) = 4;
    CELL(sp + 16) = (sp + 56);
    v0 = (sp + 120);
    v1 = LiftCall(stack, sp, -40);
    *(int *)((v0) & (DATA_MASK & ~3)) = v1;
    return (*(int *)((sp + 120)));
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278587(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    int destination;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 8)))) < (2)) goto L278688;
    if (((*(int *)((sp + 8)))) > (27)) goto L278688;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(31236))))) & DATA_MASK)); goto jump_278607;
L278608:
    return 0;
L278612:
    return 1;
L278616:
    return 2;
L278620:
    return 3;
L278624:
    return 4;
L278628:
    return 5;
L278632:
    return 6;
L278636:
    return 7;
L278640:
    return 8;
L278644:
    return 9;
L278648:
    return 10;
L278652:
    return 11;
L278656:
    return 12;
L278660:
    return 13;
L278664:
    return 14;
L278668:
    return 15;
L278672:
    return 16;
L278676:
    return 17;
L278680:
    return 18;
L278684:
    return 19;
L278688:
    return -1;
jump_278607:
    if (destination == 278608) goto L278608;
    if (destination == 278612) goto L278612;
    if (destination == 278616) goto L278616;
    if (destination == 278620) goto L278620;
    if (destination == 278624) goto L278624;
    if (destination == 278628) goto L278628;
    if (destination == 278632) goto L278632;
    if (destination == 278636) goto L278636;
    if (destination == 278640) goto L278640;
    if (destination == 278644) goto L278644;
    if (destination == 278648) goto L278648;
    if (destination == 278652) goto L278652;
    if (destination == 278656) goto L278656;
    if (destination == 278660) goto L278660;
    if (destination == 278664) goto L278664;
    if (destination == 278668) goto L278668;
    if (destination == 278672) goto L278672;
    if (destination == 278676) goto L278676;
    if (destination == 278680) goto L278680;
    if (destination == 278684) goto L278684;
    if (destination == 278688) goto L278688;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int Lift_278692(LiftStack *stack, int callerSp)
{
    int sp = callerSp - 12;
    int v0, v1, v2;
    int destination;
    *(int *)((sp + 8)) = (*(int *)((sp + 20)));
    if (((*(int *)((sp + 8)))) < (1)) goto L278729;
    if (((*(int *)((sp + 8)))) > (14)) goto L278729;
    destination = (*(int *)((((int)(((unsigned)(((int)(((unsigned)((*(int *)((sp + 8)))) << ((2) & 31))))) + (unsigned)(31344))))) & DATA_MASK)); goto jump_278712;
L278713:
    return 0;
L278717:
    return 1;
L278721:
    return 2;
L278725:
    return 3;
L278729:
    return -1;
jump_278712:
    if (destination == 278713) goto L278713;
    if (destination == 278717) goto L278717;
    if (destination == 278721) goto L278721;
    if (destination == 278725) goto L278725;
    goto invalid_jump;
invalid_jump:
    stack->failed = 1;
    return -1;
}

int LiftGroup48(LiftStack *stack, int sp, int entry)
{
    if (entry == 276208) return Lift_276208(stack, sp);
    if (entry == 276269) return Lift_276269(stack, sp);
    if (entry == 276350) return Lift_276350(stack, sp);
    if (entry == 276433) return Lift_276433(stack, sp);
    if (entry == 276505) return Lift_276505(stack, sp);
    if (entry == 276586) return Lift_276586(stack, sp);
    if (entry == 276688) return Lift_276688(stack, sp);
    if (entry == 276783) return Lift_276783(stack, sp);
    if (entry == 276829) return Lift_276829(stack, sp);
    if (entry == 276889) return Lift_276889(stack, sp);
    if (entry == 277042) return Lift_277042(stack, sp);
    if (entry == 277125) return Lift_277125(stack, sp);
    if (entry == 277165) return Lift_277165(stack, sp);
    if (entry == 277347) return Lift_277347(stack, sp);
    if (entry == 277400) return Lift_277400(stack, sp);
    if (entry == 277695) return Lift_277695(stack, sp);
    if (entry == 277779) return Lift_277779(stack, sp);
    if (entry == 277976) return Lift_277976(stack, sp);
    if (entry == 278003) return Lift_278003(stack, sp);
    if (entry == 278124) return Lift_278124(stack, sp);
    if (entry == 278138) return Lift_278138(stack, sp);
    if (entry == 278201) return Lift_278201(stack, sp);
    if (entry == 278587) return Lift_278587(stack, sp);
    if (entry == 278692) return Lift_278692(stack, sp);
    stack->failed = 1;
    return -1;
}
