/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014eaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenuSubC_OnInitialUpdatePrimitive_1014eaf0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

void CIwOkMenuSubC_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = menu_itmstora_fn_100ec470();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
            *out_edx = edx;
            t4 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t4), 5u, 4u, eax, t4, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
        t7 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e44u)) + (0));
        *out_eax = t7;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = gcItemMaxSpaceGet(t7, (uint32_t *)(uintptr_t)(out_ecx));
        t9 = (*out_edx);
        if ((uint8_t)t8 != 0u)
        {
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t8;
            edx = t9;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t10 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_edx = edx;
        t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t13 = (menu_roomlist_fn_100f97a0(t12, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 != 0u)
        {
            ecx = t14;
        }
        else
        {
            eax = t13;
            edx = t15;
            t16 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t16), 5u, 8u, eax, t16, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t17 = (*out_ecx);
            ecx = t17;
        }
        t18 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e50u)) + (0));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10666e50u));
        *out_ecx = ecx;
        *out_edx = t18;
        t19 = (XI_GLOBAL(uint32_t, 0x10666e50u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t20 = gcItemMaxSpaceGet(t18, (uint32_t *)(uintptr_t)(out_ecx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((uint8_t)t20 != 0u)
        {
            ecx = t21;
            edx = t22;
        }
        else
        {
            eax = t20;
            edx = t22;
            *out_edx = edx;
            t23 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t23), 5u, 9u, eax, t23, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            ecx = t24;
            edx = t25;
        }
        t26 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0));
        *out_eax = t26;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t27 = gcItemMaxSpaceGet(t26, (uint32_t *)(uintptr_t)(out_ecx));
        t28 = (*out_edx);
        if ((uint8_t)t27 != 0u)
        {
            edx = t28;
        }
        else
        {
            eax = t27;
            edx = t28;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xau, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t29 = (*out_edx);
            edx = t29;
        }
        t30 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10666e58u));
        *out_ecx = t30;
        *out_edx = edx;
        t31 = (XI_GLOBAL(uint32_t, 0x10666e58u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t32 = gcItemMaxSpaceGet(t30, (uint32_t *)(uintptr_t)(out_ecx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((uint8_t)t32 != 0u)
        {
            ecx = t33;
        }
        else
        {
            eax = t32;
            edx = t34;
            t35 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t35), 5u, 0xbu, eax, t35, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t36 = (*out_ecx);
            ecx = t36;
        }
        t37 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e5cu)) + (0));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10666e5cu));
        *out_ecx = ecx;
        *out_edx = t37;
        t38 = (XI_GLOBAL(uint32_t, 0x10666e5cu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t39 = gcItemMaxSpaceGet(t37, (uint32_t *)(uintptr_t)(out_ecx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        if ((uint8_t)t39 != 0u)
        {
            ecx = t40;
            edx = t41;
        }
        else
        {
            eax = t39;
            edx = t41;
            *out_edx = edx;
            t42 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t42), 5u, 0xcu, eax, t42, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            ecx = t43;
            edx = t44;
        }
        t45 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0));
        *out_eax = t45;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t46 = gcItemMaxSpaceGet(t45, (uint32_t *)(uintptr_t)(out_ecx));
        t47 = (*out_edx);
        if ((uint8_t)t46 != 0u)
        {
            edx = t47;
        }
        else
        {
            eax = t46;
            edx = t47;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xdu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t48 = (*out_edx);
            edx = t48;
        }
        t49 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10666e64u));
        *out_ecx = t49;
        *out_edx = edx;
        t50 = (XI_GLOBAL(uint32_t, 0x10666e64u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t51 = gcItemMaxSpaceGet(t49, (uint32_t *)(uintptr_t)(out_ecx));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        if ((uint8_t)t51 != 0u)
        {
            ecx = t52;
        }
        else
        {
            eax = t51;
            edx = t53;
            t54 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t54), 5u, 0xeu, eax, t54, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t55 = (*out_ecx);
            ecx = t55;
        }
        t56 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e68u)) + (0));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10666e68u));
        *out_edx = t56;
        t57 = (XI_GLOBAL(uint32_t, 0x10666e68u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t58 = gcItemMaxSpaceGet(t56, (uint32_t *)(uintptr_t)(out_ecx));
        t59 = (*out_edx);
        if ((uint8_t)t58 != 0u)
        {
            eax = t58;
            edx = t59;
        }
        else
        {
            eax = t58;
            edx = t59;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t60 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xfu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t61 = (*out_edx);
            eax = t60;
            edx = t61;
        }
    }
    *out_edx = edx;
    return;
}
