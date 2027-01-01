/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a0970 */
#define XI_TYPED
#include "sqmdParseSkinShapeTag_102a0970.h"
#include "SqinSkin_InitShapeData_1029a180.h"
#include "SqinSkin_PropagateValue38_1029a250.h"
#include "SqinSkin_ReleaseIfHasData_1029a710.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqinIOLoadSkinFile_102b0c90.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqshIOLoadByFormat_102b0630.h"

/* not converted yet: SqmdModel_AppendPair44 */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPair44_10279550.h"
#ifdef XI_STACK
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqmdModel_AppendPair44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqmdModel_AppendPair44(sp, ...) (SqmdModel_AppendPair44)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_in_file_sqmdModel_b */
#ifdef XI_JUDGE32
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#ifdef XI_STACK
#define SqmdModel_in_file_sqmdModel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define SqmdModel_in_file_sqmdModel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t SqmdModel_in_file_sqmdModel_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqmdModel_in_file_sqmdModel_b(sp, ...) (SqmdModel_in_file_sqmdModel_b)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_in_file_sqmdModel_c */
#ifdef XI_JUDGE32
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#ifdef XI_STACK
#define SqmdModel_in_file_sqmdModel_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define SqmdModel_in_file_sqmdModel_c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t SqmdModel_in_file_sqmdModel_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqmdModel_in_file_sqmdModel_c(sp, ...) (SqmdModel_in_file_sqmdModel_c)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModel_ptr_list_append */
#ifdef XI_JUDGE32
#include "sqmdModel_ptr_list_append_102799e0.h"
#ifdef XI_STACK
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void sqmdModel_ptr_list_append(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModel_ptr_list_append(sp, ...) (sqmdModel_ptr_list_append)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_AppendPairFlagged */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#ifdef XI_STACK
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqmdModel_AppendPairFlagged(uintptr_t, uintptr_t, uintptr_t);
#define SqmdModel_AppendPairFlagged(sp, ...) (SqmdModel_AppendPairFlagged)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_in_file_sqmdModel_d */
#ifdef XI_JUDGE32
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#ifdef XI_STACK
#define SqmdModel_in_file_sqmdModel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define SqmdModel_in_file_sqmdModel_d(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(SqmdModel_in_file_sqmdModel_d)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t SqmdModel_in_file_sqmdModel_d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqmdModel_in_file_sqmdModel_d(sp, ...) (SqmdModel_in_file_sqmdModel_d)(__VA_ARGS__)
#endif
/* not converted yet: SqMatrixConnect_SetIdentity */
#ifdef XI_JUDGE32
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) (SqMatrixConnect_SetIdentity)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqMatrixConnect_SetIdentity(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqmdParseSkinShapeTag(uint32_t pnx_entry, struct o_102a0970_1 *arg1, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-700)))
#define l_2b8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-696)))
#define l_2b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(uintptr_t *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10078260_v172 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(uintptr_t *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10278810_v151 *)(uintptr_t)(xi_my + (-576)))
#define l_200 (*(struct o_100da750_v752 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10010020_4 l_2bc;
    struct o_10010020_4 l_2b8;
    struct o_100013c0_t3 l_2b4;
    struct o_10010020_4 l_2b0;
    struct o_10010020_4 l_2ac;
    struct o_10010020_4 l_2a8;
    struct o_100013c0_t3 l_2a4;
    struct o_10010020_4 l_2a0;
    struct o_10010020_4 l_29c;
    struct o_10010020_4 l_298;
    struct o_10010020_4 l_294;
    struct o_10010020_4 l_290;
    struct o_10010020_4 l_28c;
    struct o_10010020_4 l_288;
    struct o_10010020_4 l_284;
    uintptr_t l_280;
    struct o_10010020_4 l_27c;
    struct o_100013c0_t3 l_278;
    struct o_100013c0_t3 l_274;
    struct o_100013c0_t3 l_270;
    struct o_10010020_4 l_26c;
    struct o_100013c0_t3 l_268;
    struct o_10078260_v172 l_264;
    struct o_100da750_v752 *l_260;
    struct o_100da750_v752 *l_25c;
    struct o_100da750_v752 *l_258;
    uintptr_t l_254;
    struct o_100da750_v752 *l_250;
    struct o_100da750_v752 *l_24c;
    struct o_10004ed0_0 l_248;
    struct o_10004eb0_0 l_244;
    struct o_10278810_v151 l_240;
    struct o_100da750_v752 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_280;
    uintptr_t loc_288;
    uintptr_t loc_28c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_100da750_v752 *t113;
    uintptr_t t114;
    struct o_100da750_v752 *t115;
    uintptr_t t116;
    struct o_100da750_v752 *t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    struct o_100da750_v752 *t121;
    struct o_100da750_v752 *t122;
    struct o_100da750_v752 *t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    void *t133;
    uintptr_t t134;
    struct o_100da750_v752 *t135;
    void *t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    struct o_100da750_v752 *t156;
    uintptr_t t157;
    void *t158;
    struct o_100da750_v752 *t159;
    uintptr_t t16;
    uint32_t t160;
    uintptr_t t161;
    uintptr_t t162;
    void *t163;
    uintptr_t t164;
    uint32_t t165;
    uintptr_t t166;
    uintptr_t *t167;
    uintptr_t t168;
    uintptr_t *t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t *t171;
    uintptr_t t172;
    uintptr_t *t173;
    uintptr_t t174;
    uintptr_t *t175;
    uintptr_t t176;
    uintptr_t *t177;
    uintptr_t t178;
    uintptr_t *t179;
    uintptr_t t18;
    uint32_t t180;
    void *t181;
    uintptr_t t182;
    uintptr_t t183;
    void *t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100da750_v752 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100da750_v752 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_100da750_v752 *t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100da750_v752 *t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_100da750_v752 *t71;
    uint32_t t72;
    uintptr_t t73;
    struct o_100da750_v752 *t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_100da750_v752 *t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_100da750_v752 *t82;
    uint32_t t83;
    uintptr_t t84;
    struct o_100da750_v752 *t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_100da750_v752 *t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_100da750_v752 *t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_100da750_v752 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_278.f_0;
            in_esi = l_274.f_0;
            in_ebp = l_270.f_0;
            *out_ebp = l_270.f_0;
            *out_edi = l_278.f_0;
            *out_esi = l_274.f_0;
            goto E_102a09b3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_278.f_0;
            in_esi = l_274.f_0;
            in_ebp = l_270.f_0;
            *out_ebp = l_270.f_0;
            *out_edi = l_278.f_0;
            *out_esi = l_274.f_0;
            goto E_102a09d6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a09f1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0a29;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0a3a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0a5d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0a71;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0a91;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0aa2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0ac5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0ad9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_280 = l_280;
            goto E_102a0af7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b1a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b2b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b4e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b5f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b82;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0b97;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bad;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bb7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bcd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bd7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0bf7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c0d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c17;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c2d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c37;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c4d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c57;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c6d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0c8d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0ca3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0cc3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0cdd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_288 = l_288.f_0;
            loc_280 = l_280;
            goto E_102a0cfb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0d08;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0d1d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0d7a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0d91;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0dcf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0de7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0df2;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0df6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e19;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e1d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e23;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e26;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e2a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e2e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0e31;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0eb3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0ec1;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0ec9;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0ed7;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0edf;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0eed;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0ef5;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0f03;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0f0b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0f19;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0f21;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_280 = l_280;
            goto E_102a0f2f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0f54;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102a0f74;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28c = l_28c.f_0;
            loc_288 = l_288.f_0;
            loc_280 = l_280;
            goto E_102a0f92;
        default:
            break;
    }
    l_26c.f_0 = in_ebx;
    l_270.f_0 = in_ebp;
    l_274.f_0 = in_esi;
    l_278.f_0 = in_edi;
    l_27c.f_0 = (uintptr_t)(&l_240);
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 3)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_268.f_0 + 3)) = (uint8_t)0u;
    l_264.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_268.f_0 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_240);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(SqMatrixConnect_SetIdentity((uintptr_t)(&l_240), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_280 = (uintptr_t)(&l_250);
    t3 = (XI_AT(-644) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_250), (*out_eax), &pnx_callee_eax, out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_102a09d6;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_102a09b3:;
    l_27c.f_0 = 0x3f8u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t6 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bd170);
    l_28c.f_0 = (uintptr_t)(&g_103bcb40);
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = in_ebx;
    loc_288 = (uintptr_t)(&g_103bd170);
    loc_28c = (uintptr_t)(&g_103bcb40);
L_102a0f92:;
E_102a0f92:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_288.f_0 = loc_288;
        t194 = sq_debug_printf(-656, loc_28c, &pnx_callee_eax, out_ecx, out_edx, loc_28c);
    }
    t195 = (*out_edx);
    *out_ebx = l_26c.f_0;
    *out_esi = l_274.f_0;
    *out_edi = l_278.f_0;
    *out_ebp = l_270.f_0;
    *out_edx = t195;
    return (uint32_t)t194 & 0xffffff00u;
L_102a09d6:;
E_102a09d6:;
    l_27c.f_0 = 3u;
    t9 = l_250;
    l_280 = (uintptr_t)t9;
    l_284.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t9;
    {
        l_278.f_0 = in_edi;
        l_274.f_0 = in_esi;
        l_270.f_0 = in_ebp;
        l_26c.f_0 = in_ebx;
        l_268.f_0 = l_268.f_0;
        l_264.f_0_4 = l_264.f_0_4;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t10 = ((XI_AT(-648) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t9, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_102a0a29;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a09f1:;
    l_27c.f_0 = 0x3f8u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = (uintptr_t)l_250;
    l_288.f_0 = t15;
    l_28c.f_0 = (uintptr_t)(&g_103bd170);
    l_290.f_0 = (uintptr_t)(&g_103bcb24);
    *out_eax = t15;
    *out_edx = t14;
    {
        l_28c.f_0 = (uintptr_t)(&g_103bd170);
        t16 = sq_debug_printf(-660, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t17 = (*out_edx);
    *out_ebx = l_26c.f_0;
    *out_esi = l_274.f_0;
    *out_edi = l_278.f_0;
    *out_ebp = l_270.f_0;
    *out_edx = t17;
    return (uint32_t)t16 & 0xffffff00u;
L_102a0a29:;
E_102a0a29:;
    l_27c.f_0 = (uintptr_t)(&l_25c);
    *out_eax = eax;
    t18 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_25c), (*out_eax), &pnx_callee_eax, out_ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        ecx = t19;
        goto L_102a0a5d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a0a3a:;
    l_27c.f_0 = 0x3f9u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t21 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bd160);
    l_28c.f_0 = (uintptr_t)(&g_103bcb40);
    eax = t21;
    ecx = t22;
    edx = t23;
    ebx = in_ebx;
    loc_288 = (uintptr_t)(&g_103bd160);
    loc_28c = (uintptr_t)(&g_103bcb40);
    goto L_102a0f92;
L_102a0a5d:;
E_102a0a5d:;
    l_27c.f_0 = 1u;
    t24 = l_25c;
    l_280 = (uintptr_t)t24;
    l_284.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t24;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        l_264.f_0_4 = l_264.f_0_4;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t25 = ((XI_AT(-648) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t24, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        eax = t25;
        edx = t27;
        goto L_102a0a91;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a0a71:;
    l_27c.f_0 = 0x3f9u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = (uintptr_t)l_25c;
    l_27c.f_0 = t30;
    l_280 = 1u;
    eax = t30;
    ecx = t28;
    edx = t29;
    loc_280 = 1u;
L_102a0af7:;
E_102a0af7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (SqmdModel_ItemKindName(loc_280, &pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    l_280 = t44;
    l_284.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_edx = t46;
    {
        l_280 = t44;
        t47 = sq_debug_printf(-648, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t48 = (*out_edx);
    *out_ebx = l_26c.f_0;
    *out_esi = l_274.f_0;
    *out_edi = l_278.f_0;
    *out_ebp = l_270.f_0;
    *out_edx = t48;
    return (uint32_t)t47 & 0xffffff00u;
L_102a0a91:;
E_102a0a91:;
    l_27c.f_0 = (uintptr_t)(&l_24c);
    *out_eax = eax;
    t31 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_24c), (*out_eax), &pnx_callee_eax, out_ecx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) != 0u)
    {
        eax = t31;
        ecx = t32;
        goto L_102a0ac5;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
E_102a0aa2:;
    l_27c.f_0 = 0x3fau;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t34 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bd14c);
    l_28c.f_0 = (uintptr_t)(&g_103bcb40);
    eax = t34;
    ecx = t35;
    edx = t36;
    ebx = in_ebx;
    loc_288 = (uintptr_t)(&g_103bd14c);
    loc_28c = (uintptr_t)(&g_103bcb40);
    goto L_102a0f92;
L_102a0ac5:;
E_102a0ac5:;
    l_27c.f_0 = 2u;
    t37 = l_24c;
    l_280 = (uintptr_t)t37;
    l_284.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t37;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        l_264.f_0_4 = l_264.f_0_4;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t38 = ((XI_AT(-648) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t37, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) != 0u)
    {
        eax = t38;
        edx = t40;
        goto L_102a0b1a;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a0ad9:;
    l_27c.f_0 = 0x3fau;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = (uintptr_t)l_24c;
    l_27c.f_0 = t43;
    l_280 = 2u;
    eax = t43;
    ecx = t41;
    edx = t42;
    loc_280 = 2u;
    goto L_102a0af7;
L_102a0b1a:;
E_102a0b1a:;
    l_27c.f_0 = (uintptr_t)(&l_258);
    *out_eax = eax;
    t49 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_258), (*out_eax), &pnx_callee_eax, out_ecx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (((uint8_t)t49) != 0u)
    {
        eax = t49;
        ecx = t50;
        goto L_102a0b4e;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
E_102a0b2b:;
    l_27c.f_0 = 0x3fbu;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t52 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bd0f0);
    l_28c.f_0 = (uintptr_t)(&g_103bc94c);
    eax = t52;
    ecx = t53;
    edx = t54;
    ebx = in_ebx;
    loc_288 = (uintptr_t)(&g_103bd0f0);
    loc_28c = (uintptr_t)(&g_103bc94c);
    goto L_102a0f92;
L_102a0b4e:;
E_102a0b4e:;
    l_27c.f_0 = (uintptr_t)(&l_254);
    *out_eax = eax;
    t55 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_254), (*out_eax), &pnx_callee_eax, out_ecx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) != 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_102a0b82;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a0b5f:;
    l_27c.f_0 = 0x3fcu;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t58 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bd140);
    l_28c.f_0 = (uintptr_t)(&g_103bc94c);
    eax = t58;
    ecx = t59;
    edx = t60;
    ebx = in_ebx;
    loc_288 = (uintptr_t)(&g_103bd140);
    loc_28c = (uintptr_t)(&g_103bc94c);
    goto L_102a0f92;
L_102a0b82:;
E_102a0b82:;
    l_27c.f_0 = (uintptr_t)(&l_260);
    *out_eax = (uintptr_t)(&l_260);
    t61 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_260), (*out_eax), &pnx_callee_eax, out_ecx));
    t62 = (*out_edx);
    if (((uint8_t)t61) == 0u)
    {
        edx = t62;
        goto L_102a0d1d;
    }
    eax = t61;
    edx = t62;
L_102a0b97:;
E_102a0b97:;
    l_27c.f_0 = (uintptr_t)(&g_103bcfbc);
    t63 = l_260;
    l_280 = (uintptr_t)t63;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t64 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)t63, (struct o_1010c590_v74 *)(&g_103bcfbc), (*out_eax), (*out_ebx), edx, (uintptr_t)t63, out_ecx, out_edx));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 != 0u)
    {
        eax = t64;
        ecx = t65;
        goto L_102a0bb7;
    }
    eax = t64;
    edx = t66;
E_102a0bad:;
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 3)) = (uint8_t)0xffu;
L_102a0d08:;
E_102a0d08:;
    l_27c.f_0 = (uintptr_t)(&l_260);
    *out_eax = eax;
    t108 = (XI_AT(-640) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_260), (*out_eax), &pnx_callee_eax, out_ecx));
    t109 = (*out_edx);
    if (((uint8_t)t108) != 0u)
    {
        eax = t108;
        edx = t109;
        goto L_102a0b97;
    }
    edx = t109;
L_102a0d1d:;
E_102a0d1d:;
    l_27c.f_0 = (uintptr_t)(&l_248);
    t113 = l_25c;
    l_280 = (uintptr_t)t113;
    l_284.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t113;
    ((XI_AT(-648) sqmdModelFindShapeByName((struct o_10279d30_0 *)arg1, t113, (struct o_10004eb0_0 *)(&l_248), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t114 = (*out_ecx);
    l_288.f_0 = (uintptr_t)(&l_244);
    t115 = l_24c;
    l_28c.f_0 = (uintptr_t)t115;
    l_290.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)t115;
    *out_ecx = t114;
    *out_edx = (uintptr_t)(&l_244);
    t116 = ((XI_AT(-660) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, t115, &l_244, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t117 = ((struct o_100da750_v752 *)(*out_ecx));
    t118 = (*out_edx);
    l_294.f_0 = 0u;
    l_298.f_0 = 0u;
    l_29c.f_0 = 0u;
    *out_edx = t118;
    t119 = SqmdModel_in_file_sqmdModel_d(-672, (uintptr_t)t117, 0u, 0u, 0u, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t120 = (*out_edx);
    t121 = l_258;
    l_27c.f_0 = (uintptr_t)t121;
    *out_ecx = (uintptr_t)t121;
    {
        pnx_callee_eax = (*out_eax);
        t122 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_100da750_v752 *)pnx_callee_eax));
    }
    t123 = ((struct o_100da750_v752 *)(*out_ecx));
    l_280 = (uintptr_t)t122;
    l_284.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    SqmdModel_in_file_sqmdModel_d(-648, (uintptr_t)t123, (uintptr_t)(&l_200), (uintptr_t)t122, l_27c.f_0, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&l_200);
    *out_edi = t116;
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t125;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t124;
        t126 = ((XI_AT(-652) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), in_cf, in_df, (*out_edi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if (((uint8_t)t126) == 0u)
    {
        eax = t126;
        ecx = t127;
        edx = t128;
        ebx = in_ebx;
        goto L_102a0f74;
    }
    eax = t126;
    edx = t128;
    edi = t116;
E_102a0d7a:;
    l_27c.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_200);
        t129 = ((XI_AT(-640) sqshIOLoadByFormat(&l_200, in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t130 = (*out_ecx);
    t131 = (*out_edx);
    if (t129 == 0)
    {
        eax = t129;
        ecx = t130;
        edx = t131;
        ebx = t129;
        goto L_102a0f74;
    }
    eax = t129;
    ecx = t130;
    edx = t131;
    ebx = t129;
E_102a0d91:;
    l_27c.f_0 = 0u;
    l_280 = 0u;
    l_284.f_0 = 0u;
    *out_eax = eax;
    t132 = SqmdModel_in_file_sqmdModel_d(-648, (uintptr_t)((void *)ecx), 0u, 0u, 0u, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t133 = ((void *)(*out_ecx));
    t134 = l_254;
    l_27c.f_0 = t134;
    *out_ecx = (uintptr_t)t133;
    *out_edx = t134;
    {
        pnx_callee_eax = (*out_eax);
        t135 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_100da750_v752 *)pnx_callee_eax));
    }
    t136 = ((void *)(*out_ecx));
    t137 = (*out_edx);
    l_280 = (uintptr_t)t135;
    l_284.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t137;
    t138 = SqmdModel_in_file_sqmdModel_d(-648, (uintptr_t)t136, (uintptr_t)(&l_200), (uintptr_t)t135, l_27c.f_0, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t139 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&l_200);
    *out_edi = edi;
    *out_edx = t139;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_200);
        t140 = ((XI_AT(-652) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), in_cf, in_df, (*out_edi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t141 = (*out_ecx);
    t142 = (*out_edx);
    if (((uint8_t)t140) == 0u)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        goto L_102a0f54;
    }
    eax = t140;
    ecx = t141;
E_102a0dcf:;
    l_27c.f_0 = (uintptr_t)(&l_200);
    l_280 = edi;
    *out_eax = (uintptr_t)((struct o_102a0970_v869 *)eax);
    *out_edx = (uintptr_t)(&l_200);
    {
        pnx_callee_eax = (uintptr_t)((struct o_102a0970_v869 *)(*out_eax));
        t143 = (XI_AT(-644) sqinIOLoadSkinFile(0u, ((void *)ecx), (uintptr_t)(&l_200), 0u, in_cf, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1027b630_v4 *)(*out_ebx), (*out_edi), (struct o_102b0c90_16 *)(*out_esi), (struct o_1027b630_v4 *)edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t144 = (*out_ecx);
    t145 = (*out_edx);
    if (t143 == 0)
    {
        eax = t143;
        ecx = t144;
        edx = t145;
        goto L_102a0f54;
    }
    eax = t143;
    ebp = t143;
E_102a0de7:;
    if ((*((uint8_t *)((unsigned char *)&l_268.f_0 + 2))) == 0u)
    {
        edi = ((struct o_1004e3a0_0 *)ebx)->f_34;
        goto L_102a0e19;
    }
    edi = ((struct o_1004e3a0_0 *)ebx)->f_34;
E_102a0df2:;
    ecx = 0u;
L_102a0e26:;
E_102a0e26:;
    if (edi != 0)
    {
    E_102a0e2e:;
        eax = ((struct o_10055780_v108 *)edi)->f_54;
    }
    else
    {
    E_102a0e2a:;
        eax = 0u;
    }
L_102a0e31:;
E_102a0e31:;
    l_27c.f_0 = 0xffffffe0u;
    l_280 = (uintptr_t)(&l_240);
    l_284.f_0 = (uintptr_t)((struct o_10001e70_v187 *)ecx);
    l_288.f_0 = (uintptr_t)((struct o_10001e70_v187 *)eax);
    t146 = ((struct o_100446a0_v234 *)edi)->f_14;
    l_28c.f_0 = t146;
    l_290.f_0 = (uintptr_t)((struct o_102a0970_v908 *)ebp);
    *out_eax = t146;
    *out_ecx = (uintptr_t)((struct o_10001e70_v187 *)ecx);
    *out_edx = (uintptr_t)(&l_240);
    t147 = (XI_AT(-660) SqinSkin_InitShapeData(((struct o_10001e70_v187 *)ecx), (uintptr_t)(&l_240), 0xffffffe0u, (struct o_1029a180_3 *)((struct o_102a0970_v908 *)ebp), t146, ((struct o_10001e70_v187 *)eax), in_df, (*out_ebp), (*out_ebx), out_ecx, (*out_eax)));
    t148 = (*out_ecx);
    t149 = (*out_edx);
    l_294.f_0 = (uintptr_t)((struct o_102a0970_v908 *)ebp);
    *out_ecx = t148;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t149;
        t150 = (XI_AT(-664) SqinSkin_ReleaseIfHasData((struct o_1029a710_0 *)((struct o_102a0970_v908 *)ebp), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, &pnx_callee_eax, out_ecx, out_edx));
    }
    t151 = (*out_ecx);
    t152 = (*out_edx);
    l_298.f_0 = (uintptr_t)((struct o_100446a0_v234 *)edi);
    l_29c.f_0 = (uintptr_t)((struct o_102a0970_v908 *)ebp);
    *out_edx = t152;
    t153 = SqinSkin_PropagateValue38((struct o_1029a250_0 *)((struct o_102a0970_v908 *)ebp), (uintptr_t)((struct o_100446a0_v234 *)edi), out_ecx, (*out_eax));
    t154 = (*out_edx);
    t155 = arg1->f_58;
    l_2a0.f_0 = t155;
    l_2a4.f_0 = 3u;
    t156 = l_250;
    l_2a8.f_0 = (uintptr_t)t156;
    l_2ac.f_0 = (uintptr_t)arg1;
    t157 = (sqmdModel_ptr_list_append(-688, (uintptr_t)t156, t155, (uintptr_t)arg1, (uintptr_t)t156, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t158 = ((void *)(*out_ecx));
    l_2b0.f_0 = t155;
    l_2b4.f_0 = 3u;
    t159 = l_258;
    l_2b8.f_0 = (uintptr_t)t159;
    l_2bc.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)t159;
    ((uint32_t)SqmdModel_in_file_sqmdModel_c(-704, (uintptr_t)t158, t155, (uintptr_t)arg1, (uintptr_t)t159, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_ecx, out_edx));
    t160 = (uint32_t)(*out_edx);
    t161 = arg1->f_44;
    l_27c.f_0 = t161;
    l_280 = 2u;
    t162 = l_254;
    l_284.f_0 = t162;
    l_288.f_0 = (uintptr_t)arg1;
    ((uint32_t)SqmdModel_in_file_sqmdModel_c(-652, t162, t161, (uintptr_t)arg1, t162, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_ecx, out_edx));
    t163 = ((void *)(*out_ecx));
    l_28c.f_0 = 0xffu;
    t164 = l_248.f_0;
    l_290.f_0 = t164;
    l_294.f_0 = (uintptr_t)(&l_240);
    l_298.f_0 = ebx;
    l_29c.f_0 = (uintptr_t)arg1;
    *out_edx = t164;
    ((uint32_t)SqmdModel_in_file_sqmdModel_b(-672, (uintptr_t)t163, t164, 0xffu, (uintptr_t)arg1, ebx, (uintptr_t)(&l_240), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t165 = (uint32_t)(*out_edx);
    t166 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)t155)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)t155)] >> 8u) | 4u))) << 8u);
    t167 = arg1->f_54;
    t167[(int32_t)((uint32_t)t155)] = t166;
    if ((*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 3))) == 0u)
    {
        eax = ((uint32_t)((uintptr_t)(&t167[(int32_t)((uint32_t)t155)]) & 0xffffff00u)) | (*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 3)));
        ecx = t166;
        edx = t165;
        edi = t155;
    }
    else
    {
        edi = t155;
    E_102a0eb3:;
        t168 = (uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] | 0x40u;
        t169 = arg1->f_54;
        t169[(int32_t)((uint32_t)edi)] = t168;
        eax = (uintptr_t)(&t169[(int32_t)((uint32_t)edi)]);
        ecx = t168;
        edx = (uintptr_t)t169;
    }
E_102a0ec1:;
    if ((*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 1))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 1)));
    }
    else
    {
    E_102a0ec9:;
        t170 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] | 0x80u));
        t171 = arg1->f_54;
        t171[(int32_t)((uint32_t)edi)] = t170;
        eax = (uintptr_t)(&t171[(int32_t)((uint32_t)edi)]);
        ecx = t170;
    }
E_102a0ed7:;
    if ((*((uint8_t *)((unsigned char *)&l_268.f_0 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_268.f_0 + 3)));
    }
    else
    {
    E_102a0edf:;
        t172 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] >> 8u) | 8u))) << 8u);
        t173 = arg1->f_54;
        t173[(int32_t)((uint32_t)edi)] = t172;
        eax = (uintptr_t)(&t173[(int32_t)((uint32_t)edi)]);
        ecx = t172;
    }
E_102a0eed:;
    if (l_264.f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_264.f_0_1;
    }
    else
    {
    E_102a0ef5:;
        t174 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] >> 8u) | 0x20u))) << 8u);
        t175 = arg1->f_54;
        t175[(int32_t)((uint32_t)edi)] = t174;
        eax = (uintptr_t)(&t175[(int32_t)((uint32_t)edi)]);
        ecx = t174;
        edx = (uintptr_t)t175;
    }
E_102a0f03:;
    if ((*((uint8_t *)((unsigned char *)&l_268.f_0 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_268.f_0 + 2)));
    }
    else
    {
    E_102a0f0b:;
        t176 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] >> 8u) | 0x10u))) << 8u);
        t177 = arg1->f_54;
        t177[(int32_t)((uint32_t)edi)] = t176;
        eax = (uintptr_t)(&t177[(int32_t)((uint32_t)edi)]);
        ecx = t176;
    }
E_102a0f19:;
    if ((*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_264.f_0_4 + 2)));
    }
    else
    {
    E_102a0f21:;
        t178 = (uint32_t)arg1->f_54[(int32_t)((uint32_t)edi)] | 0x10u;
        t179 = arg1->f_54;
        t179[(int32_t)((uint32_t)edi)] = t178;
        eax = (uintptr_t)(&t179[(int32_t)((uint32_t)edi)]);
        ecx = t178;
    }
E_102a0f2f:;
    l_27c.f_0 = ebp;
    l_280 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        t180 = ((uint32_t)SqmdModel_AppendPair44(-644, (uintptr_t)((void *)ecx), (uintptr_t)arg1, ebp, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_edx));
    }
    t181 = ((void *)(*out_ecx));
    t182 = (*out_edx);
    l_284.f_0 = ebx;
    l_288.f_0 = (uintptr_t)arg1;
    *out_edx = t182;
    {
        l_280 = (uintptr_t)arg1;
        t183 = SqmdModel_AppendPairFlagged(-652, (uintptr_t)t181, (uintptr_t)arg1, ebx);
    }
    t184 = ((void *)(*out_ecx));
    t185 = (*out_edx);
    l_28c.f_0 = ebp;
    l_290.f_0 = (uintptr_t)arg1;
    *out_edx = t185;
    {
        l_288.f_0 = (uintptr_t)arg1;
        t186 = SqmdModel_AppendPairFlagged(-660, (uintptr_t)t184, (uintptr_t)arg1, ebp);
    }
    t187 = (*out_edx);
    *out_ebx = l_26c.f_0;
    *out_esi = l_274.f_0;
    *out_edi = l_278.f_0;
    *out_ebp = l_270.f_0;
    *out_edx = t187;
    return ((uint32_t)t186 & 0xffffff00u) | ((uint8_t)((uint32_t)t186 | 0xffu));
L_102a0bb7:;
E_102a0bb7:;
    l_27c.f_0 = (uintptr_t)(&g_103bcfb0);
    t67 = l_260;
    l_280 = (uintptr_t)t67;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t68 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcfb0), (*out_eax), (*out_ebx), (uintptr_t)t67, (uintptr_t)t67, out_ecx, out_edx));
    }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0u)
    {
        ecx = t69;
        edx = t70;
        goto L_102a0bd7;
    }
    eax = t68;
    edx = t70;
E_102a0bcd:;
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 1)) = (uint8_t)0xffu;
    goto L_102a0d08;
L_102a0bd7:;
E_102a0bd7:;
    l_27c.f_0 = (uintptr_t)(&g_103bcfa8);
    t71 = l_260;
    l_280 = (uintptr_t)t71;
    *out_eax = (uintptr_t)t71;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t72 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcfa8), (*out_eax), (*out_ebx), edx, (uintptr_t)t71, out_ecx, out_edx));
    }
    t73 = (*out_edx);
    if (t72 != 0u)
    {
        eax = t72;
        edx = t73;
        goto L_102a0bf7;
    }
    eax = t72;
    edx = t73;
E_102a0bed:;
    *((uint8_t *)((unsigned char *)&l_268.f_0 + 3)) = (uint8_t)0xffu;
    goto L_102a0d08;
L_102a0bf7:;
E_102a0bf7:;
    l_27c.f_0 = (uintptr_t)(&g_103bcfa0);
    t74 = l_260;
    l_280 = (uintptr_t)t74;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t75 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)t74, (struct o_1010c590_v74 *)(&g_103bcfa0), (*out_eax), (*out_ebx), edx, (uintptr_t)t74, out_ecx, out_edx));
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (t75 != 0u)
    {
        eax = t75;
        ecx = t76;
        goto L_102a0c17;
    }
    eax = t75;
    edx = t77;
E_102a0c0d:;
    l_264.f_0_1 = (uint8_t)0xffu;
    goto L_102a0d08;
L_102a0c17:;
E_102a0c17:;
    l_27c.f_0 = (uintptr_t)(&g_103bcf94);
    t78 = l_260;
    l_280 = (uintptr_t)t78;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t79 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcf94), (*out_eax), (*out_ebx), (uintptr_t)t78, (uintptr_t)t78, out_ecx, out_edx));
    }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (t79 != 0u)
    {
        ecx = t80;
        edx = t81;
        goto L_102a0c37;
    }
    eax = t79;
    edx = t81;
E_102a0c2d:;
    *((uint8_t *)((unsigned char *)&l_268.f_0 + 2)) = (uint8_t)0xffu;
    goto L_102a0d08;
L_102a0c37:;
E_102a0c37:;
    l_27c.f_0 = (uintptr_t)(&g_103bcf88);
    t82 = l_260;
    l_280 = (uintptr_t)t82;
    *out_eax = (uintptr_t)t82;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t83 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcf88), (*out_eax), (*out_ebx), edx, (uintptr_t)t82, out_ecx, out_edx));
    }
    t84 = (*out_edx);
    if (t83 != 0u)
    {
        eax = t83;
        edx = t84;
        goto L_102a0c57;
    }
    eax = t83;
    edx = t84;
E_102a0c4d:;
    *((uint8_t *)((unsigned char *)&l_264.f_0_4 + 2)) = (uint8_t)0xffu;
    goto L_102a0d08;
L_102a0c57:;
E_102a0c57:;
    l_27c.f_0 = (uintptr_t)(&g_103bcf80);
    t85 = l_260;
    l_280 = (uintptr_t)t85;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t86 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)t85, (struct o_1010c590_v74 *)(&g_103bcf80), (*out_eax), (*out_ebx), edx, (uintptr_t)t85, out_ecx, out_edx));
    }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (t86 != 0u)
    {
        eax = t86;
        ecx = t87;
        goto L_102a0c8d;
    }
    eax = t86;
    ecx = t87;
    edx = t88;
E_102a0c6d:;
    l_27c.f_0 = 0x404u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t89 = sq_debug_printf(-648, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bcfa8);
    l_28c.f_0 = (uintptr_t)(&g_103bcf80);
    eax = t89;
    ecx = t90;
    edx = t91;
    loc_28c = (uintptr_t)(&g_103bcf80);
L_102a0cfb:;
E_102a0cfb:;
    l_290.f_0 = (uintptr_t)(&g_103bcf48);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28c.f_0 = loc_28c;
        t106 = sq_debug_printf(-660, (uintptr_t)(&g_103bcf48), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf48));
    }
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
    goto L_102a0d08;
L_102a0c8d:;
E_102a0c8d:;
    l_27c.f_0 = (uintptr_t)(&g_103bcf78);
    t92 = l_260;
    l_280 = (uintptr_t)t92;
    *out_eax = eax;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t93 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcf78), (*out_eax), (*out_ebx), (uintptr_t)t92, (uintptr_t)t92, out_ecx, out_edx));
    }
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        ecx = t94;
        edx = t95;
        goto L_102a0cc3;
    }
    eax = t93;
    ecx = t94;
    edx = t95;
E_102a0ca3:;
    l_27c.f_0 = 0x405u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t96 = sq_debug_printf(-648, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bcfa8);
    l_28c.f_0 = (uintptr_t)(&g_103bcf78);
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_28c = (uintptr_t)(&g_103bcf78);
    goto L_102a0cfb;
L_102a0cc3:;
E_102a0cc3:;
    l_27c.f_0 = (uintptr_t)(&g_103bcf6c);
    t99 = l_260;
    l_280 = (uintptr_t)t99;
    *out_eax = (uintptr_t)t99;
    {
        l_278.f_0 = l_278.f_0;
        l_274.f_0 = l_274.f_0;
        l_270.f_0 = l_270.f_0;
        l_26c.f_0 = l_26c.f_0;
        l_268.f_0 = l_268.f_0;
        t100 = (uint32_t)(XI_AT(-644) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcf6c), (*out_eax), (*out_ebx), edx, (uintptr_t)t99, out_ecx, out_edx));
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != 0u)
    {
        eax = t100;
        ecx = t101;
        edx = t102;
        goto L_102a0df6;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
E_102a0cdd:;
    l_27c.f_0 = 0x406u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t103 = sq_debug_printf(-648, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    l_288.f_0 = (uintptr_t)(&g_103bcf94);
    l_28c.f_0 = (uintptr_t)(&g_103bcf6c);
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_28c = (uintptr_t)(&g_103bcf6c);
    goto L_102a0cfb;
L_102a0df6:;
E_102a0df6:;
    l_27c.f_0 = 0x408u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t110 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t111 = (*out_ecx);
    t112 = (uintptr_t)l_260;
    l_288.f_0 = t112;
    l_28c.f_0 = (uintptr_t)(&g_103bd11c);
    eax = t110;
    ecx = t111;
    edx = t112;
    ebx = in_ebx;
    loc_288 = t112;
    loc_28c = (uintptr_t)(&g_103bd11c);
    goto L_102a0f92;
L_102a0e19:;
E_102a0e19:;
    if (edi != 0)
    {
        goto L_102a0e23;
    }
E_102a0e1d:;
    eax = 0u;
    ecx = 0u;
    goto L_102a0e31;
L_102a0e23:;
E_102a0e23:;
    ecx = ((struct o_100412b0_v748 *)edi)->f_58;
    goto L_102a0e26;
L_102a0f54:;
E_102a0f54:;
    l_27c.f_0 = 0x41fu;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        t188 = sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t189 = (*out_ecx);
    t190 = l_254;
    l_288.f_0 = t190;
    l_28c.f_0 = (uintptr_t)(&g_103bd0fc);
    eax = t188;
    ecx = t189;
    edx = t190;
    loc_288 = t190;
    loc_28c = (uintptr_t)(&g_103bd0fc);
    goto L_102a0f92;
L_102a0f74:;
E_102a0f74:;
    l_27c.f_0 = 0x416u;
    l_280 = (uintptr_t)(&g_103bc974);
    l_284.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_280 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-648, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t191 = (*out_ecx);
    t192 = (*out_edx);
    t193 = (uintptr_t)l_258;
    l_288.f_0 = t193;
    l_28c.f_0 = (uintptr_t)(&g_103bcf08);
    eax = t193;
    ecx = t191;
    edx = t192;
    loc_288 = t193;
    loc_28c = (uintptr_t)(&g_103bcf08);
    goto L_102a0f92;
    return 0u;
}

#undef SqmdModel_AppendPair44
#undef SqmdModel_in_file_sqmdModel_b
#undef SqmdModel_in_file_sqmdModel_c
#undef sqmdModel_ptr_list_append
#undef SqmdModel_AppendPairFlagged
#undef SqmdModel_in_file_sqmdModel_d
#undef SqMatrixConnect_SetIdentity
#undef sq_debug_printf
#undef l_200
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_2a8
#undef l_2ac
#undef l_2b0
#undef l_2b4
#undef l_2b8
#undef l_2bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseSkinShapeTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) sqmdParseSkinShapeTag(((a0) == 0x102a09b3u ? 1u : (a0) == 0x102a09d6u ? 2u : (a0) == 0x102a09f1u ? 3u : (a0) == 0x102a0a29u ? 4u : (a0) == 0x102a0a3au ? 5u : (a0) == 0x102a0a5du ? 6u : (a0) == 0x102a0a71u ? 7u : (a0) == 0x102a0a91u ? 8u : (a0) == 0x102a0aa2u ? 9u : (a0) == 0x102a0ac5u ? 10u : (a0) == 0x102a0ad9u ? 11u : (a0) == 0x102a0af7u ? 12u : (a0) == 0x102a0b1au ? 13u : (a0) == 0x102a0b2bu ? 14u : (a0) == 0x102a0b4eu ? 15u : (a0) == 0x102a0b5fu ? 16u : (a0) == 0x102a0b82u ? 17u : (a0) == 0x102a0b97u ? 18u : (a0) == 0x102a0badu ? 19u : (a0) == 0x102a0bb7u ? 20u : (a0) == 0x102a0bcdu ? 21u : (a0) == 0x102a0bd7u ? 22u : (a0) == 0x102a0bedu ? 23u : (a0) == 0x102a0bf7u ? 24u : (a0) == 0x102a0c0du ? 25u : (a0) == 0x102a0c17u ? 26u : (a0) == 0x102a0c2du ? 27u : (a0) == 0x102a0c37u ? 28u : (a0) == 0x102a0c4du ? 29u : (a0) == 0x102a0c57u ? 30u : (a0) == 0x102a0c6du ? 31u : (a0) == 0x102a0c8du ? 32u : (a0) == 0x102a0ca3u ? 33u : (a0) == 0x102a0cc3u ? 34u : (a0) == 0x102a0cddu ? 35u : (a0) == 0x102a0cfbu ? 36u : (a0) == 0x102a0d08u ? 37u : (a0) == 0x102a0d1du ? 38u : (a0) == 0x102a0d7au ? 39u : (a0) == 0x102a0d91u ? 40u : (a0) == 0x102a0dcfu ? 41u : (a0) == 0x102a0de7u ? 42u : (a0) == 0x102a0df2u ? 43u : (a0) == 0x102a0df6u ? 44u : (a0) == 0x102a0e19u ? 45u : (a0) == 0x102a0e1du ? 46u : (a0) == 0x102a0e23u ? 47u : (a0) == 0x102a0e26u ? 48u : (a0) == 0x102a0e2au ? 49u : (a0) == 0x102a0e2eu ? 50u : (a0) == 0x102a0e31u ? 51u : (a0) == 0x102a0eb3u ? 52u : (a0) == 0x102a0ec1u ? 53u : (a0) == 0x102a0ec9u ? 54u : (a0) == 0x102a0ed7u ? 55u : (a0) == 0x102a0edfu ? 56u : (a0) == 0x102a0eedu ? 57u : (a0) == 0x102a0ef5u ? 58u : (a0) == 0x102a0f03u ? 59u : (a0) == 0x102a0f0bu ? 60u : (a0) == 0x102a0f19u ? 61u : (a0) == 0x102a0f21u ? 62u : (a0) == 0x102a0f2fu ? 63u : (a0) == 0x102a0f54u ? 64u : (a0) == 0x102a0f74u ? 65u : (a0) == 0x102a0f92u ? 66u : 0u), (struct o_102a0970_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
