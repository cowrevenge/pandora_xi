/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328369.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_6_10328369.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_6(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(arg, in_eax);
    /* After the call and pop ecx, eax is whatever FUN_10311bf0 left in it.
       edx is unchanged from entry. */
    return in_eax;
    return 0u;
}
