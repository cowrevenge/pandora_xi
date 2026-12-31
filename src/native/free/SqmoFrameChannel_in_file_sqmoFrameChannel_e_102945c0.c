/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102945c0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void SqmoFrameChannel_in_file_sqmoFrameChannel_e(struct o_102945c0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ebx = 0u;
    uintptr_t uVar1;
    uintptr_t iVar2;
    iVar2 = 0;
    if (((int32_t)param_1->f_30) != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-28, (*out_eax), (uintptr_t)(&g_103bb558), 461u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (((int32_t)param_1->f_34) != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-28, (int32_t)param_1->f_34, (uintptr_t)(&g_103bb558), 0x1d0, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->f_38 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-28, (uintptr_t)param_1->f_38, (uintptr_t)(&g_103bb558), 0x1d3, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (((int32_t)param_1->f_2c) != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-28, (int32_t)param_1->f_2c, (uintptr_t)(&g_103bb558), 0x1d6, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    param_1->f_1c = param_2;
    uVar1 = ((XI_AT(-32) SqMem_AllocZeroed(param_2, 4, (uintptr_t)(&g_103bb558), 0x1d9, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_30 = (uint32_t)uVar1;
    uVar1 = ((XI_AT(-48) SqMem_AllocZeroed(param_2, 4, (uintptr_t)(&g_103bb558), 0x1da, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_34 = uVar1;
    uVar1 = ((XI_AT(-64) SqMem_AllocZeroed(((int32_t)param_1->f_24) * (uint32_t)param_2, 4, (uintptr_t)(&g_103bb558), 0x1db, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->f_2c = uVar1;
    *out_eax = ((XI_AT(-68) SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step((struct o_10113a70_t3 *)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    param_1->f_3c = (uint8_t)0;
    uVar1 = (uintptr_t)((XI_AT(-84) SqMem_AllocZeroed(param_2, 1, (uintptr_t)(&g_103bb558), 0x1e0, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct x_menu_conf1 *)(*out_eax)));
    param_1->f_38 = ((struct x_menu_conf1 *)uVar1);
    if (0 < (uint32_t)param_2)
    {
        do
        {
            *out_eax = ((XI_AT(-24) SqmoFrameChannel_Apply((struct o_10294500_0 *)param_1, iVar2, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
            iVar2 = (uint32_t)iVar2 + 1;
        }
        while ((uint32_t)iVar2 < (uint32_t)param_2);
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqmoFrameChannel_in_file_sqmoFrameChannel_e((struct o_102945c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
