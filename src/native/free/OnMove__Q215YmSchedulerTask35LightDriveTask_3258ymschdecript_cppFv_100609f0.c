/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100609f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_100609f0.h"

uint32_t OnMove__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv(unsigned char *self, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d3;
    uint32_t eax;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(self + (52), (float)((float)d1));
    if (!(d1 < d3))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
        x0 = d1;
        goto L_10060a1a;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx);
    x0 = d1;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_10060a1a: ;
    if (xi_ld8(self + (72)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (72));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56)))) * xi_fr(pnx_fcw, (double)xi_ldf32(self + (64)) - (double)xi_ldf32(self + (60)))) + (double)xi_ldf32(self + (60)));
        goto L_10060a41;
    }
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(self + (56)))) * xi_fr(pnx_fcw, (double)xi_ldf32(self + (64)) - (double)xi_ldf32(self + (60)))) + (double)xi_ldf32(self + (60)));
    t7 = xi_ld32(self + (68));
    xi_stf32(XI_PTR(unsigned char *, t7) + (420), (float)((float)x0));
    return t7 & 0xffffff00u;
L_10060a41: ;
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (68))) + (424), (float)((float)x0));
    return eax & 0xffffff00u;
    return eax;
}
