/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c2d0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_1002c2d0_1002c2d0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: Model_AnimateAndPose */
#ifdef XI_JUDGE32
#include "Model_AnimateAndPose_1002a140.h"
#ifdef XI_STACK
#define Model_AnimateAndPose(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(Model_AnimateAndPose)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define Model_AnimateAndPose(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(Model_AnimateAndPose)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t Model_AnimateAndPose(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define Model_AnimateAndPose(sp, ...) (Model_AnimateAndPose)(__VA_ARGS__)
#endif
void XiSkeletonActor_fn_1002c2d0(struct o_1002c2d0_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_n17832 **esi;
    struct o_n17832 **t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)param_1, &pnx_callee_eax), ((struct o_n17832 **)pnx_callee_eax));
    }
    eax = (uintptr_t)t1;
    if ((*((struct o_n17832 **)eax)) == 0)
    {
        goto L_1002c31e;
    }
    ecx = (uintptr_t)(*((struct o_n17832 **)eax));
    esi = ((struct o_n17832 **)eax);
L_1002c2e6:;
    t2 = param_1->f_30;
    reg_ebx = param_5;
    *out_eax = param_2;
    {
        *out_edx = param_3;
        t3 = Model_AnimateAndPose(-64, (uintptr_t)((void *)ecx), param_5, param_3, reg_ebp, reg_ebx, (*out_edi), reg_esi, param_2, (uint32_t)param_2 >> 8, (uint32_t)param_2 >> 16, (uint32_t)param_2 >> 24, t2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)param_2 >> 24, param_3, 0u, param_5, t2);
    }
    eax = t3;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1002c31e;
    }
    if ((*esi)->f_4 != 0)
    {
        ecx = (uintptr_t)(*esi)->f_4;
        esi = (struct o_n17832 **)(&(*esi)->f_4);
        goto L_1002c2e6;
    }
    t4 = (param_1->f_30 & 0xffffff00u) | ((uint8_t)(param_1->f_30 | 0x12u));
    param_1->f_30 = t4;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (t4 & 0xffffff00u) | 1u;
        return;
    }
L_1002c31e:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

#undef Model_AnimateAndPose

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_1002c2d0(a0, a1, a2, a3, a4, a5, a6, a7, a8) XiSkeletonActor_fn_1002c2d0((struct o_1002c2d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
