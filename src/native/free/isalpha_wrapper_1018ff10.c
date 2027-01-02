/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ff10 */
#define XI_TYPED
#include "isalpha_wrapper_1018ff10.h"
#include "fn_1031471e_1031471e.h"

void isalpha_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint8_t bVar1;
    uint32_t iVar2;
    bVar1 = ((struct o_10067de0_1 *)param_1)->f_0;
    while (1)
    {
        if (bVar1 == 0)
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
        bVar1 = ((struct o_10004f10_v370 *)param_1)->f_0;
        if ((((0x7f < bVar1) && (bVar1 < 0xa0)) || (0xdf < bVar1)) || (iVar2 = (uint32_t)(XI_AT(-12) fn_1031471e((void *)(*out_ecx), (int)((char)bVar1), (*out_edx), out_edx)), *out_eax = iVar2, iVar2 == 0))
        {
            break;
        }
        bVar1 = ((struct o_10004f10_v370 *)param_1)[1].f_0;
        param_1 = (uintptr_t)((((struct o_10004f10_v370 *)param_1) + (1)));
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isalpha_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) isalpha_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
