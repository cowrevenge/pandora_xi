/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef234 */
#define XI_TYPED
#include "D3DX_png_error_102ef234.h"

void D3DX_png_error(uint32_t pnx_entry, void *self, struct o_102ef234_2 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_102ef240;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102ef247;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_102ef249;
        default:
            break;
    }
E_102ef234:;
    if (arg1->f_40 == 0)
    {
        eax = arg1->f_40;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_40;
    E_102ef240:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)arg2);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_102ef247:;
        ecx = arg2;
    }
E_102ef249:;
    *out_esi = (uintptr_t)arg1;
    XI_CALL_AT(-4, (uintptr_t)c_103161a8, 0x6u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)edx, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    XI_TRAP(0x2ef24cu, "no way on");
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DX_png_error(((a0) == 0x102ef240u ? 1u : (a0) == 0x102ef247u ? 2u : (a0) == 0x102ef249u ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102ef234_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
