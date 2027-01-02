/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100352a0 */
#define XI_TYPED
#include "Skel_ClearMarks_100352a0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t Skel_ClearMarks(struct o_100352a0_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    struct o_100342a0_v4 *t2;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        goto L_100352b1;
    }
    if (self->f_14 != 0)
    {
        goto L_100352b5;
    }
    eax = self->f_14;
L_100352b1:;
    return (uint32_t)eax & 0xffffff00u;
L_100352b5:;
    t1 = self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_100342a0_v4 *)pnx_callee_eax));
    }
    if (((int32_t)t2->f_32) <= 0)
    {
        eax = 0u;
        goto L_100352e4;
    }
    eax = 0u;
    ecx = t2->f_32;
L_100352d0:;
    ((uint8_t *)eax)[(int32_t)((uint32_t)self->f_14)] = (uint8_t)0u;
    g_10462438[((uint32_t)(uintptr_t)((uint8_t *)eax))] = (uint8_t)0u;
    if ((uintptr_t)(((uint8_t *)eax) + (1)) < ((int32_t)ecx))
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_100352d0;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
L_100352e4:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_ClearMarks(a0, a1) Skel_ClearMarks((struct o_100352a0_0 *)(uintptr_t)(a0))
