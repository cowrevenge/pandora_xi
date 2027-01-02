/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fa60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnName_OnUpdatePrimitive_1023fa60.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

uintptr_t CIwHnName_OnUpdatePrimitive(struct o_1023fa60_0 *self, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t v_eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_100c3160_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->a_0[0].f_24_2;
    t2 = *(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t2->f_4c = (uint16_t)((uint16_t)(t1 + 1u));
    t3 = (eax & 0xffff0000u) | (*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c;
    *out_eax = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_ebx, reg_edi, (uintptr_t)t2, reg_esi, reg_edi, (struct o_10118170_1 *)reg_esi, t3, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    v_eax = t4;
    edx = t5;
    *out_edx = edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnName_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwHnName_OnUpdatePrimitive((struct o_1023fa60_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
