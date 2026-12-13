/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328409.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_24_10328409.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_24(uint32_t *ebp, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(param, 0u);
    /* The original leaves eax and edx as modified by the callee (or unchanged if it didn't touch them). */
    *out_edx = in_edx; /* preserve whatever the callee left in edx */
    return in_eax;   /* preserve whatever the callee left in eax */
    return 0u;
}
