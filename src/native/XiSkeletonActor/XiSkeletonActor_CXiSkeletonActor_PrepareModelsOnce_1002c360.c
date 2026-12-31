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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (uintptr_t)((struct o_1002c360_9 *)(*out_ecx));
    uintptr_t piVar1;
    if (((param_1->f_30_1 & 4) == 0) && (piVar1 = (uintptr_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)param_1, out_eax), ((uint32_t *)(*out_eax))), (*((uint32_t *)piVar1)) != 0))
    {
        do
        {
            *out_eax = (KzObject_fn_1002a3b0(-32, 0x0u, (uintptr_t)((struct o_1002c360_9 *)(*out_ecx)), param_2, (uintptr_t)param_1, param_3, param_3, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            piVar1 = (uint32_t)((*((uint32_t *)piVar1)) + 4);
        }
        while ((*((uint32_t *)piVar1)) != 0);
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10002be0_v0 *)g_1045666c)->f_c, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
        XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10002be0_v0 *)g_1045666c)->f_c, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
        param_1->f_30_4 = (uint32_t)(param_1->f_30_4 | 4);
    }
    return;
}

#undef KzObject_fn_1002a3b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce((struct o_1002c360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
