/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc580 */
#define XI_TYPED
#include "D3DX_d3dx_png_error_fn_102dc580.h"
#include "longjmp_103161a8.h"

uint32_t D3DX_d3dx_png_error_fn(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_fs_base)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        pnx_callee_esi = reg_esi;
        pnx_callee_ebp = reg_ebp;
        longjmp_103161a8((uintptr_t)self, in_edx, arg1, 1u, in_fs_base, &reg_ecx, &reg_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    }
    XI_TRAP(0u, "switch");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_png_error_fn(a0, a1, a2, a3, a4) D3DX_d3dx_png_error_fn((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))
