/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b07f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWaitTimer_100b07f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

void XiEvent_CodeWaitTimer(unsigned char *self, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d3;
    double d4;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t2;
    uint32_t t6;
    d1 = (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu));
    if (!(d1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (xi_ld16(self + (600)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (xi_ld16(self + (600)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu);
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x41800000u));
    }
    t2 = xi_ld16(self + (600));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t2 * 0x20u + 0x3cu)) - d3);
    xi_stf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu), (float)((float)d4));
    d5 = (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu));
    t6 = xi_ld16(self + (600));
    d7 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st8(self + (602), (uint8_t)(1u));
    if (d5 < d7)
    {
        xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    }
    return;
}
