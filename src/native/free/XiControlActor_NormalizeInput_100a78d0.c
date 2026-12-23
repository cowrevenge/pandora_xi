/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a78d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_NormalizeInput_100a78d0.h"

void XiControlActor_NormalizeInput(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d8;
    uint32_t eax;
    uint32_t esi;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    double x1;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0));
    d2 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, d1 * d1))));
    if (!(d2 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 1u, in_fswx);
        esi = arg_0x4;
        x0 = d2;
        x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 1u, in_fswx);
        esi = arg_0x4;
        x0 = d2;
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    d3 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d4));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032c9a4u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d5 = (double)(XI_GLOBAL(float, 0x1032a3e0u));
        arg_0x4 = (uint32_t)(0x3eaaaaabu);
        if ((xi_fsw(x0, d5, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            arg_0x4 = (uint32_t)(0u);
        }
    }
    else
    {
        arg_0x4 = (uint32_t)(0x3f800000u);
    }
    *out_eax = xi_ld32(self + (0));
    t6 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (824))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
    }
    else
    {
        eax = t7;
        d8 = (double)xi_as_f32(arg_0x4);
        if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032a84cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032a84cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032a84cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            arg_0x4 = (uint32_t)(0x3eaaaaabu);
        }
    }
    t9 = arg_0x4;
    d10 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d11));
    xi_st32(self + (1428), (uint32_t)(t9));
    return;
}
