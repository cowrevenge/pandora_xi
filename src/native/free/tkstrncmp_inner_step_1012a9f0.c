/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a9f0 */
#define XI_TYPED
#include "tkstrncmp_inner_step_1012a9f0.h"

struct o_10004f10_18 *tkstrncmp_inner_step(uintptr_t self, struct o_10067de0_1 *arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    if (arg1->f_0 == 0u)
    {
        eax = (uintptr_t)arg1;
        goto L_1012aa11;
    }
    eax = (uintptr_t)arg1;
    ecx = ((uint32_t)self & 0xffffff00u) | arg1->f_0;
L_1012a9fa:;
    if (((uint8_t)ecx) == 9u)
    {
        goto L_1012aa09;
    }
    if (((uint8_t)ecx) == 0x20u)
    {
        goto L_1012aa09;
    }
    if (((uint8_t)ecx) != 0x2cu)
    {
        goto L_1012aa11;
    }
L_1012aa09:;
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_1012a9fa;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
L_1012aa11:;
    return ((struct o_10004f10_18 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define tkstrncmp_inner_step(a0, a1) ((uint32_t)(uintptr_t)tkstrncmp_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10067de0_1 *)(uintptr_t)(a1)))
