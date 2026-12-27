/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9760 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_101f9760.h"

/* not converted yet: YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos */
#ifdef XI_JUDGE32
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos_101f97a0.h"
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step(struct o_101f9760_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint8_t uVar1;
    uint32_t uVar2;
    uVar2 = ((uint32_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos((uintptr_t)param_1, 0u, in_ebx, in_edi, 1u, in_ebx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    uVar1 = ((uint32_t)YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos((uintptr_t)param_1, uVar2, param_2, param_3, 0, in_ebx, uVar2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    param_1->f_a1 = (uint8_t)uVar1;
    param_1->f_9c = param_1->f_6b4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step((struct o_101f9760_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
