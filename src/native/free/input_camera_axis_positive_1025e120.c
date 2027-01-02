/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e120 */
#define XI_TYPED
#include "input_camera_axis_positive_1025e120.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "input_action_value_get_10123970.h"
#include "input_get_action_block_flag_10123ee0.h"

uintptr_t input_camera_axis_positive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d11;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e129;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e142;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e15b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e172;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e179;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e180;
        default:
            break;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (input_get_action_block_flag(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_1025e180;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1025e129:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t4 = (XI_AT(-12) input_action_value_get_10123970(0x3fu, 6u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    if (d7 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1025e180;
    }
    eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t5;
    edx = t6;
E_1025e142:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t8 = (XI_AT(-12) input_action_value_get_10123970(0x3fu, 7u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    if (d11 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1025e180;
    }
    eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t9;
    edx = t10;
E_1025e15b:;
    {
        l_10.f_0 = 0x3fu;
        t12 = (uint32_t)(XI_AT(-20) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0xa9u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        goto L_1025e179;
    }
    eax = t12;
E_1025e172:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_1025e179:;
E_1025e179:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1025e180:;
E_1025e180:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_camera_axis_positive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) input_camera_axis_positive(((a0) == 0x1025e129u ? 1u : (a0) == 0x1025e142u ? 2u : (a0) == 0x1025e15bu ? 3u : (a0) == 0x1025e172u ? 4u : (a0) == 0x1025e179u ? 5u : (a0) == 0x1025e180u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
