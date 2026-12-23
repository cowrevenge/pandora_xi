/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032857b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Assemble_eh_unwind_1_1032857b.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXAssembler_Assemble_eh_unwind_1(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(param, in_eax);
    /* After the call and pop ecx, eax is whatever FUN_10311bf0 left in it. */
    return in_eax;
    return 0u;
}
