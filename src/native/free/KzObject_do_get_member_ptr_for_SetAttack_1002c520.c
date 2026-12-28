/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c520 */
#define XI_TYPED
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: SetActiveFlg */
#ifdef XI_JUDGE32
#include "SetActiveFlg_1002a900.h"
#ifdef XI_STACK
#define SetActiveFlg(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(SetActiveFlg)((unsigned char *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#else
#define SetActiveFlg(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(SetActiveFlg)((unsigned char *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SetActiveFlg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SetActiveFlg(sp, ...) (SetActiveFlg)(__VA_ARGS__)
#endif
uint32_t KzObject_do_get_member_ptr_for_SetAttack(struct o_1002c520_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t3;
    struct o_1002c400_t3 **pp;
    struct o_1002c400_v15 *node;

    if ((self->f_30 & 0x10u) == 0u)
    {
        eax = (in_eax & ~(uintptr_t)0xffu) | (uintptr_t)self->f_30;
        goto L_1002c534;
    }
    *out_edx = 0u;
    (void)XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, &pnx_callee_eax);
    pp = (struct o_1002c400_t3 **)pnx_callee_eax;
    edx = *out_edx;
    if (*pp != 0)
    {
        node = (struct o_1002c400_v15 *)*pp;
        goto L_1002c539;
    }
    eax = (uintptr_t)pp;
L_1002c534:;
    return (uint32_t)(eax & ~(uintptr_t)0xffu);
L_1002c539:;
L_1002c53f:;
    if (edx == arg1)
    {
        goto L_1002c550;
    }
    edx = edx + 1u;
    if (node->f_4 != 0)
    {
        pp = (struct o_1002c400_t3 **)&node->f_4;
        node = (struct o_1002c400_v15 *)node->f_4;
        goto L_1002c53f;
    }
    pp = (struct o_1002c400_t3 **)&node->f_4;
L_1002c550:;
    t3 = SetActiveFlg(-12, (uintptr_t)*pp, arg2, arg3, 0u, edx, 0u, &pnx_callee_eax, out_edx);
    return (uint32_t)t3;
}

#undef SetActiveFlg

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) KzObject_do_get_member_ptr_for_SetAttack((struct o_1002c520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))