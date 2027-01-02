/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b07f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeWaitTimer_100b07f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

void XiEvent_CodeWaitTimer(struct o_100b07f0_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d3;
    double d4;
    double d5;
    double d7;
    uintptr_t eax;
    struct o_100b07f0_v2 *ecx;
    uint32_t t2;
    uint32_t t6;
    d1 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    if (!(d1 < ((double)g_103295d8)))
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((self->f_258 << 5u) & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = (struct o_100b07f0_v2 *)(((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
        *(uint32_t *)&ecx->f_0 = 0x41800000u;
    }
    t2 = self->f_258;
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + ((int32_t)t2) * XI_BY(32, 36)))) - d3);
    *(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)) = (float)((float)d4);
    d5 = (double)(*(float *)((unsigned char *)self + XI_BY(0x3c, 0x54) + (self->f_258) * XI_BY(32, 36)));
    t6 = self->f_258;
    d7 = (double)g_103295d8;
    self->f_25a = (uint8_t)1u;
    if (d5 < d7)
    {
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitTimer(a0, a1, a2, a3, a4, a5, a6, a7) XiEvent_CodeWaitTimer((struct o_100b07f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
