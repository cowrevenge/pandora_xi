/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "fn_10026e90_10026e90.h"

void CXiAtelActor_CopyAndWrapAngles(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)((fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), &pnx_callee_edx), 0u));
    d5 = (double)xi_ldf32(self + (68));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d6));
    }
    d7 = (double)xi_ldf32(self + (68));
    if (!(d7 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (68), (float)((float)d8));
    }
    d9 = (double)xi_ldf32(self + (72));
    if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d10));
    }
    d11 = (double)xi_ldf32(self + (72));
    if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (72), (float)((float)d12));
    }
    d13 = (double)xi_ldf32(self + (76));
    if ((xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d14));
    }
    d15 = (double)xi_ldf32(self + (76));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = ((eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx)) & 0xffffff00u;
    }
    else
    {
        eax = ((eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx)) & 0xffffff00u;
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (76)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(self + (76), (float)((float)d16));
    }
    return;
}
