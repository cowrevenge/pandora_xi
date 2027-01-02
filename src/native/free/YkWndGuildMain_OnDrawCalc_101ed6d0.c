/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed6d0 */
#define XI_TYPED
#include "YkWndGuildMain_OnDrawCalc_101ed6d0.h"
#include "gcZoneActIndex_100fc2e0.h"

uintptr_t YkWndGuildMain_OnDrawCalc(struct o_101ed6d0_0 *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcZoneActIndex(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        d3 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_4)) - ((double)self->f_14)));
        d4 = xi_fr(pnx_fcw, ((double)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)((uint32_t)eax)])->f_c) - ((double)self->f_1c));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3));
        if ((xi_fsw(d5, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d5, (double)g_103344b4, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = edx;
            t6 = self->f_0;
            t7 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
            t8 = (uint32_t)(*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndGuildMain_OnDrawCalc((struct o_101ed6d0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
