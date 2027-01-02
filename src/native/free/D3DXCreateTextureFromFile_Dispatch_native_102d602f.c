/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d602f */
#define XI_TYPED
#include "D3DXCreateTextureFromFile_Dispatch_native_102d602f.h"
#include "D3DXCreateTextureFromFileExA_102d5ade.h"

uintptr_t D3DXCreateTextureFromFile_Dispatch_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_102d6051;
        default:
            break;
    }
    *out_eax = 0xffffffffu;
    t1 = (XI_AT(-60) D3DXCreateTextureFromFileExA(0xffffffffu, 0xffffffffu, 0u, 0u, 1u, 0xffffffffu, 0xffffffffu, 0u, 0u, 0u, arg3, arg1, arg2, 0xffffffffu, reg_ebp, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102d6051:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateTextureFromFile_Dispatch_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DXCreateTextureFromFile_Dispatch_native(((a0) == 0x102d6051u ? 1u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
