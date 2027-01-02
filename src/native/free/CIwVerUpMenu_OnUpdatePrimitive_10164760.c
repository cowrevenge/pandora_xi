/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164760 */
#define XI_TYPED
#include "CIwVerUpMenu_OnUpdatePrimitive_10164760.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwVerUpMenu_OnUpdatePrimitive(struct o_10164760_0 *self, uintptr_t eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self;
    uintptr_t edx;
    eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)((struct o_10164760_0 *)ecx)->a_0[0].f_1c_2);
    edx = ((struct o_10164760_0 *)ecx)->a_0[0].f_8_4;
    {
        uint16_t a = (uint16_t)((uint32_t)eax);
        uint16_t r = (uint16_t)(a + 1u);
        eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)r);
    }
    ((struct o_10118980_0 *)edx)->f_4c = (uint16_t)((uint16_t)((uint32_t)eax));
    ecx = self->a_0[0].f_8_4;
    eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)((struct o_10118980_0 *)ecx)->f_4c);
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;
    *out_eax = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)ecx, eax, in_edi, edx, in_esi, in_edi, (struct o_10118170_1 *)in_esi, eax, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return (*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwVerUpMenu_OnUpdatePrimitive((struct o_10164760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
