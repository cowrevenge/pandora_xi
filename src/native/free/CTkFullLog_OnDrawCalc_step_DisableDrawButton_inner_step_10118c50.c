/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118c50 */
#define XI_TYPED
#include "CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_10118c50.h"

uintptr_t CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step(struct o_10118c50_0 *self, struct o_10118c50_1 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t edx;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_2)) + ((uint32_t)((int16_t)self->f_3c)))) > ((int32_t)arg1->f_4))
    {
        eax = arg2;
        goto L_10118c9f;
    }
    edx = arg1->f_4;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_6)) + ((uint32_t)((int16_t)self->f_40)))) < ((int32_t)((uint32_t)edx)))
    {
        eax = arg2;
        goto L_10118c9f;
    }
    if (((int32_t)(((uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_0)) + ((uint32_t)((int16_t)self->f_3a)))) > ((int32_t)arg1->f_0))
    {
        eax = arg2;
        goto L_10118c9f;
    }
    edx = arg1->f_0;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_4)) + ((uint32_t)((int16_t)self->f_3e)))) < ((int32_t)edx))
    {
        eax = (uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_4);
        goto L_10118c9f;
    }
    eax = (uint32_t)((int16_t)((struct o_1003e450_2 *)arg2)->f_4);
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10118c9f:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step((struct o_10118c50_0 *)(uintptr_t)(a0), (struct o_10118c50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
