/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ae9e */
#define XI_TYPED
#include "fn_1031ae9e_1031ae9e.h"

/* not converted yet: fn_1031ae50 */
#ifdef XI_JUDGE32
#include "fn_1031ae50_1031ae50.h"
#ifdef XI_STACK
#define fn_1031ae50(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(fn_1031ae50)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define fn_1031ae50(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(fn_1031ae50)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t fn_1031ae50(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define fn_1031ae50(sp, ...) (fn_1031ae50)(__VA_ARGS__)
#endif
uintptr_t fn_1031ae9e(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t machine_eax, uintptr_t machine_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d3;
    uint32_t t2;
    uint32_t t4;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            goto E_1001031ae50;
        default:
            break;
    }
E_1031ae9e:;
    d1 = g_103d093e;
    ((struct o_1031ae50_3 *)in_ebp)[-80].f_0_2 = (uint16_t)((uint16_t)xi_fsw(d1, fabs(xin0), (*pnx_top), 0u, (uint32_t)in_fswx));
    t2 = ((struct o_1031ae50_3 *)in_ebp)[-80].f_1_1;
    if ((t2 & 0x41u) != 0u)
    {
        goto L_1001031ae50;
    }
E_1031aebb:;
    ((struct o_1031ae50_3 *)in_ebp)[-80].f_0_2 = (uint16_t)((uint16_t)xi_fsw(xi_frnd_cw(pnx_fcw, xin0), 0.0, (*pnx_top), 1u, (uint32_t)in_fswx));
    d3 = xi_fr(pnx_fcw, xin0 - xi_frnd_cw(pnx_fcw, xin0));
    t4 = ((struct o_1031ae50_3 *)in_ebp)[-80].f_1_1;
    ((struct o_1031ae50_3 *)in_ebp)[-80].f_0_2 = (uint16_t)((uint16_t)xi_fsw(d3, 0.0, (*pnx_top), 1u, (uint32_t)in_fswx));
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | t4;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_frnd_cw(pnx_fcw, xin0));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, exp2(fabs(d3)) - 1.0));
    return in_eax;
L_1001031ae50:;
E_1001031ae50:;
    return fn_1031ae50(0, 0x0u, (uintptr_t)self, in_eax, in_ebp, in_edx, in_fswx, in_ebp, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    return 0u;
}

#undef fn_1031ae50

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031ae9e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) fn_1031ae9e(((a0) == 0x1001031ae50u ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
