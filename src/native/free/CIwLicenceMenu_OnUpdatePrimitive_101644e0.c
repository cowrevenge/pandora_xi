/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101644e0 */
#define XI_TYPED
#include "CIwLicenceMenu_OnUpdatePrimitive_101644e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwLicenceMenu_OnUpdatePrimitive(struct o_101644e0_0 *self, uint32_t eax, uint32_t ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t p = self->a_0[0].f_8_4;
    ((struct o_10118980_0 *)p)->f_4c = (uint16_t)((uint16_t)1u);
    uintptr_t ecx2 = self->a_0[0].f_8_4;
    uintptr_t edx = (((uint32_t)(*out_edx)) & 0xFFFF0000u) | ((uint32_t)((uint16_t)((struct o_10118980_0 *)ecx2)->f_4c));
    *out_eax = p;
    *out_edx = edx;
    *out_eax = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)ecx2, edx, in_edi, edx, in_esi, in_edi, (struct o_10118170_1 *)in_esi, edx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwLicenceMenu_OnUpdatePrimitive((struct o_101644e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
