/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103279d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_EnumPins_eh_unwind_103279d0.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseFilter_EnumPins_eh_unwind(uint32_t *ebp, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    uint32_t result = operator_delete(param, 0u);
    *out_edx = in_edx; /* edx is preserved by the callee or whatever it leaves */
    return result;
    return 0u;
}
