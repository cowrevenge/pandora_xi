/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029d3e0 */
#define XI_TYPED
#include "sqmdParseTextureTag_1029d3e0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseFloat_102afce0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseTextureTag_step_sqimImageNew_10298dc0.h"
#include "sqrdTextureNew_10298b50.h"

/* not converted yet: sqmdParseTextureTag_in_file_sqmdModel */
#ifdef XI_JUDGE32
#include "sqmdParseTextureTag_in_file_sqmdModel_10279470.h"
#ifdef XI_STACK
#define sqmdParseTextureTag_in_file_sqmdModel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (sqmdParseTextureTag_in_file_sqmdModel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define sqmdParseTextureTag_in_file_sqmdModel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (sqmdParseTextureTag_in_file_sqmdModel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqmdParseTextureTag_in_file_sqmdModel(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sqmdParseTextureTag_in_file_sqmdModel(sp, ...) (sqmdParseTextureTag_in_file_sqmdModel)(__VA_ARGS__)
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
/* not converted yet: sqrdTextureFind */
#ifdef XI_JUDGE32
#include "sqrdTextureFind_10298cb0.h"
#ifdef XI_STACK
#define sqrdTextureFind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqrdTextureFind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define sqrdTextureFind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqrdTextureFind)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t sqrdTextureFind(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqrdTextureFind(sp, ...) (sqrdTextureFind)(__VA_ARGS__)
#endif
uint32_t sqmdParseTextureTag(uint32_t pnx_entry, void *self, struct o_1029d3e0_2 *arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_1028e370_v20 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_234 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10002780_0 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(void **)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_10298cb0_15 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10010020_4 l_234;
    struct o_10010020_4 l_230;
    struct o_10010020_4 l_22c;
    struct o_10010020_4 l_228;
    struct o_10010020_4 l_224;
    struct o_10010020_4 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_100da750_v752 *l_214;
    struct o_100da750_v752 *l_210;
    struct o_100da750_v752 *l_20c;
    struct o_10002780_0 l_208;
    void *l_204;
    struct o_10298cb0_15 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    void *t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100da750_v752 *t26;
    uint32_t t27;
    struct o_100da750_v752 *t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    void *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_100da750_v752 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_10298560_v14 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    void *t53;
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
    uintptr_t t63;
    uintptr_t t64;
    struct o_100da750_v752 *t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    void *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_10298dc0_v67 *t85;
    void *t86;
    uint32_t t87;
    uintptr_t t88;
    void *t89;
    struct o_100da750_v752 *t9;
    uintptr_t t90;
    void *t91;
    uintptr_t t92;
    struct o_100da750_v752 *t93;
    void *t94;
    uint32_t t95;
    void *t96;
    uint32_t t97;
    void *t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_21c.f_0;
            in_esi = l_218.f_0;
            *out_edi = l_21c.f_0;
            *out_esi = l_218.f_0;
            goto E_1029d401;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_21c.f_0;
            in_esi = l_218.f_0;
            *out_edi = l_21c.f_0;
            *out_esi = l_218.f_0;
            goto E_1029d432;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d44d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d483;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d494;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d4c5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d4df;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d4f0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d521;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d55c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d565;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d572;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d588;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d5b9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d5ea;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d604;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d615;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d646;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d657;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d688;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d691;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d6a2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d6b6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d6d2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d6e2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1029d6fe;
        default:
            break;
    }
    l_218.f_0 = in_esi;
    l_21c.f_0 = in_edi;
    l_220.f_0 = (uintptr_t)(&l_20c);
    l_214 = 0;
    *out_eax = (uintptr_t)(&l_20c);
    t1 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_20c), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029d432;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029d401:;
    l_220.f_0 = 0x1a4u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bcb5c);
    l_230.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t6;
    {
        l_22c.f_0 = (uintptr_t)(&g_103bcb5c);
        t7 = sq_debug_printf(-564, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_1029d432:;
E_1029d432:;
    l_220.f_0 = 0u;
    t9 = l_20c;
    l_224.f_0 = (uintptr_t)t9;
    l_228.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t9;
    *out_edx = (uint32_t)edx;
    {
        l_21c.f_0 = in_edi;
        l_218.f_0 = in_esi;
        l_214 = 0;
        l_210 = l_210;
        l_20c = l_20c;
        l_208.f_0 = l_208.f_0;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t10 = ((XI_AT(-556) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t9, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_1029d483;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1029d44d:;
    l_220.f_0 = 0x1a4u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t13 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (uintptr_t)l_20c;
    l_22c.f_0 = t15;
    l_230.f_0 = (uintptr_t)(&g_103bcb5c);
    l_234.f_0 = (uintptr_t)(&g_103bcb24);
    *out_edx = t15;
    {
        l_230.f_0 = (uintptr_t)(&g_103bcb5c);
        t16 = sq_debug_printf(-568, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t17 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t17;
    return (uint32_t)t16 & 0xffffff00u;
L_1029d483:;
E_1029d483:;
    l_220.f_0 = (uintptr_t)(&l_210);
    *out_eax = (uintptr_t)(&l_210);
    t18 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_210), (*out_eax), &pnx_callee_eax, out_ecx));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_1029d4c5;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1029d494:;
    l_220.f_0 = 0x1a5u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t21 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bcb14);
    l_230.f_0 = (uintptr_t)(&g_103bc94c);
    *out_edx = t23;
    {
        l_22c.f_0 = (uintptr_t)(&g_103bcb14);
        t24 = sq_debug_printf(-564, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t25 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_1029d4c5:;
E_1029d4c5:;
    l_220.f_0 = (uintptr_t)(&g_103905fc);
    t26 = l_210;
    l_224.f_0 = (uintptr_t)t26;
    *out_eax = eax;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214 = l_214;
        l_210 = l_210;
        l_20c = l_20c;
        t27 = (uint32_t)(XI_AT(-552) sqScript_TokenEquals((uintptr_t)t26, (struct o_1010c590_v74 *)(&g_103905fc), (*out_eax), reg_ebx, edx, (uintptr_t)t26, out_ecx, out_edx));
    }
    t28 = ((struct o_100da750_v752 *)(*out_ecx));
    t29 = (uint32_t)(*out_edx);
    if (t27 != 0u)
    {
        ecx = (uintptr_t)t28;
        edx = t29;
        goto L_1029d5ea;
    }
    eax = t27;
    ecx = (uintptr_t)t28;
E_1029d4df:;
    l_220.f_0 = (uintptr_t)(&l_214);
    *out_eax = eax;
    t30 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_214), (*out_eax), &pnx_callee_eax, out_ecx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1029d521;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_1029d4f0:;
    l_220.f_0 = 0x1a8u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t33 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bcb04);
    l_230.f_0 = (uintptr_t)(&g_103bc94c);
    *out_edx = t35;
    {
        l_22c.f_0 = (uintptr_t)(&g_103bcb04);
        t36 = sq_debug_printf(-564, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t37 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t37;
    return (uint32_t)t36 & 0xffffff00u;
L_1029d521:;
E_1029d521:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-544) sqrdTextureNew(reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    l_220.f_0 = 0u;
    l_224.f_0 = 0u;
    l_228.f_0 = 0u;
    *out_edx = t40;
    SqmdModel_in_file_sqmdModel_d(-556, (uintptr_t)t39, 0u, 0u, 0u, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = (uintptr_t)l_214;
    l_220.f_0 = t43;
    *out_eax = t43;
    *out_edx = t42;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_100da750_v752 *)pnx_callee_eax));
    }
    t45 = (*out_edx);
    l_224.f_0 = (uintptr_t)t44;
    l_228.f_0 = (uintptr_t)(&l_200);
    t46 = SqmdModel_in_file_sqmdModel_d(-556, (uintptr_t)(&l_200), (uintptr_t)(&l_200), (uintptr_t)t44, l_220.f_0, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx);
    t47 = (*out_ecx);
    l_22c.f_0 = (uintptr_t)(&l_200);
    *out_edi = t38;
    *out_edx = (uintptr_t)(&l_200);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t47;
        t48 = ((XI_AT(-560) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), 0u, in_df, (*out_edi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = ((struct o_10298560_v14 *)(*out_ecx));
    t50 = (*out_edx);
    if (((uint8_t)t48) == 0u)
    {
        eax = t48;
        ecx = (uintptr_t)t49;
        edx = t50;
        goto L_1029d5b9;
    }
    eax = t48;
    ecx = (uintptr_t)t49;
    edx = t50;
    edi = t38;
E_1029d55c:;
    if (g_109a2795 == 0u)
    {
        goto L_1029d572;
    }
E_1029d565:;
    t51 = (((struct o_10298dc0_v67 *)edi)->f_20 & 0xffffff00u) | ((uint8_t)(((struct o_10298dc0_v67 *)edi)->f_20 | 8u));
    ((struct o_10298dc0_v67 *)edi)->f_20 = t51;
L_1029d6b6:;
E_1029d6b6:;
    t92 = (uintptr_t)arg1->f_24;
    l_220.f_0 = t92;
    l_224.f_0 = 0u;
    t93 = l_20c;
    l_228.f_0 = (uintptr_t)t93;
    l_22c.f_0 = (uintptr_t)arg1;
    *out_edx = t92;
    (sqmdModel_ptr_list_append(-560, (uintptr_t)((void *)ecx), t92, (uintptr_t)arg1, (uintptr_t)t93, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t94 = ((void *)(*out_ecx));
    t95 = (uint32_t)(*out_edx);
    if (l_214 == 0)
    {
        eax = (uintptr_t)l_214;
        ecx = (uintptr_t)t94;
        edx = t95;
    }
    else
    {
        eax = (uintptr_t)l_214;
        edx = t95;
    E_1029d6d2:;
        t96 = arg1->f_24;
        l_220.f_0 = (uintptr_t)t96;
        l_224.f_0 = 0u;
        l_228.f_0 = (uintptr_t)((struct o_100da750_v752 *)eax);
        l_22c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)((struct o_100da750_v752 *)eax);
        *out_edx = (uint32_t)edx;
        t97 = ((uint32_t)SqmdModel_in_file_sqmdModel_c(-560, (uintptr_t)t96, (uintptr_t)t96, (uintptr_t)arg1, (uintptr_t)((struct o_100da750_v752 *)eax), 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edx), (*out_esi), out_ecx, out_edx));
        t98 = ((void *)(*out_ecx));
        t99 = (uint32_t)(*out_edx);
        eax = t97;
        ecx = (uintptr_t)t98;
        edx = t99;
    }
E_1029d6e2:;
    l_220.f_0 = edi;
    l_224.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214 = l_214;
        sqmdParseTextureTag_in_file_sqmdModel(-552, (uintptr_t)((void *)ecx), (uintptr_t)arg1, edi, (*out_eax), reg_ebp, (*out_edi), (uint32_t)(*out_edx), (*out_esi), out_edx);
        t100 = 0u;
    }
    t101 = ((void *)(*out_ecx));
    t102 = (uint32_t)(*out_edx);
    l_228.f_0 = edi;
    l_22c.f_0 = (uintptr_t)arg1;
    *out_edx = t102;
    {
        l_224.f_0 = (uintptr_t)arg1;
        t103 = SqmdModel_AppendPairFlagged(-560, (uintptr_t)t101, (uintptr_t)arg1, edi);
    }
    t104 = (uint32_t)(*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t104;
    return ((uint32_t)t103 & 0xffffff00u) | ((uint8_t)((uint32_t)t103 | 0xffu));
L_1029d572:;
E_1029d572:;
    l_220.f_0 = (uintptr_t)(&l_200);
    l_224.f_0 = (uintptr_t)((struct o_1028e370_v20 *)edi);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10298cb0_15 *)(*out_eax));
        t52 = ((uint32_t)sqrdTextureFind(-552, 0x0u, (uintptr_t)((struct o_10298560_v14 *)ecx), (uintptr_t)((struct o_1028e370_v20 *)edi), (uintptr_t)(&l_200), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t53 = ((void *)(*out_ecx));
    t54 = (*out_edx);
    if (t52 == 0u)
    {
        ecx = (uintptr_t)t53;
        goto L_1029d6b6;
    }
    eax = t52;
    ecx = (uintptr_t)t53;
    edx = t54;
E_1029d588:;
    l_220.f_0 = 0x1b2u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t55 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t56 = (*out_edx);
    t57 = (uintptr_t)l_214;
    l_22c.f_0 = t57;
    l_230.f_0 = (uintptr_t)(&g_103bcae8);
    *out_edx = t56;
    {
        l_22c.f_0 = t57;
        t58 = sq_debug_printf(-564, (uintptr_t)(&g_103bcae8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcae8));
    }
    t59 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t59;
    return (uint32_t)t58 & 0xffffff00u;
L_1029d5b9:;
E_1029d5b9:;
    l_220.f_0 = 0x1b7u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t60 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t61 = (*out_ecx);
    t62 = (uintptr_t)l_214;
    l_22c.f_0 = t62;
    l_230.f_0 = (uintptr_t)(&g_103bcae8);
    *out_edx = t62;
    {
        l_22c.f_0 = t62;
        t63 = sq_debug_printf(-564, (uintptr_t)(&g_103bcae8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcae8));
    }
    t64 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t64;
    return (uint32_t)t63 & 0xffffff00u;
L_1029d5ea:;
E_1029d5ea:;
    l_220.f_0 = (uintptr_t)(&g_103bcae0);
    t65 = l_210;
    l_224.f_0 = (uintptr_t)t65;
    *out_eax = (uintptr_t)t65;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214 = l_214;
        l_210 = l_210;
        l_20c = l_20c;
        t66 = (uint32_t)(XI_AT(-552) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bcae0), (*out_eax), reg_ebx, edx, (uintptr_t)t65, out_ecx, out_edx));
    }
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    if (t66 != 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
        goto L_1029d6fe;
    }
    eax = t66;
    edx = t68;
E_1029d604:;
    l_220.f_0 = (uintptr_t)(&l_204);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t69 = (uint32_t)(XI_AT(-548) sqmdParseInt((uintptr_t)(&l_204), (*out_eax), (uintptr_t)(&l_204), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t70 = (*out_ecx);
    t71 = (uint32_t)(*out_edx);
    if (((uint8_t)t69) != 0u)
    {
        eax = t69;
        ecx = t70;
        goto L_1029d646;
    }
    eax = t69;
    ecx = t70;
    edx = t71;
E_1029d615:;
    l_220.f_0 = 0x1bbu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t72 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bcad0);
    l_230.f_0 = (uintptr_t)(&g_103bca3c);
    *out_edx = t74;
    {
        l_22c.f_0 = (uintptr_t)(&g_103bcad0);
        t75 = sq_debug_printf(-564, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t76 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t76;
    return (uint32_t)t75 & 0xffffff00u;
L_1029d646:;
E_1029d646:;
    l_220.f_0 = (uintptr_t)(&l_208);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_208);
    t77 = (XI_AT(-548) sqmdParseFloat((uintptr_t)(&l_208), (*out_eax), ecx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t78 = ((void *)(*out_ecx));
    t79 = (*out_edx);
    if (((uint8_t)t77) != 0u)
    {
        eax = t77;
        ecx = (uintptr_t)t78;
        edx = t79;
        goto L_1029d688;
    }
    eax = t77;
    ecx = (uintptr_t)t78;
    edx = t79;
E_1029d657:;
    l_220.f_0 = 0x1bcu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t80 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bcabc);
    l_230.f_0 = (uintptr_t)(&g_103bca98);
    *out_edx = t82;
    {
        l_22c.f_0 = (uintptr_t)(&g_103bcabc);
        t83 = sq_debug_printf(-564, (uintptr_t)(&g_103bca98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca98));
    }
    t84 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t84;
    return (uint32_t)t83 & 0xffffff00u;
L_1029d688:;
E_1029d688:;
    if (g_109a2795 == 0u)
    {
    E_1029d6a2:;
        t88 = l_208.f_0;
        l_220.f_0 = t88;
        t89 = l_204;
        l_224.f_0 = (uintptr_t)t89;
        *out_eax = t88;
        *out_ecx = (uintptr_t)t89;
        t90 = (XI_AT(-552) sqmdParseTextureTag_step_sqimImageNew(((void *)(*out_ecx)), (uintptr_t)t89, t88, reg_ebp, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t91 = ((void *)(*out_ecx));
        ecx = (uintptr_t)t91;
        edi = t90;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_109a2795;
    E_1029d691:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            pnx_callee_eax = (*out_eax);
            t85 = ((XI_AT(-544) sqrdTextureNew(reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10298dc0_v67 *)pnx_callee_eax));
        }
        t86 = ((void *)(*out_ecx));
        t87 = (t85->f_20 & 0xffffff00u) | ((uint8_t)(t85->f_20 | 0xau));
        t85->f_20 = t87;
        ecx = (uintptr_t)t86;
        edi = (uintptr_t)t85;
    }
    goto L_1029d6b6;
L_1029d6fe:;
E_1029d6fe:;
    l_220.f_0 = 0x1c5u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t105 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t106 = (*out_ecx);
    t107 = (uintptr_t)l_210;
    l_22c.f_0 = t107;
    l_230.f_0 = (uintptr_t)(&g_103bca6c);
    *out_edx = t107;
    {
        l_22c.f_0 = t107;
        t108 = sq_debug_printf(-564, (uintptr_t)(&g_103bca6c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca6c));
    }
    t109 = (*out_edx);
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t109;
    return (uint32_t)t108 & 0xffffff00u;
}

#undef sqmdParseTextureTag_in_file_sqmdModel
#undef SqmdModel_in_file_sqmdModel_c
#undef sqmdModel_ptr_list_append
#undef SqmdModel_AppendPairFlagged
#undef SqmdModel_in_file_sqmdModel_d
#undef sq_debug_printf
#undef sqrdTextureFind
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseTextureTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) sqmdParseTextureTag(((a0) == 0x1029d401u ? 1u : (a0) == 0x1029d432u ? 2u : (a0) == 0x1029d44du ? 3u : (a0) == 0x1029d483u ? 4u : (a0) == 0x1029d494u ? 5u : (a0) == 0x1029d4c5u ? 6u : (a0) == 0x1029d4dfu ? 7u : (a0) == 0x1029d4f0u ? 8u : (a0) == 0x1029d521u ? 9u : (a0) == 0x1029d55cu ? 10u : (a0) == 0x1029d565u ? 11u : (a0) == 0x1029d572u ? 12u : (a0) == 0x1029d588u ? 13u : (a0) == 0x1029d5b9u ? 14u : (a0) == 0x1029d5eau ? 15u : (a0) == 0x1029d604u ? 16u : (a0) == 0x1029d615u ? 17u : (a0) == 0x1029d646u ? 18u : (a0) == 0x1029d657u ? 19u : (a0) == 0x1029d688u ? 20u : (a0) == 0x1029d691u ? 21u : (a0) == 0x1029d6a2u ? 22u : (a0) == 0x1029d6b6u ? 23u : (a0) == 0x1029d6d2u ? 24u : (a0) == 0x1029d6e2u ? 25u : (a0) == 0x1029d6feu ? 26u : 0u), (void *)(uintptr_t)(a1), (struct o_1029d3e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_1028e370_v20 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
