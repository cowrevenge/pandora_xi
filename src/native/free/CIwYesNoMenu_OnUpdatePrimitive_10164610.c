/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164610 */
#define XI_TYPED
#include "CIwYesNoMenu_OnUpdatePrimitive_10164610.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwYesNoMenu_OnUpdatePrimitive(struct o_10164610_0 *self, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_14;
    t2 = self->f_8;
    ((struct o_10118980_0 *)t2)->f_4c = (uint16_t)((uint16_t)(t1 + 1u));
    t3 = (in_eax & 0xffff0000u) | ((struct o_10118980_0 *)self->f_8)->f_4c;
    *out_eax = t3;
    *out_edx = t2;
    t4 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self->f_8, t3, in_edi, (*out_edx), in_esi, in_edi, (struct o_10118170_1 *)in_esi, t3, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwYesNoMenu_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwYesNoMenu_OnUpdatePrimitive((struct o_10164610_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
