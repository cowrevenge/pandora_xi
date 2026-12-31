/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201c0 */
#define XI_TYPED
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"
#include "CTkObList_RemoveAll_101265d0.h"

void CTkObList_ctor_wrapper_shared_step(struct o_101201c0_0 *param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = 2u;
    *out_edx = 0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uintptr_t)(&param_1->p_24);
    iVar2 = 2;
    do
    {
        ((uint32_t *)puVar1)[-2] = 0;
        *((uint32_t *)puVar1) = 0xffffffff;
        ((uint32_t *)puVar1)[3] = 0;
        ((uint32_t *)puVar1)[5] = 0xffffffff;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_2c = 0;
    param_1->f_40 = 0;
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    ((XI_AT(0) CTkObList_RemoveAll((struct o_101265d0_0 *)((struct o_101201c0_5 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_ctor_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkObList_ctor_wrapper_shared_step((struct o_101201c0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
