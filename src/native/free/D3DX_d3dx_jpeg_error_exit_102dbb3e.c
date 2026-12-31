/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbb3e */
#define XI_TYPED
#include "D3DX_d3dx_jpeg_error_exit_102dbb3e.h"

uint32_t D3DX_d3dx_jpeg_error_exit(uint32_t pnx_entry, void *self, struct o_n18724 **arg1, uint32_t in_edx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            goto E_102dbb49;
        default:
            break;
    }
E_102dbb3e:;
    *out_edx = in_edx;
    XI_CALL_AT(-4, (uintptr_t)(*arg1)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_102dbb49:;
    t2 = (uintptr_t)(&(*arg1)->p_84);
    *out_esi = (uintptr_t)arg1;
    XI_CALL_AT(-4, (uintptr_t)c_103161a8, 0x6u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)edx, 2u, (uintptr_t)t2, (uintptr_t)1u);
    XI_TRAP(0x2dbb54u, "no way on");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_jpeg_error_exit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DX_d3dx_jpeg_error_exit(((a0) == 0x102dbb49u ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_n18724 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
