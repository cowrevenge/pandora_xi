/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef252 */
#define XI_TYPED
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_warning(uint32_t pnx_entry, struct o_102ef252_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_102ef25d;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_102ef266;
        default:
            break;
    }
E_102ef252:;
    if (arg1->f_44 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_44;
    E_102ef25d:;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)arg2);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
E_102ef266:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_warning(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) D3DX_png_warning(((a0) == 0x102ef25du ? 1u : (a0) == 0x102ef266u ? 2u : 0u), (struct o_102ef252_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
