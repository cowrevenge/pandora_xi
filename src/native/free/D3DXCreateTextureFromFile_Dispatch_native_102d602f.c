/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d602f */
#define XI_TYPED
#include "D3DXCreateTextureFromFile_Dispatch_native_102d602f.h"

/* not converted yet: D3DXCreateTextureFromFileExA */
#ifdef XI_JUDGE32
#include "D3DXCreateTextureFromFileExA_102d5ade.h"
#ifdef XI_STACK
#define D3DXCreateTextureFromFileExA(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20) ((uintptr_t)(uint32_t)(D3DXCreateTextureFromFileExA)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define D3DXCreateTextureFromFileExA(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20) ((uintptr_t)(uint32_t)(D3DXCreateTextureFromFileExA)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t D3DXCreateTextureFromFileExA(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DXCreateTextureFromFileExA(sp, ...) (D3DXCreateTextureFromFileExA)(__VA_ARGS__)
#endif
uint32_t D3DXCreateTextureFromFile_Dispatch_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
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
    t1 = ((uint32_t)D3DXCreateTextureFromFileExA(-60, 0xffffffffu, 0xffffffffu, 0u, 0u, 1u, 0xffffffffu, 0xffffffffu, 0u, 0u, 0u, arg3, arg1, arg2, 0xffffffffu, reg_ebp, in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_102d6051:;
    *out_edx = edx;
    return eax;
}

#undef D3DXCreateTextureFromFileExA

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXCreateTextureFromFile_Dispatch_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DXCreateTextureFromFile_Dispatch_native(((a0) == 0x102d6051u ? 1u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
