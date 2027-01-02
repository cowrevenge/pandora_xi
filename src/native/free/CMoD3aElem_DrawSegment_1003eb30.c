/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003eb30 */
#define XI_TYPED
#include "CMoD3aElem_DrawSegment_1003eb30.h"
#include "YmMmdElem_fn_1003e910_1003e910.h"

uintptr_t CMoD3aElem_DrawSegment(uint32_t pnx_entry, struct o_1003eb30_1 *self, struct o_1003eb30_2 *in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_1003eb30_1 *)(*out_ecx));
            goto E_1003eb3a;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((struct o_1003eb30_1 *)(*out_ecx));
            goto E_1003eb3e;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((struct o_1003eb30_1 *)(*out_ecx));
            goto E_1003eb42;
        case 4:
            eax = (uintptr_t)in_eax;
            self = ((struct o_1003eb30_1 *)(*out_ecx));
            goto E_1003eb44;
        case 5:
            eax = (uintptr_t)in_eax;
            goto E_1003eb58;
        default:
            break;
    }
    if (self->f_104 != 0)
    {
        eax = (uintptr_t)self->f_104;
    E_1003eb3a:;
        if (eax == 0)
        {
        E_1003eb42:;
            eax = 0u;
        }
        else
        {
        E_1003eb3e:;
            eax = (uintptr_t)(*((struct o_1003eb30_v14 **)eax));
        }
    E_1003eb44:;
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = reg_esi;
            ((XI_AT(-16) YmMmdElem_fn_1003e910((struct o_1003e910_0 *)((struct o_1003eb30_v14 *)eax), g_1047bfa8, (uintptr_t)(&g_1047bc0c), (struct o_1003e910_3 *)self, &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
    }
E_1003eb58:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3aElem_DrawSegment(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoD3aElem_DrawSegment(((a0) == 0x1003eb3au ? 1u : (a0) == 0x1003eb3eu ? 2u : (a0) == 0x1003eb42u ? 3u : (a0) == 0x1003eb44u ? 4u : (a0) == 0x1003eb58u ? 5u : 0u), (struct o_1003eb30_1 *)(uintptr_t)(a1), (struct o_1003eb30_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
