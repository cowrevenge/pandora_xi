/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205e70 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy_10205e70.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"

/* not converted yet: gcConfFlagGet */
#ifdef XI_JUDGE32
#include "gcConfFlagGet_100e47c0.h"
#define gcConfFlagGet(a0) ((uintptr_t)(uint32_t)(gcConfFlagGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcConfFlagGet(uintptr_t);
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy(struct o_10205e70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    char cVar2;
    struct o_n17120 **piVar3;
    piVar3 = (get_font_by_index(1u, out_eax), ((struct o_n17120 **)(*out_eax)));
    cVar2 = gcConfFlagGet(11u);
    if (cVar2 == '\0')
    {
        uVar1 = (*piVar3)->f_c28;
        param_1->f_2c = (uint8_t)0;
        *out_eax = ((XI_AT(-20) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)param_1->f_8, 0xb, uVar1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        return;
    }
    uVar1 = (*piVar3)->f_c30;
    param_1->f_2c = (uint8_t)1;
    *out_eax = ((XI_AT(-20) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)param_1->f_8, 0xb, uVar1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

#undef gcConfFlagGet
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy((struct o_10205e70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
