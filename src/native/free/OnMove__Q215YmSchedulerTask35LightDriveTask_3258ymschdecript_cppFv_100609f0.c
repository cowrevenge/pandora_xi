/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100609f0 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_100609f0.h"

uint32_t OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv(struct o_100609f0_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d3;
    uint32_t eax;
    uintptr_t t2;
    struct o_10001cc0_1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)self->f_34) - ((double)((struct o_10040220_v651 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_34 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        goto L_10060a1a;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
    x0 = d1;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    XI_CALL_AT(0, (uintptr_t)t4->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);    t5 = (uint32_t)(*out_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10060a1a:;
    if (self->f_48 == 0u)
    {
        eax = (eax & 0xffffff00u) | self->f_48;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_38))) * xi_fr(pnx_fcw, ((double)self->f_40) - ((double)self->f_3c))) + ((double)self->f_3c));
        goto L_10060a41;
    }
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_38))) * xi_fr(pnx_fcw, ((double)self->f_40) - ((double)self->f_3c))) + ((double)self->f_3c));
    t7 = self->f_44;
    ((struct o_10060960_t3 *)t7)->f_1a4 = (float)((float)x0);
    return (uint32_t)t7 & 0xffffff00u;
L_10060a41:;
    ((struct o_10060960_t3 *)self->f_44)->f_1a8 = (float)((float)x0);
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv((struct o_100609f0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
