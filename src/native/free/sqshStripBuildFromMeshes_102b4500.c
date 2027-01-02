/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4500 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshStripBuildFromMeshes_102b4500.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"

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
void sqshStripBuildFromMeshes(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_n23005 *)(uintptr_t)(xi_my + (-268)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_n23356 **)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(uint32_t *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-224)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-200)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a0 (*(struct o_n23357 *)(uintptr_t)(xi_my + (-160)))
#define l_60 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-96)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_n23005 l_10c;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6146 l_f8;
    struct o_10005a40_v6146 l_f4;
    struct o_n23356 *l_f0;
    struct o_10005a40_v6146 l_ec;
    struct o_100013c0_t3 l_e8;
    uint32_t l_e4;
    struct x_YmMcb l_e0;
    struct o_10005a40_v6732 l_d0;
    struct o_100013c0_t3 l_cc;
    struct x_YmMcb l_c8;
    struct o_10005a40_v6732 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_n23357 l_a0;
    struct x_YmMcb l_60;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d40;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_88;
    uintptr_t loc_b0;
    uintptr_t loc_d0;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uintptr_t loc_ec;
    uintptr_t loc_f0;
    uintptr_t loc_f4;
    uintptr_t loc_f8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uint32_t t117;
    struct o_100083d0_v160 *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    struct o_100083d0_v160 *t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100013c0_t3 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t *t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t *t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t *t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_104.f_0;
            in_esi = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_104.f_0;
            *out_esi = l_100.f_0;
            goto E_102b4521;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_104.f_0;
            in_esi = l_100.f_0;
            in_ebx = l_fc.f_0;
            *out_ebx = l_fc.f_0;
            *out_edi = l_104.f_0;
            *out_esi = l_100.f_0;
            goto E_102b452f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            zf = in_zf;
            loc_f0 = (uintptr_t)l_f0;
            goto E_102b4550;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            loc_f0 = (uintptr_t)l_f0;
            goto E_102b4553;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            loc_f0 = (uintptr_t)l_f0;
            goto E_102b455e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_e8 = l_e8.f_0;
            goto E_102b4594;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b459d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b459f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45ad;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45c5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45d0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45d8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45e7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45ea;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b45fe;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4608;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4610;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4649;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b464c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4677;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b467c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4681;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b46ad;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b46b2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b46b7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b46c2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b46c9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b46ff;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4702;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4719;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4729;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4748;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4754;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4767;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b476f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4779;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4782;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4783;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4789;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47aa;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47ad;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47bc;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47eb;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47f7;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b47fd;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4806;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b480b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4812;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4818;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b481f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4825;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4834;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_ec = l_ec.f_0;
            loc_e8 = l_e8.f_0;
            loc_e4 = l_e4;
            loc_d0 = l_d0.f_0;
            loc_b0 = l_b0.f_0;
            goto E_102b4837;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b484c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4853;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4859;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4860;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4866;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b487a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4882;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4885;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4889;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4890;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b489e;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48a4;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48ab;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48b1;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48c5;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48c8;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48df;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48ed;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48ef;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48f7;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48fc;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b48fe;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4902;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4909;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4912;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4917;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b492c;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b492f;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4942;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49d0;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49da;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49dd;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49e5;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49f0;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49f5;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b49f9;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b4a02;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b4a04;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b4a11;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a62;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a68;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a6f;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a75;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a8a;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a8d;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a91;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4a98;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4aa6;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4aac;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4ab3;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4ab9;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4acd;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4ad0;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4ae7;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4afc;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4aff;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b03;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b0a;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b18;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b1e;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b25;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b2b;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b3f;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b42;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b59;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b77;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b7c;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f4 = l_f4.f_0;
            goto E_102b4b82;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            goto E_102b4b94;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4ba2;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4bae;
        case 125:
            eax = (*out_eax);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_ec = l_ec.f_0;
            goto E_102b4bdf;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_ec = l_ec.f_0;
            goto E_102b4be1;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_ec = l_ec.f_0;
            goto E_102b4bef;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_ec = l_ec.f_0;
            goto E_102b4bf3;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4c0e;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4c1c;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4c24;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4c2c;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4c7d;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4c80;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4cb3;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4cb7;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_f8 = l_f8.f_0;
            loc_f4 = l_f4.f_0;
            loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            goto E_102b4cc5;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4ce4;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d00;
        case 140:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d0b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d14;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d1a;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d36;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102b4d3c;
        default:
            break;
    }
    l_fc.f_0 = in_ebx;
    l_100.f_0 = in_esi;
    l_104.f_0 = in_edi;
    l_f4.f_0 = 0u;
    if (arg4 == 0u)
    {
        eax = arg4;
        ecx = self;
        edx = in_edx;
    }
    else
    {
    E_102b4521:;
        *(&l_10c.f_4) = arg1;
        l_10c.f_0 = (uintptr_t)(&g_103bff90);
        *out_ebx = arg1;
        *out_eax = arg4;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            *(&l_10c.f_4) = arg1;
            t1 = sq_debug_printf(-272, (uintptr_t)(&g_103bff90), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bff90));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_102b452f:;
    *(&l_10c.f_4) = 0x7du;
    l_10c.f_0 = (uintptr_t)(&g_103bff60);
    l_110.f_0 = 0x18u;
    l_114.f_0 = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_104.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-280) SqMem_AllocZeroed(arg3, 0x18u, (uintptr_t)(&g_103bff60), 0x7du, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_f0 = (struct o_n23356 *)t4;
    if (((int32_t)arg3) <= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_f0 = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_f0 = t4;
    E_102b4550:;
        eax = (uint32_t)eax + 0x10u;
        esi = arg3;
    L_102b4553:;
    E_102b4553:;
        ((struct o_102b4500_v1168 *)eax)->f_4 = 0u;
        ((struct o_102b4500_v1168 *)eax)->f_0 = 0u;
        if (esi != 1u)
        {
            eax = (uintptr_t)(&((struct o_102b4500_v1168 *)eax)->p_18);
            esi = (uint32_t)esi - 1u;
            goto L_102b4553;
        }
        eax = (uintptr_t)(&((struct o_102b4500_v1168 *)eax)->p_18);
    }
E_102b455e:;
    *(&l_10c.f_4) = in_ebp;
    l_10c.f_0 = 0x84u;
    l_110.f_0 = (uintptr_t)(&g_103bff60);
    l_114.f_0 = 0x28u;
    l_118.f_0 = arg1;
    l_cc.f_0 = 0u;
    l_d0.f_0 = 0u;
    l_ac.f_0 = 0u;
    l_b0.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        *(&l_10c.f_4) = in_ebp;
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-284) SqMem_AllocZeroed(arg1, 0x28u, (uintptr_t)(&g_103bff60), 0x84u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_edx);
    l_e8.f_0 = t7;
    l_f8.f_0 = 0u;
    if (((int32_t)arg1) <= 0)
    {
        edx = t8;
        loc_e8 = t7;
        loc_f8 = 0u;
        loc_b0 = 0u;
        loc_d0 = 0u;
    }
    else
    {
        eax = t7;
        loc_e8 = t7;
    E_102b4594:;
        ecx = arg2;
        esi = eax;
        loc_f8 = 0u;
        loc_f4 = l_f4.f_0;
        loc_b0 = l_b0.f_0;
        loc_d0 = l_d0.f_0;
    L_102b459d:;
    E_102b459d:;
        eax = 0u;
    L_102b459f:;
    E_102b459f:;
        ((uint32_t *)esi)[(int32_t)((uint32_t)eax)] = ((struct o_1000fdc0_v40 *)ecx)->f_0;
        if (((int32_t)((uint32_t)eax + 1u)) < 3)
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)(&((struct o_1000fdc0_v40 *)ecx)->p_4);
            goto L_102b459f;
        }
        ecx = (uintptr_t)(&((struct o_1000fdc0_v40 *)ecx)->p_4);
    E_102b45ad:;
        l_ec.f_0 = ecx;
        t9 = ((struct o_102b4500_v1206 *)esi)->f_0;
        t10 = ((struct o_102b4500_v1206 *)esi)->f_4;
        ((struct o_102b4500_v1206 *)esi)->f_20 = 0u;
        if (t9 == t10)
        {
            loc_ec = ecx;
        }
        else
        {
            eax = t9;
            loc_ec = ecx;
            ecx = t10;
        E_102b45c5:;
            if (eax != ((struct o_100030c0_v5 *)esi)->f_8)
            {
                edx = ((struct o_100030c0_v5 *)esi)->f_8;
            E_102b45d0:;
                if (ecx != edx)
                {
                E_102b45d8:;
                    ((struct o_1004e8d0_v14493 *)esi)->f_18 = loc_b0;
                    if (loc_b0 != 0)
                    {
                        eax = loc_b0;
                    E_102b45e7:;
                        ((struct o_10165070_v3943 *)eax)->f_1c = esi;
                    }
                E_102b45ea:;
                    ((struct o_10165070_v3943 *)esi)->f_1c = (uintptr_t)(&l_c8);
                    l_b0.f_0 = (uintptr_t)((struct o_10165070_v3943 *)esi);
                    if (g_109aecac == 0u)
                    {
                        loc_b0 = (uintptr_t)((struct o_10165070_v3943 *)esi);
                        goto L_102b467c;
                    }
                    eax = g_109aecac;
                    loc_b0 = (uintptr_t)((struct o_10165070_v3943 *)esi);
                E_102b45fe:;
                    if ((*(uint8_t *)(eax + loc_f8)) == 0u)
                    {
                        goto L_102b467c;
                    }
                    edx = loc_f8;
                E_102b4608:;
                    ecx = (uintptr_t)(&l_c8);
                    ebp = -(uint32_t)loc_f4;
                    edi = 0u;
                L_102b4610:;
                E_102b4610:;
                    l_10c.f_0 = 0x9fu;
                    l_110.f_0 = (uintptr_t)(&g_103bff60);
                    l_114.f_0 = 0x18u;
                    l_118.f_0 = 1u;
                    *out_eax = eax;
                    t11 = ((struct o_102b4500_v1236 *)esi)->a_0[(int32_t)((uint32_t)edi)];
                    {
                        *(&l_10c.f_4) = *(&l_10c.f_4);
                        l_104.f_0 = l_104.f_0;
                        l_100.f_0 = l_100.f_0;
                        l_fc.f_0 = l_fc.f_0;
                        l_f8.f_0 = loc_f8;
                        pnx_callee_eax = (*out_eax);
                        t12 = ((struct o_100083d0_v160 *)(XI_AT(-284) sqMemPoolAlloc(0u, 0x9fu, 1u, 0x18u, (uintptr_t)(&g_103bff60), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                    }
                    t13 = xi_divs(t11, (uint32_t)arg3);
                    t14 = xi_mods(t11, (uint32_t)arg3);
                    t15 = l_f0->a_10[(int32_t)t14].f_0;
                    t16 = (uintptr_t)l_f0;
                    t17 = l_f0->a_10[(int32_t)t14].f_0;
                    t12->f_10 = t15;
                    if (t17 == 0u)
                    {
                        ecx = (uintptr_t)t12;
                        edx = (t14 * 0x18u) + (uint32_t)t16;
                    }
                    else
                    {
                        eax = t15;
                        ecx = (uintptr_t)t12;
                        edx = (t14 * 0x18u) + (uint32_t)t16;
                    E_102b4649:;
                        *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20) = ecx;
                    }
                E_102b464c:;
                    t18 = l_f4.f_0;
                    ((struct o_102b4500_v1271 *)ecx)->f_14 = (uintptr_t)((struct o_10055250_v5 *)edx);
                    ((struct o_10055250_v5 *)edx)->f_10 = (uintptr_t)((struct o_102b4500_v1271 *)ecx);
                    ((struct o_102b4500_v1271 *)ecx)->f_8 = (uint32_t)(((uint32_t)ebp) - 1u);
                    ((struct o_102b4500_v1271 *)ecx)->f_0 = (uintptr_t)((struct o_102b4500_v1236 *)esi);
                    ((struct o_102b4500_v1271 *)ecx)->f_4 = 0u;
                    ((struct o_102b4500_v1271 *)ecx)->f_c = (uint32_t)(((uint32_t)ebp) - 2u);
                    ((struct o_102b4500_v1236 *)esi)->a_c[(int32_t)((uint32_t)edi)] = (uintptr_t)((struct o_102b4500_v1271 *)ecx);
                    l_f4.f_0 = (uint32_t)((uint32_t)t18 + 2u);
                    if (((int32_t)((uint32_t)edi + 1u)) < 3)
                    {
                        eax = (uint32_t)t18 + 2u;
                        ebp = ((uint32_t)ebp) - 2u;
                        edi = (uint32_t)edi + 1u;
                        loc_e8 = l_e8.f_0;
                        loc_f8 = l_f8.f_0;
                        loc_ec = l_ec.f_0;
                        loc_b0 = l_b0.f_0;
                        loc_f4 = (uint32_t)t18 + 2u;
                        loc_d0 = l_d0.f_0;
                        goto L_102b4610;
                    }
                    loc_f4 = (uint32_t)t18 + 2u;
                E_102b4677:;
                    loc_e8 = l_e8.f_0;
                    loc_f8 = l_f8.f_0;
                    loc_ec = l_ec.f_0;
                    loc_b0 = l_b0.f_0;
                    loc_d0 = l_d0.f_0;
                }
            }
        }
    L_102b4729:;
    E_102b4729:;
        l_f8.f_0 = (uint32_t)((uint32_t)loc_f8 + 1u);
        if (((int32_t)((uint32_t)loc_f8 + 1u)) < ((int32_t)arg1))
        {
            ecx = loc_ec;
            esi = (uint32_t)esi + 0x28u;
            loc_f8 = (uint32_t)loc_f8 + 1u;
            goto L_102b459d;
        }
        edx = arg1;
        loc_f8 = (uint32_t)loc_f8 + 1u;
    }
E_102b4748:;
    eax = (uintptr_t)(((unsigned char *)&l_a0 + 24));
    ecx = 4u;
    loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
L_102b4754:;
E_102b4754:;
    ((struct o_102b4500_v1300 *)eax)->f_4 = 0u;
    ((struct o_102b4500_v1300 *)eax)->f_0 = 0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(&((struct o_102b4500_v1300 *)eax)->p_28);
        ecx = (uint32_t)ecx - 1u;
        goto L_102b4754;
    }
    ecx = (uint32_t)ecx - 1u;
E_102b4767:;
    if (loc_b0 == 0)
    {
        eax = loc_b0;
        goto L_102b47bc;
    }
    eax = loc_b0;
L_102b476f:;
E_102b476f:;
    ecx = 0u;
    edx = (uint32_t)eax + 0xcu;
    esi = 3u;
L_102b4779:;
E_102b4779:;
    if ((*((struct o_1000d400_0 **)edx))->f_4 != 0u)
    {
    E_102b4782:;
        ecx = (uint32_t)ecx + 1u;
    }
E_102b4783:;
    if (esi != 1u)
    {
        edx = (uint32_t)edx + 4u;
        esi = (uint32_t)esi - 1u;
        goto L_102b4779;
    }
E_102b4789:;
    ((struct o_102b4500_v1315 *)eax)->f_24 = ecx;
    t32 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 44));
    t33 = ((struct o_102b4500_v1315 *)eax)->f_18;
    t34 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 44));
    ((struct o_102b4500_v1315 *)eax)->f_18 = t32;
    if (t34 == 0)
    {
        edx = t32;
        esi = (uintptr_t)(((unsigned char *)&l_a0 + 24 + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 44)));
        ecx = (uint32_t)ecx * 0x28u;
        edi = t33;
    }
    else
    {
        edx = t32;
        esi = (uintptr_t)(((unsigned char *)&l_a0 + 24 + ((int32_t)((uint32_t)ecx)) * XI_BY(40, 44)));
        ecx = (uint32_t)ecx * 0x28u;
        edi = t33;
    E_102b47aa:;
        ((struct o_10165070_v3943 *)edx)->f_1c = eax;
    }
E_102b47ad:;
    t35 = (uintptr_t)(&l_a0.a_0[(int32_t)((uint32_t)ecx)]);
    ((struct o_10165070_v3943 *)eax)->f_1c = t35;
    ((struct o_10005a40_v6732 *)esi)->f_0 = (uintptr_t)((struct o_10165070_v3943 *)eax);
    if (edi != 0)
    {
        eax = edi;
        goto L_102b476f;
    }
    eax = edi;
    ecx = t35;
L_102b47bc:;
E_102b47bc:;
    l_10c.f_0 = 0xdfu;
    l_110.f_0 = (uintptr_t)(&g_103bff60);
    l_114.f_0 = 4u;
    l_118.f_0 = 1u;
    g_109aeca4 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        *(&l_10c.f_4) = *(&l_10c.f_4);
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = loc_f8;
        pnx_callee_eax = (*out_eax);
        t36 = ((struct o_100013c0_t3 *)(XI_AT(-284) sqMemPoolAlloc(0u, 0xdfu, 1u, 4u, (uintptr_t)(&g_103bff60), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t37 = (*out_edx);
    g_109aeca8 = (struct o_n22776 *)t36;
    t36->f_0 = 0u;
    l_f4.f_0 = 1u;
    edx = t37;
    ebx = 1u;
    loc_f4 = 1u;
    loc_f8 = l_f8.f_0;
    loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
L_102b47eb:;
E_102b47eb:;
    eax = (uintptr_t)(&l_60);
    ecx = 1u;
L_102b47f7:;
E_102b47f7:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        edi = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_102b484c;
    }
E_102b47fd:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 4)
    {
        eax = (uint32_t)eax + 0x28u;
        ecx = (uint32_t)ecx + 1u;
        goto L_102b47f7;
    }
    ecx = (uint32_t)ecx + 1u;
E_102b4806:;
E_102b4ba2:;
    if (arg4 == 0u)
    {
        ebp = *(&l_10c.f_4);
    }
    else
    {
        ebp = *(&l_10c.f_4);
    E_102b4bae:;
        t38 = g_109aeca8->f_0;
        *(&l_10c.f_4) = t38;
        l_10c.f_0 = (uintptr_t)(&g_103bff50);
        *out_ebx = arg4;
        {
            *(&l_10c.f_4) = t38;
            sq_debug_printf(-272, (uintptr_t)(&g_103bff50), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bff50));
        }
        l_f8.f_0 = 0u;
        t39 = g_109aeca8->f_0;
        l_ec.f_0 = t39;
        if (g_109aeca8->f_0 == 0)
        {
            eax = t39;
            ecx = 1u;
            edx = 0u;
            loc_f8 = 0u;
            loc_ec = t39;
        }
        else
        {
            eax = t39;
            esi = (uintptr_t)g_109aeca8;
            loc_ec = t39;
        E_102b4bdf:;
            ecx = 1u;
            edx = 0u;
            edi = eax;
        L_102b4be1:;
        E_102b4be1:;
            if (edi != 1u)
            {
                edx = (uint32_t)edx - ((uint32_t *)esi)[(int32_t)((uint32_t)ecx)];
                ecx = ((uint32_t)ecx - ((uint32_t *)esi)[(int32_t)((uint32_t)ecx)]) + 1u;
                edi = (uint32_t)edi - 1u;
                goto L_102b4be1;
            }
            eax = -((uint32_t *)esi)[(int32_t)((uint32_t)ecx)];
            edx = (uint32_t)edx - ((uint32_t *)esi)[(int32_t)((uint32_t)ecx)];
            ecx = ((uint32_t)ecx - ((uint32_t *)esi)[(int32_t)((uint32_t)ecx)]) + 1u;
        E_102b4bef:;
            l_f8.f_0 = edx;
            loc_f8 = edx;
        }
    E_102b4bf3:;
        d40 = xi_fr(pnx_fcw, ((double)((int32_t)loc_f8)) / ((double)((int32_t)loc_ec)));
        *(double *)((unsigned char *)&l_10c) = (double)d40;
        l_110.f_0 = (uintptr_t)(&g_103bff34);
        *out_ebx = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10c.f_0 = (uint32_t)cow_dlo(d40);
            sq_debug_printf(-276, (uintptr_t)(&g_103bff34), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bff34));
        }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        ecx = t41;
        edx = t42;
        loc_f4 = l_f4.f_0;
        loc_f8 = l_f8.f_0;
        loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
    }
E_102b4c0e:;
    if (loc_88 == 0)
    {
        eax = loc_88;
        edi = 0u;
        goto L_102b4cb3;
    }
    eax = loc_88;
    edi = 0u;
L_102b4c1c:;
E_102b4c1c:;
    if ((*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24)) != 0u)
    {
        eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
        edi = (uint32_t)edi + 1u;
        goto L_102b4c1c;
    }
    eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
    edi = (uint32_t)edi + 1u;
E_102b4c24:;
    if (edi != 0)
    {
    E_102b4c2c:;
        *(&l_10c.f_4) = 0x16cu;
        l_10c.f_0 = (uintptr_t)(&g_103bff60);
        t43 = (((uint32_t)edi * 3u) + g_109aeca4) + 1u;
        t44 = g_109aeca4;
        g_109aeca4 = t43;
        l_110.f_0 = (uint32_t)(t43 * 4u);
        l_114.f_0 = (uintptr_t)g_109aeca8;
        *out_eax = (uintptr_t)g_109aeca8;
        *out_edx = t43 * 4u;
        t45 = (uintptr_t)g_109aeca8;
        {
            l_104.f_0 = l_104.f_0;
            l_100.f_0 = l_100.f_0;
            l_fc.f_0 = l_fc.f_0;
            l_f8.f_0 = loc_f8;
            l_f4.f_0 = loc_f4;
            t46 = ((uint32_t *)(XI_AT(-280) sqMemRealloc(0u, (struct o_102751f0_9 *)t44, (void *)(intptr_t)0x16cu, t43 * 4u, (uintptr_t)(&g_103bff60), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t45, t43 * 4u, (uintptr_t)(&g_103bff60), 0x16cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t47 = (uint32_t)(*out_edx);
        t48 = l_f4.f_0;
        g_109aeca8 = (struct o_n22776 *)t46;
        t46[(int32_t)((uint32_t)t48)] = (uint32_t)((uint32_t)edi * 3u);
        t49 = (uint32_t)g_109aeca8->f_0 + 1u;
        g_109aeca8->f_0 = t49;
        if ((*(uintptr_t *)((unsigned char *)&l_a0 + 24)) == 0)
        {
            eax = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            ecx = (uint32_t)t48 + 1u;
            edx = t47;
        }
        else
        {
            eax = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
            ecx = (uint32_t)t48 + 1u;
        E_102b4c7d:;
            ecx = (uint32_t)ecx << 2u;
        L_102b4c80:;
        E_102b4c80:;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = ((struct o_102b4500_v1458 *)eax)->f_0;
            t50 = ((struct o_102b4500_v1458 *)eax)->f_4;
            *(uint32_t *)&g_109aeca8->a_4_1[(int32_t)((uint32_t)ecx)] = t50;
            t51 = ((struct o_102b4500_v1458 *)eax)->f_8;
            *(uint32_t *)&g_109aeca8->a_8_1[(int32_t)((uint32_t)ecx)] = t51;
            if (((struct o_102b4500_v1458 *)eax)->f_18 != 0u)
            {
                eax = ((struct o_102b4500_v1458 *)eax)->f_18;
                ecx = (uint32_t)ecx + 0xcu;
                goto L_102b4c80;
            }
            eax = ((struct o_102b4500_v1458 *)eax)->f_18;
            ecx = (uint32_t)ecx + 0xcu;
            edx = t51;
        }
    }
L_102b4cb3:;
E_102b4cb3:;
    if (arg4 != 0u)
    {
    E_102b4cb7:;
        *(&l_10c.f_4) = edi;
        l_10c.f_0 = (uintptr_t)(&g_103bff14);
        *out_ebx = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            *(&l_10c.f_4) = edi;
            sq_debug_printf(-272, (uintptr_t)(&g_103bff14), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bff14));
        }
        t52 = (*out_ecx);
        t53 = (*out_edx);
        ecx = t52;
        edx = t53;
    }
E_102b4cc5:;
    *(&l_10c.f_4) = 0x17fu;
    l_10c.f_0 = (uintptr_t)(&g_103bff60);
    t54 = l_e8.f_0;
    l_110.f_0 = t54;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-276) sqMemFree(t54, (uintptr_t)(&g_103bff60), 0x17fu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t55 = (uint32_t)(*out_ecx);
    t56 = (uint32_t)(*out_edx);
    if (l_d0.f_0 == 0)
    {
        ecx = t55;
        edx = t56;
        goto L_102b4d00;
    }
    eax = l_d0.f_0;
    ecx = t55;
    edx = t56;
L_102b4ce4:;
E_102b4ce4:;
    *(&l_10c.f_4) = 0x184u;
    l_10c.f_0 = (uintptr_t)(&g_103bff60);
    l_110.f_0 = (uintptr_t)((struct o_100083d0_v160 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = ((struct o_100083d0_v160 *)eax)->f_10;
    (XI_AT(-276) sqMemFree((uintptr_t)((struct o_100083d0_v160 *)eax), (uintptr_t)(&g_103bff60), 0x184u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t58 = (uint32_t)(*out_ecx);
    t59 = (uint32_t)(*out_edx);
    if (t57 != 0u)
    {
        eax = t57;
        ecx = t58;
        edx = t59;
        goto L_102b4ce4;
    }
    ecx = t58;
    edx = t59;
L_102b4d00:;
E_102b4d00:;
    if (((int32_t)arg3) <= 0)
    {
        eax = arg3;
    }
    else
    {
    E_102b4d0b:;
        ecx = (uintptr_t)l_f0;
        ebx = arg3;
        edi = (uintptr_t)(&l_f0->a_10[0]);
    L_102b4d14:;
    E_102b4d14:;
        if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
        {
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
            goto L_102b4d36;
        }
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
    L_102b4d1a:;
    E_102b4d1a:;
        *(&l_10c.f_4) = 0x18cu;
        l_10c.f_0 = (uintptr_t)(&g_103bff60);
        l_110.f_0 = (uintptr_t)((struct o_100083d0_v160 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t60 = ((struct o_100083d0_v160 *)eax)->f_10;
        (XI_AT(-276) sqMemFree((uintptr_t)((struct o_100083d0_v160 *)eax), (uintptr_t)(&g_103bff60), 0x18cu, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t61 = (uint32_t)(*out_ecx);
        t62 = (uint32_t)(*out_edx);
        if (t60 != 0u)
        {
            eax = t60;
            ecx = t61;
            edx = t62;
            goto L_102b4d1a;
        }
        eax = t60;
        ecx = t61;
        edx = t62;
    L_102b4d36:;
    E_102b4d36:;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            edi = (uint32_t)edi + 0x18u;
            goto L_102b4d14;
        }
    }
E_102b4d3c:;
    *(&l_10c.f_4) = 0x190u;
    l_10c.f_0 = (uintptr_t)(&g_103bff60);
    t63 = (uintptr_t)l_f0;
    l_110.f_0 = t63;
    (XI_AT(-276) sqMemFree(t63, (uintptr_t)(&g_103bff60), 0x190u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_fc.f_0;
    *out_esi = l_100.f_0;
    *out_edi = l_104.f_0;
    *out_ebp = ebp;
    return;
L_102b467c:;
E_102b467c:;
    eax = 0u;
    ebx = (uint32_t)esi + 0xcu;
L_102b4681:;
E_102b4681:;
    l_e4 = (uint32_t)((uint32_t)eax + 1u);
    t19 = xi_divs((uint32_t)eax + 1u, 3u);
    t20 = xi_mods((uint32_t)eax + 1u, 3u);
    t21 = ((uint32_t *)esi)[(int32_t)t20];
    t22 = xi_divs(t21, (uint32_t)arg3);
    t23 = xi_mods(t21, (uint32_t)arg3);
    if (l_f0->a_10[(int32_t)t23].f_0 == 0u)
    {
        ecx = 3u;
        edx = t23 * 3u;
        ebp = t21;
        edi = ((uintptr_t *)ebx)[-3];
        loc_e4 = (uint32_t)eax + 1u;
        eax = l_f0->a_10[(int32_t)t23].f_0;
        goto L_102b46c9;
    }
    ecx = 3u;
    edx = t23 * 3u;
    ebp = t21;
    edi = ((uintptr_t *)ebx)[-3];
    loc_e4 = (uint32_t)eax + 1u;
    eax = l_f0->a_10[(int32_t)t23].f_0;
L_102b46ad:;
E_102b46ad:;
    if (((struct o_100030c0_v5 *)eax)->f_8 != ((uint32_t)ebp))
    {
        goto L_102b46c2;
    }
E_102b46b2:;
    if (((struct o_100057d0_v234 *)eax)->f_c != edi)
    {
        goto L_102b46c2;
    }
E_102b46b7:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_102b480b;
    }
    ecx = ((struct o_1000d400_0 *)eax)->f_4;
L_102b46c2:;
E_102b46c2:;
    if (((struct o_100083d0_v160 *)eax)->f_10 != 0u)
    {
        eax = ((struct o_100083d0_v160 *)eax)->f_10;
        goto L_102b46ad;
    }
    eax = ((struct o_100083d0_v160 *)eax)->f_10;
L_102b46c9:;
E_102b46c9:;
    l_10c.f_0 = 0xbdu;
    l_110.f_0 = (uintptr_t)(&g_103bff60);
    l_114.f_0 = 0x18u;
    l_118.f_0 = 1u;
    *out_eax = eax;
    {
        *(&l_10c.f_4) = *(&l_10c.f_4);
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = loc_f8;
        pnx_callee_eax = (*out_eax);
        t26 = ((struct o_100083d0_v160 *)(XI_AT(-284) sqMemPoolAlloc(0u, 0xbdu, 1u, 0x18u, (uintptr_t)(&g_103bff60), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t27 = xi_divs((uint32_t)edi, (uint32_t)arg3);
    t28 = xi_mods((uint32_t)edi, (uint32_t)arg3);
    t29 = l_f0->a_10[(int32_t)t28].f_0;
    t30 = (uintptr_t)l_f0;
    t31 = l_f0->a_10[(int32_t)t28].f_0;
    t26->f_10 = t29;
    if (t31 == 0u)
    {
        ecx = (uintptr_t)t26;
        edx = (t28 * 0x18u) + (uint32_t)t30;
    }
    else
    {
        eax = t29;
        ecx = (uintptr_t)t26;
        edx = (t28 * 0x18u) + (uint32_t)t30;
    E_102b46ff:;
        *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20) = ecx;
    }
E_102b4702:;
    ((struct o_102b4500_v1614 *)ecx)->f_14 = (uintptr_t)((struct o_10055250_v5 *)edx);
    ((struct o_10055250_v5 *)edx)->f_10 = (uintptr_t)((struct o_102b4500_v1614 *)ecx);
    ((struct o_102b4500_v1614 *)ecx)->f_0 = (uintptr_t)((uint32_t *)esi);
    ((struct o_102b4500_v1614 *)ecx)->f_4 = 0u;
    ((struct o_102b4500_v1614 *)ecx)->f_8 = edi;
    ((struct o_102b4500_v1614 *)ecx)->f_c = (uint32_t)ebp;
    ((struct o_10005a40_v6732 *)ebx)->f_0 = (uintptr_t)((struct o_102b4500_v1614 *)ecx);
    loc_e8 = l_e8.f_0;
    loc_f8 = l_f8.f_0;
    loc_ec = l_ec.f_0;
    loc_b0 = l_b0.f_0;
    loc_e4 = l_e4;
    loc_d0 = l_d0.f_0;
    loc_f4 = l_f4.f_0;
L_102b4719:;
E_102b4719:;
    if (((int32_t)loc_e4) < 3)
    {
        eax = loc_e4;
        ebx = (uint32_t)ebx + 4u;
        goto L_102b4681;
    }
    goto L_102b4729;
L_102b480b:;
E_102b480b:;
    if (((struct o_100083d0_v160 *)eax)->f_10 != 0u)
    {
        ecx = ((struct o_100083d0_v160 *)eax)->f_10;
    E_102b4812:;
        t24 = ((struct o_10028cd0_v255 *)eax)->f_14;
        ((struct o_10028cd0_v255 *)ecx)->f_14 = t24;
    }
E_102b4818:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 != 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
    E_102b481f:;
        t25 = ((struct o_100083d0_v160 *)eax)->f_10;
        ((struct o_100083d0_v160 *)ecx)->f_10 = t25;
    }
E_102b4825:;
    ((struct o_10055250_v5 *)eax)->f_10 = loc_d0;
    if (loc_d0 != 0)
    {
        ecx = loc_d0;
    E_102b4834:;
        *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)ecx) + 20) = eax;
    }
E_102b4837:;
    ((struct o_102b4500_v1646 *)eax)->f_14 = (uintptr_t)(&l_e0);
    l_d0.f_0 = (uintptr_t)((struct o_102b4500_v1646 *)eax);
    ((struct o_10005a40_v6732 *)ebx)->f_0 = (uintptr_t)((struct o_102b4500_v1646 *)eax);
    ((struct o_102b4500_v1646 *)eax)->f_4 = (uintptr_t)((uint32_t *)esi);
    loc_d0 = (uintptr_t)((struct o_102b4500_v1646 *)eax);
    goto L_102b4719;
L_102b484c:;
E_102b484c:;
    if ((*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24)) != 0u)
    {
        eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
    E_102b4853:;
        t64 = ((struct o_100446a0_v319 *)edi)->f_1c;
        ((struct o_100446a0_v319 *)eax)->f_1c = t64;
    }
E_102b4859:;
    if (((struct o_100446a0_v319 *)edi)->f_1c != 0u)
    {
        eax = ((struct o_100446a0_v319 *)edi)->f_1c;
    E_102b4860:;
        t65 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
        *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24) = t65;
    }
E_102b4866:;
    ((struct o_102b4500_v1663 *)edi)->f_20 = 1u;
    l_f8.f_0 = 3u;
    edx = (uintptr_t)(&((struct o_102b4500_v1663 *)edi)->p_c);
    esi = (uintptr_t)(&((struct o_102b4500_v1663 *)edi)->p_c);
    loc_f8 = 3u;
L_102b487a:;
E_102b487a:;
    if (((struct o_100013c0_v109 *)esi)->f_0->f_0 != edi)
    {
        eax = ((struct o_100013c0_v109 *)esi)->f_0->f_0;
    }
    else
    {
        ecx = (uintptr_t)((struct o_100013c0_v109 *)esi)->f_0;
    E_102b4882:;
        eax = ((struct o_1000d400_0 *)ecx)->f_4;
    }
E_102b4885:;
    if (eax != 0)
    {
    E_102b4889:;
        if (((struct o_10005a40_v6463 *)eax)->f_20 == 0u)
        {
        E_102b4890:;
            t66 = ((struct o_102b4500_v1673 *)eax)->f_24 - 1u;
            ((struct o_102b4500_v1673 *)eax)->f_24 = t66;
            if (((struct o_102b4500_v1673 *)eax)->f_18 != 0u)
            {
                ecx = ((struct o_102b4500_v1673 *)eax)->f_18;
            E_102b489e:;
                t67 = ((struct o_100446a0_v319 *)eax)->f_1c;
                ((struct o_100446a0_v319 *)ecx)->f_1c = t67;
            }
        E_102b48a4:;
            if (((struct o_100446a0_v319 *)eax)->f_1c != 0u)
            {
                ecx = ((struct o_100446a0_v319 *)eax)->f_1c;
            E_102b48ab:;
                t68 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
                *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ecx) + 24) = t68;
            }
        E_102b48b1:;
            t69 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
            t70 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
            ((struct o_102b4500_v1686 *)eax)->f_18 = t69;
            if (t70 != 0)
            {
                ecx = t69;
            E_102b48c5:;
                ((struct o_10165070_v3943 *)ecx)->f_1c = eax;
            }
        E_102b48c8:;
            t71 = (uintptr_t)(((unsigned char *)&l_a0 + ((int32_t)(((struct o_102b4500_v1694 *)eax)->f_24)) * XI_BY(40, 44)));
            t72 = ((struct o_102b4500_v1694 *)eax)->f_24;
            ((struct o_102b4500_v1694 *)eax)->f_1c = t71;
            *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)t72) * XI_BY(40, 44)) = (uintptr_t)((struct o_102b4500_v1694 *)eax);
        }
    }
E_102b48df:;
    l_f8.f_0 = (uint32_t)((uint32_t)loc_f8 - 1u);
    if (loc_f8 != 1u)
    {
        esi = (uint32_t)esi + 4u;
        loc_f8 = (uint32_t)loc_f8 - 1u;
        goto L_102b487a;
    }
    loc_f8 = (uint32_t)loc_f8 - 1u;
E_102b48ed:;
    ebp = 0u;
L_102b48ef:;
E_102b48ef:;
    if (((struct o_100013c0_v109 *)edx)->f_0->f_0 != edi)
    {
        ecx = ((struct o_100013c0_v109 *)edx)->f_0->f_0;
    E_102b48fc:;
        eax = ecx;
    }
    else
    {
        eax = (uintptr_t)((struct o_100013c0_v109 *)edx)->f_0;
    E_102b48f7:;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_102b48fe:;
    if (eax == 0)
    {
        goto L_102b4909;
    }
E_102b4902:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 == 0u)
    {
        goto L_102b4912;
    }
L_102b4909:;
E_102b4909:;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < 3)
    {
        edx = (uint32_t)edx + 4u;
        ebp = ((uint32_t)ebp) + 1u;
        goto L_102b48ef;
    }
    ebp = ((uint32_t)ebp) + 1u;
L_102b4912:;
E_102b4912:;
    if (ebp != 3u)
    {
    E_102b4942:;
        l_10c.f_0 = 0x10au;
        l_110.f_0 = (uintptr_t)(&g_103bff60);
        t73 = g_109aeca4 + 4u;
        t74 = (uintptr_t)g_109aeca8;
        g_109aeca4 = t73;
        l_114.f_0 = (uint32_t)(t73 * 4u);
        l_118.f_0 = t74;
        *out_eax = t73;
        {
            *(&l_10c.f_4) = *(&l_10c.f_4);
            l_104.f_0 = l_104.f_0;
            l_100.f_0 = l_100.f_0;
            l_fc.f_0 = l_fc.f_0;
            l_f8.f_0 = loc_f8;
            t75 = ((uint32_t *)(XI_AT(-284) sqMemRealloc(0u, (struct o_102751f0_9 *)XI_NARROW((intptr_t)(int32_t)(t73 * 4u)), (void *)(intptr_t)0x10au, t73 * 4u, (uintptr_t)(&g_103bff60), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), t74, t73 * 4u, (uintptr_t)(&g_103bff60), 0x10au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        g_109aeca8 = (struct o_n22776 *)t75;
        l_f8.f_0 = (uint32_t)((uint32_t)ebx * 4u);
        t75[(int32_t)((uint32_t)ebx)] = 0xfffffffdu;
        t76 = xi_divs(((uint32_t)ebp) + 2u, 3u);
        t77 = xi_mods(((uint32_t)ebp) + 2u, 3u);
        t78 = ((uint32_t *)edi)[(int32_t)t77];
        g_109aeca8->a_4_4[(int32_t)((uint32_t)ebx)] = t78;
        t79 = xi_divs(((uint32_t)ebp) + 3u, 3u);
        t80 = xi_mods(((uint32_t)ebp) + 3u, 3u);
        t81 = ((uint32_t *)edi)[(int32_t)t80];
        g_109aeca8->a_8_4[(int32_t)((uint32_t)ebx)] = t81;
        t82 = xi_divs(((uint32_t)ebp) + 4u, 3u);
        t83 = xi_mods(((uint32_t)ebp) + 4u, 3u);
        l_f4.f_0 = (uint32_t)((uint32_t)ebx + 4u);
        t84 = ((uint32_t *)edi)[(int32_t)t83];
        g_109aeca8->a_c[(int32_t)((uint32_t)ebx)] = t84;
        edx = t84;
        loc_f8 = (uint32_t)ebx * 4u;
        loc_f4 = (uint32_t)ebx + 4u;
        ebx = (uintptr_t)g_109aeca8;
    L_102b49d0:;
    E_102b49d0:;
        if (((struct o_102b4500_v1772 *)edi)->a_c[(int32_t)((uint32_t)ebp)]->f_0 != (uintptr_t)((struct o_102b4500_v1772 *)edi))
        {
            ecx = (uintptr_t)((struct o_102b4500_v1772 *)edi)->a_c[(int32_t)((uint32_t)ebp)];
            esi = ((struct o_102b4500_v1772 *)edi)->a_c[(int32_t)((uint32_t)ebp)]->f_0;
        }
        else
        {
            ecx = (uintptr_t)((struct o_102b4500_v1772 *)edi)->a_c[(int32_t)((uint32_t)ebp)];
        E_102b49da:;
            esi = ((struct o_1000d400_0 *)ecx)->f_4;
        }
    E_102b49dd:;
        if (esi == 0)
        {
            goto L_102b4b94;
        }
    E_102b49e5:;
        if (((struct o_10005a40_v6463 *)esi)->f_20 != 0u)
        {
            goto L_102b4b94;
        }
    E_102b49f0:;
        eax = (uint32_t)esi + 0xcu;
        edi = 0u;
    L_102b49f5:;
    E_102b49f5:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == ecx)
        {
            goto L_102b4a04;
        }
    E_102b49f9:;
        if (((int32_t)((uint32_t)edi + 1u)) < 3)
        {
            eax = (uint32_t)eax + 4u;
            edi = (uint32_t)edi + 1u;
            goto L_102b49f5;
        }
        edi = (uint32_t)edi + 1u;
    E_102b4a02:;
    L_102b4a11:;
    E_102b4a11:;
        l_10c.f_0 = 0x127u;
        l_110.f_0 = (uintptr_t)(&g_103bff60);
        t87 = g_109aeca4 + 1u;
        g_109aeca4 = t87;
        l_114.f_0 = (uint32_t)(t87 * 4u);
        l_118.f_0 = ebx;
        *out_eax = t87;
        {
            *(&l_10c.f_4) = *(&l_10c.f_4);
            l_104.f_0 = l_104.f_0;
            l_100.f_0 = l_100.f_0;
            l_fc.f_0 = l_fc.f_0;
            l_f8.f_0 = loc_f8;
            t88 = ((uint32_t *)(XI_AT(-284) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0x127u, t87 * 4u, (uintptr_t)(&g_103bff60), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), ebx, t87 * 4u, (uintptr_t)(&g_103bff60), 0x127u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t89 = l_f4.f_0;
        g_109aeca8 = (struct o_n22776 *)t88;
        t90 = ((struct o_102b4500_v1819 *)esi)->a_0[(int32_t)((uint32_t)ebp)];
        t88[(int32_t)((uint32_t)t89)] = t90;
        l_f4.f_0 = (uint32_t)((uint32_t)t89 + 1u);
        t91 = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)l_f8.f_0)) * XI_BY(1, 5)))) - 1u;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)l_f8.f_0)) * XI_BY(1, 5))) = t91;
        if (((struct o_102b4500_v1819 *)esi)->a_0[6] == 0u)
        {
            loc_f4 = (uint32_t)t89 + 1u;
        }
        else
        {
            eax = ((struct o_102b4500_v1819 *)esi)->a_0[6];
            loc_f4 = (uint32_t)t89 + 1u;
        E_102b4a62:;
            t92 = ((struct o_100446a0_v319 *)esi)->f_1c;
            ((struct o_100446a0_v319 *)eax)->f_1c = t92;
        }
    E_102b4a68:;
        if (((struct o_100446a0_v319 *)esi)->f_1c != 0u)
        {
            eax = ((struct o_100446a0_v319 *)esi)->f_1c;
        E_102b4a6f:;
            t93 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)esi) + 24);
            *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24) = t93;
        }
    E_102b4a75:;
        t94 = xi_divs((uint32_t)edi + 1u, 3u);
        t95 = xi_mods((uint32_t)edi + 1u, 3u);
        if (((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t95]->f_0 != (uintptr_t)((struct o_102b4500_v1772 *)esi))
        {
            eax = ((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t95]->f_0;
            edx = t95;
        }
        else
        {
            ecx = (uintptr_t)((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t95];
            edx = t95;
        E_102b4a8a:;
            eax = ((struct o_1000d400_0 *)ecx)->f_4;
        }
    E_102b4a8d:;
        if (eax != 0)
        {
        E_102b4a91:;
            if (((struct o_10005a40_v6463 *)eax)->f_20 == 0u)
            {
            E_102b4a98:;
                t96 = ((struct o_102b4500_v1673 *)eax)->f_24 - 1u;
                t97 = ((struct o_102b4500_v1673 *)eax)->f_18;
                ((struct o_102b4500_v1673 *)eax)->f_24 = t96;
                if (t97 != 0u)
                {
                    ecx = t97;
                E_102b4aa6:;
                    t98 = ((struct o_100446a0_v319 *)eax)->f_1c;
                    ((struct o_100446a0_v319 *)ecx)->f_1c = t98;
                }
            E_102b4aac:;
                if (((struct o_100446a0_v319 *)eax)->f_1c != 0u)
                {
                    ecx = ((struct o_100446a0_v319 *)eax)->f_1c;
                E_102b4ab3:;
                    t99 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
                    *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ecx) + 24) = t99;
                }
            E_102b4ab9:;
                t100 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
                t101 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
                ((struct o_102b4500_v1686 *)eax)->f_18 = t100;
                if (t101 != 0)
                {
                    ecx = t100;
                E_102b4acd:;
                    ((struct o_10165070_v3943 *)ecx)->f_1c = eax;
                }
            E_102b4ad0:;
                t102 = (uintptr_t)(((unsigned char *)&l_a0 + ((int32_t)(((struct o_102b4500_v1694 *)eax)->f_24)) * XI_BY(40, 44)));
                t103 = ((struct o_102b4500_v1694 *)eax)->f_24;
                ((struct o_102b4500_v1694 *)eax)->f_1c = t102;
                *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)t103) * XI_BY(40, 44)) = (uintptr_t)((struct o_102b4500_v1694 *)eax);
            }
        }
    E_102b4ae7:;
        t104 = xi_divs((uint32_t)edx + 1u, 3u);
        t105 = xi_mods((uint32_t)edx + 1u, 3u);
        if (((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t105]->f_0 != (uintptr_t)((struct o_102b4500_v1772 *)esi))
        {
            eax = ((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t105]->f_0;
            edx = t105;
        }
        else
        {
            ecx = (uintptr_t)((struct o_102b4500_v1772 *)esi)->a_c[(int32_t)t105];
            edx = t105;
        E_102b4afc:;
            eax = ((struct o_1000d400_0 *)ecx)->f_4;
        }
    E_102b4aff:;
        if (eax != 0)
        {
        E_102b4b03:;
            if (((struct o_10005a40_v6463 *)eax)->f_20 == 0u)
            {
            E_102b4b0a:;
                t106 = ((struct o_102b4500_v1673 *)eax)->f_24 - 1u;
                t107 = ((struct o_102b4500_v1673 *)eax)->f_18;
                ((struct o_102b4500_v1673 *)eax)->f_24 = t106;
                if (t107 != 0u)
                {
                    ecx = t107;
                E_102b4b18:;
                    t108 = ((struct o_100446a0_v319 *)eax)->f_1c;
                    ((struct o_100446a0_v319 *)ecx)->f_1c = t108;
                }
            E_102b4b1e:;
                if (((struct o_100446a0_v319 *)eax)->f_1c != 0u)
                {
                    ecx = ((struct o_100446a0_v319 *)eax)->f_1c;
                E_102b4b25:;
                    t109 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)eax) + 24);
                    *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ecx) + 24) = t109;
                }
            E_102b4b2b:;
                t110 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
                t111 = *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)(((struct o_102b4500_v1686 *)eax)->f_24)) * XI_BY(40, 44));
                ((struct o_102b4500_v1686 *)eax)->f_18 = t110;
                if (t111 != 0)
                {
                    ecx = t110;
                E_102b4b3f:;
                    ((struct o_10165070_v3943 *)ecx)->f_1c = eax;
                }
            E_102b4b42:;
                t112 = (uintptr_t)(((unsigned char *)&l_a0 + ((int32_t)(((struct o_102b4500_v1694 *)eax)->f_24)) * XI_BY(40, 44)));
                t113 = ((struct o_102b4500_v1694 *)eax)->f_24;
                ((struct o_102b4500_v1694 *)eax)->f_1c = t112;
                *(uintptr_t *)((unsigned char *)&l_a0 + 24 + ((int32_t)t113) * XI_BY(40, 44)) = (uintptr_t)((struct o_102b4500_v1694 *)eax);
                edx = t112;
            }
        }
    E_102b4b59:;
        t114 = l_f8.f_0;
        ((struct o_10005a40_v6463 *)esi)->f_20 = 1u;
        if (((int32_t)((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)t114)) * XI_BY(1, 5)))) & 0x80000001u)) >= 0)
        {
            ebx = (uintptr_t)g_109aeca8;
            edi = (uintptr_t)((struct o_10005a40_v6463 *)esi);
            zf = ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)t114)) * XI_BY(1, 5)))) & 0x80000001u) == 0u;
        }
        else
        {
            ecx = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aeca8 + ((int32_t)((uint32_t)t114)) * XI_BY(1, 5)))) & 0x80000001u;
            ebx = (uintptr_t)g_109aeca8;
            edi = (uintptr_t)((struct o_10005a40_v6463 *)esi);
        E_102b4b77:;
            zf = ((((uint32_t)ecx - 1u) | 0xfffffffeu) + 1u) == 0u;
        }
    E_102b4b7c:;
        if (zf)
        {
            loc_f8 = l_f8.f_0;
        }
        else
        {
        E_102b4b82:;
            t115 = xi_divs(((uint32_t)ebp) + 2u, 3u);
            t116 = xi_mods(((uint32_t)ebp) + 2u, 3u);
            edx = t116;
            ebp = t116;
            loc_f8 = l_f8.f_0;
        }
        goto L_102b49d0;
    }
    else
    {
    E_102b4917:;
        ((struct o_1004e8d0_v14493 *)edi)->f_18 = loc_88;
        if (loc_88 == 0)
        {
            edx = loc_88;
        }
        else
        {
            eax = loc_88;
            edx = loc_88;
        E_102b492c:;
            ((struct o_10165070_v3943 *)eax)->f_1c = edi;
        }
    E_102b492f:;
        ((struct o_10165070_v3943 *)edi)->f_1c = (uintptr_t)(&l_a0);
        *(uintptr_t *)((unsigned char *)&l_a0 + 24) = (uintptr_t)((struct o_10165070_v3943 *)edi);
        loc_88 = (uintptr_t)((struct o_10165070_v3943 *)edi);
    }
    goto L_102b47eb;
L_102b4a04:;
E_102b4a04:;
    t85 = xi_divs((uint32_t)edi + 2u, 3u);
    t86 = xi_mods((uint32_t)edi + 2u, 3u);
    ecx = 3u;
    ebp = t86;
    goto L_102b4a11;
L_102b4b94:;
E_102b4b94:;
    t117 = ((struct o_100013c0_t3 *)ebx)->f_0 + 1u;
    ((struct o_100013c0_t3 *)ebx)->f_0 = t117;
    ebx = loc_f4;
    loc_88 = *(uintptr_t *)((unsigned char *)&l_a0 + 24);
    goto L_102b47eb;
    return;
}

#undef sq_debug_printf
#undef l_100
#undef l_104
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_60
#undef l_a0
#undef l_ac
#undef l_b0
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshStripBuildFromMeshes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a17) sqshStripBuildFromMeshes(((a0) == 0x102b4521u ? 1u : (a0) == 0x102b452fu ? 2u : (a0) == 0x102b4550u ? 3u : (a0) == 0x102b4553u ? 4u : (a0) == 0x102b455eu ? 5u : (a0) == 0x102b4594u ? 6u : (a0) == 0x102b459du ? 7u : (a0) == 0x102b459fu ? 8u : (a0) == 0x102b45adu ? 9u : (a0) == 0x102b45c5u ? 10u : (a0) == 0x102b45d0u ? 11u : (a0) == 0x102b45d8u ? 12u : (a0) == 0x102b45e7u ? 13u : (a0) == 0x102b45eau ? 14u : (a0) == 0x102b45feu ? 15u : (a0) == 0x102b4608u ? 16u : (a0) == 0x102b4610u ? 17u : (a0) == 0x102b4649u ? 18u : (a0) == 0x102b464cu ? 19u : (a0) == 0x102b4677u ? 20u : (a0) == 0x102b467cu ? 21u : (a0) == 0x102b4681u ? 22u : (a0) == 0x102b46adu ? 23u : (a0) == 0x102b46b2u ? 24u : (a0) == 0x102b46b7u ? 25u : (a0) == 0x102b46c2u ? 26u : (a0) == 0x102b46c9u ? 27u : (a0) == 0x102b46ffu ? 28u : (a0) == 0x102b4702u ? 29u : (a0) == 0x102b4719u ? 30u : (a0) == 0x102b4729u ? 31u : (a0) == 0x102b4748u ? 32u : (a0) == 0x102b4754u ? 33u : (a0) == 0x102b4767u ? 34u : (a0) == 0x102b476fu ? 35u : (a0) == 0x102b4779u ? 36u : (a0) == 0x102b4782u ? 37u : (a0) == 0x102b4783u ? 38u : (a0) == 0x102b4789u ? 39u : (a0) == 0x102b47aau ? 40u : (a0) == 0x102b47adu ? 41u : (a0) == 0x102b47bcu ? 42u : (a0) == 0x102b47ebu ? 43u : (a0) == 0x102b47f7u ? 44u : (a0) == 0x102b47fdu ? 45u : (a0) == 0x102b4806u ? 46u : (a0) == 0x102b480bu ? 47u : (a0) == 0x102b4812u ? 48u : (a0) == 0x102b4818u ? 49u : (a0) == 0x102b481fu ? 50u : (a0) == 0x102b4825u ? 51u : (a0) == 0x102b4834u ? 52u : (a0) == 0x102b4837u ? 53u : (a0) == 0x102b484cu ? 54u : (a0) == 0x102b4853u ? 55u : (a0) == 0x102b4859u ? 56u : (a0) == 0x102b4860u ? 57u : (a0) == 0x102b4866u ? 58u : (a0) == 0x102b487au ? 59u : (a0) == 0x102b4882u ? 60u : (a0) == 0x102b4885u ? 61u : (a0) == 0x102b4889u ? 62u : (a0) == 0x102b4890u ? 63u : (a0) == 0x102b489eu ? 64u : (a0) == 0x102b48a4u ? 65u : (a0) == 0x102b48abu ? 66u : (a0) == 0x102b48b1u ? 67u : (a0) == 0x102b48c5u ? 68u : (a0) == 0x102b48c8u ? 69u : (a0) == 0x102b48dfu ? 70u : (a0) == 0x102b48edu ? 71u : (a0) == 0x102b48efu ? 72u : (a0) == 0x102b48f7u ? 73u : (a0) == 0x102b48fcu ? 74u : (a0) == 0x102b48feu ? 75u : (a0) == 0x102b4902u ? 76u : (a0) == 0x102b4909u ? 77u : (a0) == 0x102b4912u ? 78u : (a0) == 0x102b4917u ? 79u : (a0) == 0x102b492cu ? 80u : (a0) == 0x102b492fu ? 81u : (a0) == 0x102b4942u ? 82u : (a0) == 0x102b49d0u ? 83u : (a0) == 0x102b49dau ? 84u : (a0) == 0x102b49ddu ? 85u : (a0) == 0x102b49e5u ? 86u : (a0) == 0x102b49f0u ? 87u : (a0) == 0x102b49f5u ? 88u : (a0) == 0x102b49f9u ? 89u : (a0) == 0x102b4a02u ? 90u : (a0) == 0x102b4a04u ? 91u : (a0) == 0x102b4a11u ? 92u : (a0) == 0x102b4a62u ? 93u : (a0) == 0x102b4a68u ? 94u : (a0) == 0x102b4a6fu ? 95u : (a0) == 0x102b4a75u ? 96u : (a0) == 0x102b4a8au ? 97u : (a0) == 0x102b4a8du ? 98u : (a0) == 0x102b4a91u ? 99u : (a0) == 0x102b4a98u ? 100u : (a0) == 0x102b4aa6u ? 101u : (a0) == 0x102b4aacu ? 102u : (a0) == 0x102b4ab3u ? 103u : (a0) == 0x102b4ab9u ? 104u : (a0) == 0x102b4acdu ? 105u : (a0) == 0x102b4ad0u ? 106u : (a0) == 0x102b4ae7u ? 107u : (a0) == 0x102b4afcu ? 108u : (a0) == 0x102b4affu ? 109u : (a0) == 0x102b4b03u ? 110u : (a0) == 0x102b4b0au ? 111u : (a0) == 0x102b4b18u ? 112u : (a0) == 0x102b4b1eu ? 113u : (a0) == 0x102b4b25u ? 114u : (a0) == 0x102b4b2bu ? 115u : (a0) == 0x102b4b3fu ? 116u : (a0) == 0x102b4b42u ? 117u : (a0) == 0x102b4b59u ? 118u : (a0) == 0x102b4b77u ? 119u : (a0) == 0x102b4b7cu ? 120u : (a0) == 0x102b4b82u ? 121u : (a0) == 0x102b4b94u ? 122u : (a0) == 0x102b4ba2u ? 123u : (a0) == 0x102b4baeu ? 124u : (a0) == 0x102b4bdfu ? 125u : (a0) == 0x102b4be1u ? 126u : (a0) == 0x102b4befu ? 127u : (a0) == 0x102b4bf3u ? 128u : (a0) == 0x102b4c0eu ? 129u : (a0) == 0x102b4c1cu ? 130u : (a0) == 0x102b4c24u ? 131u : (a0) == 0x102b4c2cu ? 132u : (a0) == 0x102b4c7du ? 133u : (a0) == 0x102b4c80u ? 134u : (a0) == 0x102b4cb3u ? 135u : (a0) == 0x102b4cb7u ? 136u : (a0) == 0x102b4cc5u ? 137u : (a0) == 0x102b4ce4u ? 138u : (a0) == 0x102b4d00u ? 139u : (a0) == 0x102b4d0bu ? 140u : (a0) == 0x102b4d14u ? 141u : (a0) == 0x102b4d1au ? 142u : (a0) == 0x102b4d36u ? 143u : (a0) == 0x102b4d3cu ? 144u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
