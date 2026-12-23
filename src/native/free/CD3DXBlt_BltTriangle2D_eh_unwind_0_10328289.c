/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328289.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltTriangle2D_eh_unwind_0_10328289.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_0(uint32_t *ebp, uint32_t in_eax)
{
    uint32_t arg = 0u;
arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 64u))));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
