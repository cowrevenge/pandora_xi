/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Clone_eh_unwind_10327a70.h"
#include "operator_delete_10311bf0.h"

uint32_t CEnumPins_Clone_eh_unwind(uint32_t *ebp, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    return operator_delete(arg, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    return 0u;
}
