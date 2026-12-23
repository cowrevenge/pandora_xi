/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328293.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltTriangle2D_eh_unwind_1_10328293.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_1(uint32_t *ebp, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 60u))));
    operator_delete(param, in_eax);
    /* eax and edx are whatever the callee left in in_eax / (*out_edx) */
    return in_eax;
    return 0u;
}
