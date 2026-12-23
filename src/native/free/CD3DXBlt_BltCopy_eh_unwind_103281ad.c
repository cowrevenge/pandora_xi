/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103281ad.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltCopy_eh_unwind_103281ad.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltCopy_eh_unwind(uint32_t *ebp, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    operator_delete(param, in_eax);
    return in_eax;
    return 0u;
}
