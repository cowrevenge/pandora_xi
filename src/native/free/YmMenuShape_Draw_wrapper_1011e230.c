/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e230 */
#define XI_TYPED
#include "YmMenuShape_Draw_wrapper_1011e230.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t YmMenuShape_Draw_wrapper(struct o_1011e230_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = (uint32_t)(*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) >= ((int32_t)self->f_3c))
    {
        eax = arg1;
        edx = self->f_3c;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = (uint32_t)((int16_t)arg2);
        t1 = (XI_AT(-24) YmMenuShape_Draw(0u, self->f_20[(int32_t)arg1], 0u, (uint32_t)((int16_t)arg2), (uint32_t)((int16_t)arg3), 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMenuShape_Draw_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YmMenuShape_Draw_wrapper((struct o_1011e230_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
