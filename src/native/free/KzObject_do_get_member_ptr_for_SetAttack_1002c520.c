/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c520 */
#define XI_TYPED
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"
#include "SetActiveFlg_1002a900.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_do_get_member_ptr_for_SetAttack(struct o_100231c0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->f_30 & 0x10u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_30;
        goto L_1002c534;
    }
    *out_edx = 0u;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if ((*((struct o_n21863 **)t1)) != 0)
    {
        eax = t1;
        ecx = (uintptr_t)(*((struct o_n21863 **)t1));
        edx = t2;
        goto L_1002c539;
    }
    eax = t1;
L_1002c534:;
    return (uint32_t)eax & 0xffffff00u;
L_1002c539:;
L_1002c53f:;
    if (edx == arg1)
    {
        goto L_1002c550;
    }
    edx = edx + 1u;
    if (((struct o_1002c520_v14 *)ecx)->f_4 != 0)
    {
        eax = (uintptr_t)(&((struct o_1002c520_v14 *)ecx)->f_4);
        ecx = (uintptr_t)((struct o_1002c520_v14 *)ecx)->f_4;
        goto L_1002c53f;
    }
    eax = (uintptr_t)(&((struct o_1002c520_v14 *)ecx)->f_4);
L_1002c550:;
    t3 = (XI_AT(-20) SetActiveFlg((struct o_1002a900_0 *)(*((struct o_n21863 **)eax)), arg2, arg3, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) KzObject_do_get_member_ptr_for_SetAttack((struct o_100231c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
