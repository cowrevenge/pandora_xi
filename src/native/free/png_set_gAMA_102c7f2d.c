/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7f2d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_gAMA_102c7f2d.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "png_warning_102bca0a.h"

void png_set_gAMA(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d4;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            d1 = arg_0xc;
            if ((xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                x0 = arg_0xc;
            }
            else
            {
                eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x103433d8u)), (*pnx_top), 0u, in_fswx);
                *out_eax = eax;
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t2 = (png_warning(0u, arg1, 0x103c9690u, eax, ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t3 = machine_edx;
                eax = t2;
                ecx = 0x103c9690u;
                edx = t3;
                x0 = (XI_GLOBAL(uint32_t, 0x103433d8u));
            }
            xi_stf32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)((float)x0));
            *out_ecx = ecx;
            *out_edx = edx;
            d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x10342dc0u)) * x0) + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
            xi_fpush(pnx_st, pnx_top, d4);
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t6 = in_ecx;
            t7 = machine_edx;
            d8 = (XI_GLOBAL(uint32_t, 0x1032a108u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 1u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (252), (uint32_t)(t5));
            if (x0 == d8)
            {
                eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx);
                ecx = t6;
                edx = t7;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                (png_warning(0u, arg1, 0x103c9680u, eax, ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            }
        }
    }
    return;
}
