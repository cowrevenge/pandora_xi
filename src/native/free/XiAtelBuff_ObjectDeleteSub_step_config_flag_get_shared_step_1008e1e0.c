/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e1e0 */
#define XI_TYPED
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step_1008e1e0.h"

void XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step(struct o_1008e180_0 *param_1, uintptr_t *out_eax, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (!(((uint32_t)param_1->f_1d0 >> 8u) & 1u))
    {
        goto L_1008e219;
    }
    ecx = (uintptr_t)(&g_10480af0);
    edx = ((uint32_t)in_edx & 0xffff0000u) | param_1->f_74;
L_1008e1f5:;
    if ((*((uintptr_t *)ecx)) == 0)
    {
        goto L_1008e20e;
    }
    eax = *((uintptr_t *)ecx);
    if (((struct o_10014390_v863 *)eax)->f_a0 == 0)
    {
        goto L_1008e20e;
    }
    t1 = ((struct o_10014390_v863 *)eax)->f_2a0;
    if (((uint16_t)t1) == ((uint16_t)edx))
    {
        goto L_1008e21b;
    }
L_1008e20e:;
    if ((uintptr_t)(((uintptr_t *)ecx) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_1008e1f5;
    }
L_1008e219:;
    eax = 0u;
L_1008e21b:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step(a0, a1, a2) XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step((struct o_1008e180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
