/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e190 */
#define XI_TYPED
#include "input_camera_axis_negative_1025e190.h"
#include "input_get_action_block_flag_10123ee0.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t input_camera_axis_negative(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d11;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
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
            goto E_1025e199;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e1b2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e1cb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e1e2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e1e9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025e1f0;
        default:
            break;
    }
E_1025e190:;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (input_get_action_block_flag(out_eax), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_1025e1f0;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1025e199:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0x3fu, (uintptr_t)6u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    if (d7 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1025e1f0;
    }
    eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t5;
    edx = t6;
E_1025e1b2:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(0, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0x3fu, (uintptr_t)7u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    if (d11 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1025e1f0;
    }
    eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t9;
    edx = t10;
E_1025e1cb:;
    t12 = ((uint32_t)CTkInputCtrl_fn_10123a70(-20, 4u, eax, 4u, (*out_edx), 0xaau, 0xffffffffu, out_eax, out_ecx, out_edx));
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        goto L_1025e1e9;
    }
    eax = t12;
E_1025e1e2:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_1025e1e9:;
E_1025e1e9:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1025e1f0:;
E_1025e1f0:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_camera_axis_negative(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) input_camera_axis_negative(((a0) == 0x1025e199u ? 1u : (a0) == 0x1025e1b2u ? 2u : (a0) == 0x1025e1cbu ? 3u : (a0) == 0x1025e1e2u ? 4u : (a0) == 0x1025e1e9u ? 5u : (a0) == 0x1025e1f0u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
