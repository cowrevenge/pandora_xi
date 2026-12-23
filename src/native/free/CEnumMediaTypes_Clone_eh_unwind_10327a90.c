/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumMediaTypes_Clone_eh_unwind_10327a90.h"
#include "operator_delete_10311bf0.h"

uint32_t CEnumMediaTypes_Clone_eh_unwind(uint32_t *ebp, uint32_t in_eax)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
