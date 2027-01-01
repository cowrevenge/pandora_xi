/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101293f0 */
#define XI_TYPED
#include "CTkMsgWinData_fn_101293f0_101293f0.h"

uint32_t CTkMsgWinData_fn_101293f0(struct o_101293f0_0 *self, uintptr_t arg1)
{
    uint32_t t1;
    if ((uint32_t)arg1 > 0xau)
    {
        goto L_10129456;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            ;
        case 8:
            goto L_10129400;
        case 1:
            goto L_10129405;
        case 2:
            goto L_1012940e;
        case 7:
            goto L_10129417;
        case 9:
            goto L_10129420;
        case 10:
            goto L_10129429;
        case 6:
            goto L_10129432;
        case 3:
            goto L_1012943b;
        case 4:
            goto L_10129444;
        case 5:
            goto L_1012944d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10129400:;
    return ((uint32_t)arg1 & 0xffffff00u) | 0x64u;
L_10129405:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64023;
L_1012940e:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64024;
L_10129417:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64025;
L_10129420:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64028;
L_10129429:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64029;
L_10129432:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64027;
L_1012943b:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64020;
L_10129444:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64022;
L_1012944d:;
    return ((uint32_t)arg1 & 0xffffff00u) | self->f_64021;
L_10129456:;
    return (uint32_t)arg1 & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_101293f0(a0, a1) CTkMsgWinData_fn_101293f0((struct o_101293f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
