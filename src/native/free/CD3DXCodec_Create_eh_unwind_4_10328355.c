/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328355.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_4_10328355.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_4(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    operator_delete(param, 0u);
    /* After the call and pop ecx, eax is whatever FUN_10311bf0 left in it.
       edx is unchanged from entry (never written by this function). */
    *out_edx = in_edx; /* preserve original edx */
    return in_eax;   /* preserve eax as left by callee */
    return 0u;
}
