/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164aa0 */
#define XI_TYPED
#include "CIwHnYesNo_OnUpdatePrimitive_10164aa0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwHnYesNo_OnUpdatePrimitive(struct o_10164aa0_0 *self, uint32_t eax_in, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_100c3160_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_2c_2;
    t2 = self->f_8;
    t2->f_4c = (uint16_t)((uint16_t)(t1 + 1u));
    t3 = (eax_in & 0xffff0000u) | self->f_8->f_4c;
    *out_eax = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self->f_8, reg_ebx, reg_edi, (uintptr_t)t2, reg_esi, reg_edi, (struct o_10118170_1 *)reg_esi, t3, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnYesNo_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwHnYesNo_OnUpdatePrimitive((struct o_10164aa0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
