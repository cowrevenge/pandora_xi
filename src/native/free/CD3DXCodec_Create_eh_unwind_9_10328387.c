/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328387.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_9_10328387.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_9(uint32_t *ebp, uint32_t in_eax)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
