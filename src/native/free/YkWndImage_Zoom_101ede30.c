/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ede30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_Zoom_101ede30.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndImage_MovePos_101edaf0.h"

void YkWndImage_Zoom(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (88));
    d2 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) + (double)xi_ldf32(self + (88)));
    xi_stf32(self + (88), (float)((float)d2));
    d3 = (double)xi_ldf32(self + (96));
    if (!(d2 < d3))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
        loc_4 = t1;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx);
        loc_4 = t1;
        t4 = xi_ld32(self + (96));
        xi_st32(self + (88), (uint32_t)(t4));
    }
    d5 = (double)xi_ldf32(self + (88));
    d6 = (double)xi_ldf32(self + (100));
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = in_edx;
    }
    else
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u;
        t7 = xi_ld32(self + (100));
        xi_st32(self + (88), (uint32_t)(t7));
        edx = t7;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWindows_UpdateScreenTransform((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t8 = (uint32_t)(int16_t)xi_ld16(self + (26)) + (uint32_t)(int16_t)xi_ld16(self + (30));
    arg_0x4 = (uint32_t)(t8);
    t9 = (uint32_t)(int16_t)xi_ld16(self + (24)) + (uint32_t)(int16_t)xi_ld16(self + (28));
    t10 = xi_ld16(self + (24));
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / cow_bits2f(loc_4));
    t12 = arg_0x4;
    arg_0x4 = (uint32_t)(t9);
    d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * (double)(int32_t)t12) - xi_fr(pnx_fcw, d13 * (double)(int32_t)t12)) * (double)xi_ldf32(self + (88)));
    d15 = (double)(int32_t)arg_0x4;
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d11) - xi_fr(pnx_fcw, d15 * d13)) * (double)xi_ldf32(self + (88)));
    (YkWndImage_MovePos((unsigned char *)(uintptr_t)(uintptr_t)(self), cow_f2bits(d16), cow_f2bits(d14), 1u, (uint32_t)(uintptr_t)(self), 0u, machine_edx, 0u, 0u, cow_f2bits(d16), cow_f2bits(d14), 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}
