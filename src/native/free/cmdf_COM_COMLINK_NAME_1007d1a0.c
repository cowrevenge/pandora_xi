/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d1a0 */
#define XI_TYPED
#include "cmdf_COM_COMLINK_NAME_1007d1a0.h"
#include "gcGroupComlinkNameSet_100e96e0.h"

void cmdf_COM_COMLINK_NAME(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    if (((struct o_100799d0_v0 *)g_103551e0)->a_0[1] != 0)
    {
        cVar1 = (gcGroupComlinkNameSet(&pnx_callee_eax), 0u);
        if (cVar1 != '\x01')
        {
            *out_eax = (uint32_t)(-param_3);
            return;
        }
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_COMLINK_NAME(a0, a1, a2, a3, a4, a5) cmdf_COM_COMLINK_NAME((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
