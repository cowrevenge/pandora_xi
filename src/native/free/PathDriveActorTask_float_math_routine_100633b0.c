/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100633b0 */
#define XI_TYPED
#include "PathDriveActorTask_float_math_routine_100633b0.h"

uint32_t PathDriveActorTask_float_math_routine(struct o_100633b0_0 *self, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    struct o_100633b0_v24 *ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    double x0;
    if (((int32_t)self->f_c) <= 1)
    {
        eax = in_eax;
        edx = 1u;
    }
    else
    {
        edi = self->f_c;
        eax = in_eax;
        edx = 1u;
        esi = (uintptr_t)(&self->f_4->p_8);
    L_100633c4:;
        d1 = (double)arg_0x4;
        if (d1 < ((double)((struct o_100633b0_v2 *)esi)->f_0))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)((struct o_100633b0_v2 *)esi)->f_0, (*pnx_top), 0u, in_fswx));
            goto L_100633d9;
        }
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)((struct o_100633b0_v2 *)esi)->f_0, (*pnx_top), 0u, in_fswx));
        if (((int32_t)(edx + 1u)) < ((int32_t)edi))
        {
            edx = edx + 1u;
            esi = (uintptr_t)((((struct o_100633b0_v2 *)esi) + (1)));
            goto L_100633c4;
        }
        edx = edx + 1u;
    }
L_100633d9:;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)(*(float *)((unsigned char *)(self->f_4) - 8 + ((int32_t)edx) * 8)))) / xi_fr(pnx_fcw, ((double)self->f_4->a_0[(int32_t)edx].f_0) - ((double)(*(float *)((unsigned char *)(self->f_4) - 8 + ((int32_t)edx) * 8)))));
    if (!(d2 < ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        ecx = self->f_4;
        edx = (edx * 2u) - 2u;
        x0 = d2;
        goto L_1006341c;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
    ecx = self->f_4;
    edx = (edx * 2u) - 2u;
    x0 = d2;
    d3 = xi_fr(pnx_fcw, x0 * x0);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d3 + d3)) * ((double)(*(float *)((unsigned char *)ecx + 4 + ((int32_t)edx) * 4)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + d3) * ((double)ecx->a_c[(int32_t)edx]))));
    return eax;
L_1006341c:;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    d5 = xi_fr(pnx_fcw, d4 * d4);
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d5 + d5)) * ((double)ecx->a_c[(int32_t)edx])) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 + d5) * ((double)(*(float *)((unsigned char *)ecx + 4 + ((int32_t)edx) * 4))))));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) PathDriveActorTask_float_math_routine((struct o_100633b0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
