/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205e70 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy_10205e70.h"
#include "gcConfFlagGet_100e47c0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkMenuCtrlData_set_button_state */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkMenuCtrlData_set_button_state(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_set_button_state(sp, ...) (CTkMenuCtrlData_set_button_state)(__VA_ARGS__)
#endif
void YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy(struct o_10205e70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    char cVar2;
    struct o_n18552 **piVar3;
    piVar3 = (get_font_by_index(1u, out_eax), ((struct o_n18552 **)(*out_eax)));
    cVar2 = gcConfFlagGet(11u);
    if (cVar2 == '\0')
    {
        uVar1 = (*piVar3)->f_c28;
        param_1->f_2c = (uint8_t)0;
        *out_eax = (CTkMenuCtrlData_set_button_state(-20, param_1->f_8, 0xb, uVar1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        return;
    }
    uVar1 = (*piVar3)->f_c30;
    param_1->f_2c = (uint8_t)1;
    *out_eax = (CTkMenuCtrlData_set_button_state(-20, param_1->f_8, 0xb, uVar1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

#undef CTkMenuCtrlData_set_button_state

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy((struct o_10205e70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
