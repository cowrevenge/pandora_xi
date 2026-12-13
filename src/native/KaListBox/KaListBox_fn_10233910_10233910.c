/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_fn_10233910_10233910.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void KaListBox_fn_10233910(struct KaListBox *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x8) == 0u) goto L_10233960;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = quest_window_update_buttons_touch_globals_helper();
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1023393a;
    }
    edx = t2;
    eax = 0x1048058cu;
L_10233928: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xfffu) != 0u) goto L_10233962;
    if ((int32_t)(eax + 4u) < (int32_t)0x104805dcu)
    {
        eax = eax + 4u;
        goto L_10233928;
    }
L_1023393a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = machine_edx;
    if (t7 != 5u)
    {
        eax = t7;
        edx = t8;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 5u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t10 = machine_edx;
        (KaListBox_SetListCnt(XI_PTRP(unsigned char *, self), 4u, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, t10, 0u, t10, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
L_10233960: ;
    return;
L_10233962: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = machine_edx;
    if (t3 == 0xbu) goto L_10233960;
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xbu, 5u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t6 = machine_edx;
    (KaListBox_SetListCnt(XI_PTRP(unsigned char *, self), 5u, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, t6, 0u, t6, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
