/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c840 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_OnInitialUpdatePrimitive_1014c840.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t CTkPost_OnInitialUpdatePrimitive(struct o_1014c840_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    self->a_0[0].f_14_4 = 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    self->a_0[0].f_1c_4 = 0xffffffffu;
    self->a_0[0].f_20_4 = 0u;
    self->a_0[0].f_24_4 = 0u;
    *out_eax = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 0x10u, 9u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPost_OnInitialUpdatePrimitive((struct o_1014c840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
