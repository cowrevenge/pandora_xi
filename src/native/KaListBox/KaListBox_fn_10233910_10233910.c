/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_fn_10233910_10233910.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void KaListBox_fn_10233910(struct KaListBox *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u) goto L_10233960;
    *out_edx = in_edx;
    t1 = quest_window_update_buttons_touch_globals_helper();
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1023393a;
    }
    edx = t2;
    eax = 0x1048058cu;
L_10233928: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax)) & 0xfffu) != 0u) goto L_10233962;
    if ((int32_t)(eax + 4u) < (int32_t)0x104805dcu)
    {
        eax = eax + 4u;
        goto L_10233928;
    }
L_1023393a: ;
    *out_edx = edx;
    t7 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 != 5u)
    {
        eax = t7;
        edx = t8;
        *out_eax = eax;
        *out_edx = edx;
        t9 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 5u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_edx);
        KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 4u, 0u, reg_edi, t10, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx);
    }
L_10233960: ;
    return;
L_10233962: ;
    *out_edx = edx;
    t3 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 == 0xbu) goto L_10233960;
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xbu, 5u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 5u, 0u, reg_edi, t6, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, out_edx);
    return;
}
