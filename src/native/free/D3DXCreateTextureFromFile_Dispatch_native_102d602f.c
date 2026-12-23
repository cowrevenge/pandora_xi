/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d602f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateTextureFromFile_Dispatch_native_102d602f.h"
#include "D3DXCreateTextureFromFileExA_102d5ade.h"

uint32_t D3DXCreateTextureFromFile_Dispatch_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102d6051u: eax = (*out_eax); edx = (*out_edx); goto E_102d6051;
    default: break;
    }
E_102d602f:
    *out_eax = 0xffffffffu;

    t1 = D3DXCreateTextureFromFileExA(arg1, arg2, 0xffffffffu, 0xffffffffu, 0xffffffffu, 0u, 0u, 1u, 0xffffffffu, 0xffffffffu, 0u, 0u, 0u, arg3, 0u, in_edx, 0u, (pnx_esp - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102d6051:
    *out_edx = edx;
    return eax;
    return eax;
}
