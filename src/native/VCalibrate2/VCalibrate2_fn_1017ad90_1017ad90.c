/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad90 */
#define XI_TYPED
#include "VCalibrate2_fn_1017ad90_1017ad90.h"

struct o_100acba0_v222 *VCalibrate2_fn_1017ad90(struct o_1017ad90_0 *self, uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    esi = (uintptr_t)(&self->p_a0);
    edi = 0u;
L_1017ad9f:;
    if (((uint32_t *)esi)[-16] == 0u)
    {
        goto L_1017adc0;
    }
    if (((int32_t)(*((uint32_t *)esi))) <= 0)
    {
        goto L_1017adc0;
    }
    eax = ((uint32_t *)esi)[-1];
    ecx = 0u;
    edx = *((uint32_t *)esi);
L_1017adb1:;
    if (((struct o_1017ad90_v4 *)eax)->f_4 == arg1)
    {
        goto L_1017adcb;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
    {
        eax = (uintptr_t)(&((struct o_1017ad90_v4 *)eax)->p_1ac);
        ecx = ecx + 1u;
        goto L_1017adb1;
    }
L_1017adc0:;
    if (((int32_t)(edi + 1u)) < 2)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (30));
        edi = edi + 1u;
        goto L_1017ad9f;
    }
    eax = 0u;
L_1017adcb:;
    return ((struct o_100acba0_v222 *)eax);
    return ((struct o_100acba0_v222 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017ad90(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_1017ad90((struct o_1017ad90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
