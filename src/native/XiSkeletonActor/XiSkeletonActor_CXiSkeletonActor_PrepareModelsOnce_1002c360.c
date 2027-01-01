/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c360 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce_1002c360.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_fn_1002a3b0 */
#ifdef XI_JUDGE32
#include "KzObject_fn_1002a3b0_1002a3b0.h"
#ifdef XI_STACK
#define KzObject_fn_1002a3b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) (KzObject_fn_1002a3b0)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define KzObject_fn_1002a3b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20) (KzObject_fn_1002a3b0)((a0), (struct KzObject *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void KzObject_fn_1002a3b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_fn_1002a3b0(sp, ...) (KzObject_fn_1002a3b0)(__VA_ARGS__)
#endif
void XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce(struct o_1002c360_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n17834 **esi;
    uint32_t t1;
    struct o_n17834 **t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = param_1->f_30_1;
    if ((t1 & 4u) == 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)param_1, &pnx_callee_eax), ((struct o_n17834 **)pnx_callee_eax));
        }
        t3 = (*out_edx);
        eax = (uintptr_t)t2;
        edx = t3;
        if ((*((struct o_n17834 **)eax)) != 0)
        {
            ecx = (uintptr_t)(*((struct o_n17834 **)eax));
            esi = ((struct o_n17834 **)eax);
        L_1002c381:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (KzObject_fn_1002a3b0(-32, 0x0u, (uintptr_t)((struct o_1002c360_v22 *)ecx), param_2, (uintptr_t)param_1, param_3, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
            if ((*esi)->f_4 != 0)
            {
                ecx = (uintptr_t)(*esi)->f_4;
                esi = (struct o_n17834 **)(&(*esi)->f_4);
                goto L_1002c381;
            }
            t6 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
            XI_CALL_AT(-16, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t6)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t6)), (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
            t7 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
            XI_CALL_AT(-16, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t7)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t7)), (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
            t8 = (param_1->f_30_4 & 0xffffff00u) | ((uint8_t)(param_1->f_30_4 | 4u));
            param_1->f_30_4 = t8;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

#undef KzObject_fn_1002a3b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce((struct o_1002c360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
