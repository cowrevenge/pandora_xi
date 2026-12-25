/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfirmYesNoMenu_OnDrawCalc_101e3100.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "fn_10312031_10312031.h"

void ConfirmYesNoMenu_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x118u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_114;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x11cu);
    t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))), eax, (XI_GLOBAL(uint32_t, 0x106634c4u)), edx, (uint32_t *)(uintptr_t)(out_ecx));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (56)) == 0u)
    {
        eax = t1;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (56));
        goto L_101e3143;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x106634c4u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634c4u))) + (56));
    if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (32))) goto L_101e3143;
    if (eax * 0x54u + edx == 0u)
    {
        eax = eax * 0x54u + edx;
        goto L_101e3143;
    }
    eax = eax * 0x54u + edx;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101e3145: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(1u));
    if (edi != 0u)
    {
        ecx = xi_ld32(self + (8));
        goto L_101e316a;
    }
    ecx = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(5u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t2 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 1u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(5u));
    *out_edx = t3;
    t4 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1034f2b8u));
    eax = t4;
    edx = t5;
    loc_114 = 0x1034f2b8u;
L_101e31e6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t22 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), loc_114, loc_114, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_101e31f1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-264));
    *out_edi = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return;
L_101e3143: ;
    edi = 0u;
    goto L_101e3145;
L_101e316a: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t6 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xbu, 1u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0xbu));
    *out_edx = t7;
    t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 2u, edi, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t8 & 0xffffff00u) | (uint8_t)arg1;
        edx = t9;
        goto L_101e31f1;
    }
    eax = (t8 & 0xffffff00u) | (uint8_t)arg1;
    edx = t9;
    t10 = xi_ld16(XI_PTR(unsigned char *, edi) + (6));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t10));
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10621808u));
    pnx_esp = pnx_sp0_src - 0x10cu;
    t12 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, t11), t10, eax, in_ebp, ebx, edi, edx, in_esi, edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        edx = t14;
        goto L_101e31f1;
    }
    ecx = t13;
    edx = t14;
    ebx = t12;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-255));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t15 = xi_ld32(self + (8));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t16 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t15) + (76));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t16));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t17 = CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(0u, XI_CAST(struct CTkMenuCtrlData *, t15), t16, edx, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (5320));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x10cu;
    t20 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t17, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    eax = t20;
    edx = t21;
    loc_114 = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    goto L_101e31e6;
}
