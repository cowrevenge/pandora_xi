/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWait_100b0870.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeWait(unsigned char *self, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    d1 = (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu));
    if (!(d1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (xi_ld16(self + (600)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = (xi_ld16(self + (600)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t3 = xi_ld16(self + (600));
        xi_stf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t3 * 0x20u + 0x3cu), (float)((float)(double)(int32_t)t2));
        eax = t2;
        ecx = t3 << 5u;
        loc_4 = t2;
    }
    t4 = xi_ld16(self + (600));
    pnx_esp = pnx_sp0_src - 0x8u;
    CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = xi_ld16(self + (600));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t4 * 0x20u + 0x3cu)) - d5);
    xi_stf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t6 * 0x20u + 0x3cu), (float)((float)d7));
    d8 = (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3cu));
    d9 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st8(self + (602), (uint8_t)(1u));
    if (d8 < d9)
    {
        xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    }
    return;
}
