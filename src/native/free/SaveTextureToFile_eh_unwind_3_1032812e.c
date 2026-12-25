/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032812e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveTextureToFile_eh_unwind_3_1032812e.h"
#include "operator_delete_10311bf0.h"

uint32_t SaveTextureToFile_eh_unwind_3(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 40u))));
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* pop ecx: ecx is scratch and not compared; ret leaves eax/edx from callee */
    return (*out_eax);
    return 0u;
}
