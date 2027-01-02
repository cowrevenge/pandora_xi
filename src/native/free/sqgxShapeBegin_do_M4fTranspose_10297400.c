/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297400 */
#define XI_TYPED
#include "sqgxShapeBegin_do_M4fTranspose_10297400.h"
#include "M4fInverse_1027f100.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"

uintptr_t sqgxShapeBegin_do_M4fTranspose(uint32_t pnx_entry, uintptr_t in_fswx, struct o_10297400_3 *arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-396)))
#define l_184 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-384)))
#define l_158 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-344)))
#define l_140 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#define l_c0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_10005a40_v6732 l_1a4;
    struct o_10005a40_v6732 l_1a0;
    struct o_10005a40_v6732 l_19c;
    struct o_10005a40_v6653 l_198;
    struct o_10005a40_v6653 l_194;
    struct o_10005a40_v6653 l_190;
    struct x_YmMcb l_18c;
    struct o_10005a40_v6653 l_184;
    struct x_YmMcb l_180;
    struct o_10005a40_v6653 l_158;
    struct x_YmMcb l_140;
    struct x_YmMcb l_100;
    struct x_YmMcb l_c0;
    struct x_YmMcb l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d11;
    double d2;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t10;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10297455;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1029746f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10297489;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1029749b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102974b5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102974cf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102974e6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10297504;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1029750c;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4->f_20) + ((double)arg_0x4->f_14)) * ((double)g_10329a08));
    l_198.f_0 = (float)((float)((double)((float)d1)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4->f_24) + ((double)arg_0x4->f_18)) * ((double)g_10329a08));
    l_194.f_0 = (float)((float)((double)((float)d2)));
    t3 = g_1099d200 + 0x188u;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4->f_28) + ((double)arg_0x4->f_1c)) * ((double)g_10329a08));
    l_19c.f_0 = t3;
    l_1a0.f_0 = (uintptr_t)(&l_80);
    l_190.f_0 = (float)((float)((double)((float)d4)));
    *out_ecx = (uintptr_t)(&l_80);
    M4fTranspose((struct o_10003890_v407 *)(&l_80), (struct o_10003890_v407 *)t3);
    t5 = (*out_ecx);
    ecx = t5;
E_10297455:;
    t6 = g_1099d200 + 0x1c8u;
    l_1a4.f_0 = t6;
    l_1a8.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    t7 = M4fTranspose((struct o_10003890_v407 *)(&l_100), (struct o_10003890_v407 *)t6);
    eax = t7;
E_1029746f:;
    t8 = g_1099d200 + 0x32cu;
    l_1ac.f_0 = t8;
    l_1b0.f_0 = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_c0);
    M4fTranspose((struct o_10003890_v407 *)(&l_c0), (struct o_10003890_v407 *)t8);
    t9 = (*out_edx);
    edx = t9;
E_10297489:;
    l_1b4.f_0 = (uintptr_t)(&l_80);
    l_1b8.f_0 = (uintptr_t)(&l_140);
    (XI_AT(-444) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_140), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
E_1029749b:;
    l_1bc.f_0 = (uintptr_t)(&l_100);
    l_1c0.f_0 = (uintptr_t)(&l_140);
    l_1c4.f_0 = (uintptr_t)(&l_40);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)(&l_140), (struct o_10027e90_1 *)(&l_100), pnx_st, pnx_top, pnx_fcw);
E_102974b5:;
    l_1c8.f_0 = (uintptr_t)(&l_c0);
    l_1cc.f_0 = (uintptr_t)(&l_140);
    l_1d0.f_0 = (uintptr_t)(&l_180);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_180), (struct o_10027e90_1 *)(&l_140), (struct o_10027e90_1 *)(&l_c0), pnx_st, pnx_top, pnx_fcw);
E_102974cf:;
    l_1d4.f_0 = (uintptr_t)(&l_198);
    l_1d8.f_0 = (uintptr_t)(&l_40);
    l_1dc.f_0 = (uintptr_t)(&l_18c);
    *out_eax = (uintptr_t)(&l_40);
    t10 = M4fTransform((struct o_10003890_v392 *)(&l_18c), (struct o_1016c160_1 *)(&l_40), (struct o_10003890_v392 *)(&l_198), pnx_st, pnx_top, pnx_fcw);
    eax = t10;
E_102974e6:;
    d11 = (double)l_158.f_0;
    if (!(d11 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)l_158.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = (double)l_158.f_0;
    E_10297504:;
        x0 = (double)g_103295d8;
    }
E_1029750c:;
    *out_edx = g_1099d200;
    xi_fpush(pnx_st, pnx_top, -xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_1032a40c)) + ((double)g_10329990)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4)) * ((double)l_184.f_0)));
    return eax;
}

#undef l_100
#undef l_140
#undef l_158
#undef l_180
#undef l_184
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_40
#undef l_80
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_do_M4fTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a2) sqgxShapeBegin_do_M4fTranspose(((a0) == 0x10297455u ? 1u : (a0) == 0x1029746fu ? 2u : (a0) == 0x10297489u ? 3u : (a0) == 0x1029749bu ? 4u : (a0) == 0x102974b5u ? 5u : (a0) == 0x102974cfu ? 6u : (a0) == 0x102974e6u ? 7u : (a0) == 0x10297504u ? 8u : (a0) == 0x1029750cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10297400_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
