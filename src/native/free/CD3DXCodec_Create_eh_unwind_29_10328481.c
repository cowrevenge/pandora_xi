/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328481.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_29_10328481.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_29(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(param, in_eax);
    /* The original pops the argument into ecx (scratch) and returns. 
       eax and edx are left as modified by the callee FUN_10311bf0. */
    return in_eax;
    return 0u;
}
