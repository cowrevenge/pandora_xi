/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f36d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_OnDrawCalc_101f36d0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItemSubI_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = YkWndItem_GetCurData(XI_CAST(unsigned char *, t1));
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (CTkItemInfo_show_for_item_shared_step(t2, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (t5 != 3u)
    {
        eax = t5;
        edx = t6;
        goto L_101f3701;
    }
    edx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = machine_edx;
    if (t7 == 5u)
    {
        eax = t7;
        edx = t8;
        goto L_101f3721;
    }
    eax = t7;
    edx = t8;
    loc_c = 5u;
L_101f3719: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), loc_c, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t12 = machine_edx;
    eax = t11;
    edx = t12;
L_101f3721: ;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101f3734;
    }
    t13 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t13) + (99), (uint8_t)(1u));
    *out_edx = edx;
    return;
L_101f3701: ;
    if (eax == 0x12u) goto L_101f3721;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = machine_edx;
    if (t9 != 5u)
    {
        eax = t9;
        edx = t10;
        goto L_101f3721;
    }
    eax = t9;
    edx = t10;
    loc_c = 0xbu;
    goto L_101f3719;
L_101f3734: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (99), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
