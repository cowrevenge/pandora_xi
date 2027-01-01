/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWait_100b0870.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeWait(unsigned char *self, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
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

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3cu));
    if (!(d1 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = (uint32_t)(uintptr_t)(self);
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t2 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t3 * 0x20u + 0x3cu), (float)((float)(double)(int32_t)t2));
        eax = t2;
        ecx = t3 << 5u;
        loc_4 = t2;
    }
    t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t4 * 0x20u + 0x3cu)) - d5);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t6 * 0x20u + 0x3cu), (float)((float)d7));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x3cu));
    d9 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    if (d8 < d9)
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    }
    return;
}
