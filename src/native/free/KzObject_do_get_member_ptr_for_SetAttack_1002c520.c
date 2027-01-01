/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c520 */
#define XI_TYPED
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: SetActiveFlg */
#ifdef XI_JUDGE32
#include "SetActiveFlg_1002a900.h"
#ifdef XI_STACK
#define SetActiveFlg(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(SetActiveFlg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define SetActiveFlg(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(SetActiveFlg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SetActiveFlg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SetActiveFlg(sp, ...) (SetActiveFlg)(__VA_ARGS__)
#endif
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
    if ((*((struct o_n17836 **)t1)) != 0)
    {
        eax = t1;
        ecx = (uintptr_t)(*((struct o_n17836 **)t1));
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
    t3 = ((uint32_t)SetActiveFlg(-20, (uintptr_t)(*((struct o_n17836 **)eax)), arg2, arg3, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    return t3;
}

#undef SetActiveFlg

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) KzObject_do_get_member_ptr_for_SetAttack((struct o_100231c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
