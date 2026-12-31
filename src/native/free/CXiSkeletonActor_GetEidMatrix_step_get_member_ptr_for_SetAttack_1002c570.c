/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c570 */
#define XI_TYPED
#include "CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack_1002c570.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_KzObject_get_bone_matrix */
#ifdef XI_JUDGE32
#include "KzObject_KzObject_get_bone_matrix_1002a830.h"
#ifdef XI_STACK
#define KzObject_KzObject_get_bone_matrix(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(KzObject_KzObject_get_bone_matrix)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define KzObject_KzObject_get_bone_matrix(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(KzObject_KzObject_get_bone_matrix)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t KzObject_KzObject_get_bone_matrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzObject_KzObject_get_bone_matrix(sp, ...) (KzObject_KzObject_get_bone_matrix)(__VA_ARGS__)
#endif
uint32_t CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack(struct o_100231c0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->f_30 & 0x10u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_30;
        goto L_1002c584;
    }
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if ((*((struct o_1002c400_t3 **)t1)) != 0)
    {
        eax = t1;
        ecx = (uintptr_t)(*((struct o_1002c400_t3 **)t1));
        edx = t2;
        goto L_1002c589;
    }
    eax = t1;
L_1002c584:;
    return (uint32_t)eax & 0xffffff00u;
L_1002c589:;
L_1002c58f:;
    if (edx == arg1)
    {
        goto L_1002c5a0;
    }
    edx = edx + 1u;
    if (((struct o_1002c400_v15 *)ecx)->f_4 != 0)
    {
        eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
        ecx = (uintptr_t)((struct o_1002c400_v15 *)ecx)->f_4;
        goto L_1002c58f;
    }
    eax = (uintptr_t)(&((struct o_1002c400_v15 *)ecx)->f_4);
L_1002c5a0:;
    t3 = ((uint32_t)KzObject_KzObject_get_bone_matrix(-20, (uintptr_t)(*((struct o_1002c400_t3 **)eax)), arg2, arg3, edx, 0u, &pnx_callee_eax, out_edx));
    return t3;
    return (uint32_t)eax;
}

#undef KzObject_KzObject_get_bone_matrix

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack((struct o_100231c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
