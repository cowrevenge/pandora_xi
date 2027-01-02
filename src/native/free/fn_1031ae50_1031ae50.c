/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ae50 */
#define XI_TYPED
#include "fn_1031ae50_1031ae50.h"

uintptr_t fn_1031ae50(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_fswx, void *machine_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    double x0;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            goto E_1031ae64;
        case 2:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1031ae70;
        case 3:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1031ae72;
        case 4:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            goto E_1031ae73;
        default:
            break;
    }
    t1 = l_4.f_0;
    ((struct o_1031ae50_3 *)in_ebp)[-80].f_0_2 = (uint16_t)((uint16_t)xi_fsw(xin0, 0.0, (*pnx_top), 0u, (uint32_t)in_fswx));
    t2 = ((struct o_1031ae50_3 *)in_ebp)[-80].f_1_1;
    if (t2 & 1u)
    {
        eax = t1;
        goto L_1031ae73;
    }
    eax = t1;
E_1031ae64:;
    if (((uint8_t)((uint32_t)self >> 8u)) == 0u)
    {
        x0 = xi_ld80((uint32_t)(uintptr_t)(&g_103d0920));
    }
    else
    {
        x0 = xi_ld80((uint32_t)(uintptr_t)(&g_103d0920));
    E_1031ae70:;
        x0 = -x0;
    }
E_1031ae72:;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_1031ae73:;
E_1031ae73:;
    ((uint8_t *)in_ebp)[-144] = (uint8_t)4u;
    return XI_CALL_AT(0, (uintptr_t)c_1031b056, 0x7u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031ae50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_1031ae50(((a0) == 0x1031ae64u ? 1u : (a0) == 0x1031ae70u ? 2u : (a0) == 0x1031ae72u ? 3u : (a0) == 0x1031ae73u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
