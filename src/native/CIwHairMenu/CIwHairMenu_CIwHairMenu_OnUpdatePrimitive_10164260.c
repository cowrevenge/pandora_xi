/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164260 */
#define XI_TYPED
#include "CIwHairMenu_CIwHairMenu_OnUpdatePrimitive_10164260.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwHairMenu_CIwHairMenu_OnUpdatePrimitive(struct o_10164260_0 *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_14_2;
    t2 = self->f_8;
    ((struct o_10164210_v2 *)t2)->f_4c = (uint16_t)((uint16_t)(t1 + 1u));
    t3 = (in_eax & 0xffff0000u) | ((struct o_10164210_v2 *)self->f_8)->f_4c;
    *out_eax = t3;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self->f_8, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10118170_1 *)reg_esi, t3, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHairMenu_CIwHairMenu_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwHairMenu_CIwHairMenu_OnUpdatePrimitive((struct o_10164260_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
