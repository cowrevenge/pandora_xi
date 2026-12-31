/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144480 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_SetCursol_wrapper_10144480.h"
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"
#include "AbilitySortMenuSubF_wraps_SetCursol_10144370.h"

uintptr_t AbilitySortMenuSubF_wraps_SetCursol_wrapper(struct o_10144480_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10144190_1 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_10144190_1 *t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_18 == 1u)
    {
        eax = (uint32_t)self->f_18 - 1u;
        goto L_10144496;
    }
    eax = (uint32_t)self->f_18 - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_101444a2;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    t1 = (uint32_t)((uint32_t)(AbilitySortMenuSubF_OnKeyDown_shared_step((struct o_10144370_0 *)self), 0u));
    t2 = ((struct o_10144190_1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-8) AbilitySortMenuSubF_wraps_SetCursol((struct o_10144370_0 *)t2, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10144496:;
    *out_eax = (uint32_t)eax;
    t6 = (uint32_t)((uint32_t)(AbilitySortMenuSubF_OnKeyDown_shared_step((struct o_10144370_0 *)self), 0u));
    t7 = ((struct o_10144190_1 *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    t9 = ((XI_AT(-8) AbilitySortMenuSubF_wraps_SetCursol((struct o_10144370_0 *)t7, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101444a2:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_SetCursol_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubF_wraps_SetCursol_wrapper((struct o_10144480_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
