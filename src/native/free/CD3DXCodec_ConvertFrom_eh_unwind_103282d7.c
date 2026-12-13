/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103282d7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_ConvertFrom_eh_unwind_103282d7.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_ConvertFrom_eh_unwind(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    operator_delete(arg, 0u);
    /* After the call, eax holds the callee's return value. ecx is popped from the stack (the pushed arg). */
    *out_edx = in_edx; /* edx unchanged by this function's instructions */
    return in_eax;   /* eax left as returned by FUN_10311bf0 */
    return 0u;
}
