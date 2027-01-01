/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1f8f */
#define XI_TYPED
#include "D3DX_png_read_data_102f1f8f.h"
#include "D3DX_png_error_102ef234.h"

void D3DX_png_read_data(uint32_t pnx_entry, struct o_102f1f8f_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102f1f9a;
        case 2:
            eax = in_eax;
            in_edx = (*out_edx);
            goto E_102f1fa9;
        default:
            break;
    }
E_102f1f8f:;
    if (arg1->f_50 == 0u)
    {
        eax = arg1->f_50;
        goto L_102f1fa9;
    }
    eax = arg1->f_50;
E_102f1f9a:;
    *out_edx = (uint32_t)in_edx;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return;
L_102f1fa9:;
E_102f1fa9:;
    ((XI_AT(-12) D3DX_png_error(0u, (void *)arg1, (struct o_102ef234_2 *)arg1, (uintptr_t)(&g_10348174), in_edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    XI_TRAP(0x2f1fafu, "no way on");
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_data(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) D3DX_png_read_data(((a0) == 0x102f1f9au ? 1u : (a0) == 0x102f1fa9u ? 2u : 0u), (struct o_102f1f8f_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
