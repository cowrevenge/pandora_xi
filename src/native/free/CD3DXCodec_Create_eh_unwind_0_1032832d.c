/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032832d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_0_1032832d.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_0(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* pop ecx restores ecx to the return address (0x10328335), but ecx is not compared. */
    *out_edx = (*out_edx); /* edx unchanged by this function's instructions */
    return (*out_eax);   /* eax unchanged by this function's instructions */
    return 0u;
}
