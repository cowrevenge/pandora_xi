/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeWait_100b0870.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeWait(struct o_100b07f0_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d5;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t loc_4;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    d1 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = (uintptr_t)self;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t2 = ((XI_AT(-16) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = self->f_258;
        *(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t3) * XI_BY(32, 36)) = (float)((float)((double)((int32_t)t2)));
        eax = t2;
        ecx = t3 << 5u;
        loc_4 = t2;
    }
    t4 = self->f_258;
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = self->f_258;
    d7 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t4) * XI_BY(32, 36)))) - d5);
    *(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t6) * XI_BY(32, 36)) = (float)((float)d7);
    d8 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    d9 = (double)g_103295d8;
    self->f_25a = (uint8_t)1u;
    if (d8 < d9)
    {
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWait(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) XiEvent_CodeWait((struct o_100b07f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
