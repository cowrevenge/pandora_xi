/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178720 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_c_inner_step_10178720.h"

void VCalibrate2_es_anmo_inner_step_c_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)(&g_10632040);
    *out_edx = 0u;
    uintptr_t piVar1;
    uint32_t iVar2;
    piVar1 = (uintptr_t)(&g_10632040);
    iVar2 = 0;
    while ((((struct o_10178720_v0 *)piVar1)->f_0 != 0) && (((struct o_10178720_v0 *)piVar1)->f_0 != param_1))
    {
        iVar2 = iVar2 + 1;
        piVar1 = (uintptr_t)((((struct o_10178720_v0 *)piVar1) + (1)));
        if (0xff < iVar2)
        {
            *out_eax = 0x0;
            return;
        }
    }
    ((struct o_10178720_v0 *)piVar1)->f_4_2 = (uint16_t)(((short)((struct o_10178720_v0 *)piVar1)->f_4_4) + 1);
    ((struct o_10178720_v0 *)piVar1)->f_0 = param_1;
    ((struct o_10178720_v0 *)piVar1)->f_6_2 = (uint16_t)((short)iVar2);
    *out_eax = (uintptr_t)((struct o_10178720_v0 *)piVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_c_inner_step(a0, a1, a2) VCalibrate2_es_anmo_inner_step_c_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
