/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_wraps_ExtraDraw_101ea030.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

void ConquestPointsMenuSubE_wraps_ExtraDraw(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (44)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = xi_ld32(self + (44));
        d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
        t2 = (uint32_t)(int16_t)arg2 + 2u;
        t3 = (uint32_t)(int16_t)arg1 + 1u;
        *out_eax = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t3, t2, cow_f2bits(d1), 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, cow_f2bits(d1), 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        eax = t4;
    }
    return;
}
