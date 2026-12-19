/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102054a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "get_font_by_index_101c8c30.h"

void YkWndPartyLeader1_OnInitialUpdatePrimitive(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)arg2 < 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_c = 0u;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, t1) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        loc_c = t3;
    }
    *out_edi = arg1;
    *out_edx = edx;
    t4 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_set_button_state(t4, arg1, loc_c, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)arg3 < 0)
    {
        edx = t6;
        goto L_102054ef;
    }
    ecx = t5;
    edx = t6;
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, (uint32_t)(uintptr_t)(arg3));
    t8 = (*out_edx);
    *out_edi = arg1;
    (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), arg1, t7, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_edi = in_edi;
    return;
L_102054ef: ;
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), arg1, 0u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_edi = in_edi;
    return;
}
