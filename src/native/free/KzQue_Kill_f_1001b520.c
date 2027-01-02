/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b520 */
#define XI_TYPED
#include "KzQue_Kill_f_1001b520.h"

uint32_t KzQue_Kill_f(struct o_1001b520_0 *self, uintptr_t arg1, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    uint32_t eax = 0u;
    uint32_t t1;
    if (self->f_8 > 3u)
    {
        eax = self->f_8;
        goto L_1001b56e;
    }
    eax = self->f_8;
    switch (eax)
    {
        case 0:
            goto L_1001b531;
        case 1:
            goto L_1001b53f;
        case 2:
            ;
        case 3:
            goto L_1001b552;
        default:
            XI_TRAP(0x01b52au, "switch");
    }
    return eax;
L_1001b531:;
    self->f_8 = (uint8_t)2u;
    self->f_c = arg1;
    return eax;
L_1001b53f:;
    self->f_8 = (uint8_t)3u;
    self->f_14 = arg1;
    self->f_c = arg1;
    return eax;
L_1001b552:;
    d2 = (double)arg_0x4;
    if (!(d2 <= ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        self->f_c = 0u;
        self->f_8 = (uint8_t)2u;
    }
L_1001b56e:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_Kill_f(a0, a1, a2, a3, a4, a5, a6, a7) KzQue_Kill_f((struct o_1001b520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7))
