/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2SubA_OnInitialUpdatePrimitive_10145ca0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

void CTkMyRoom2SubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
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
    uint32_t t62;
    uint32_t t63;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
        edx = t3;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 4u;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 5u;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e44u)) + (0));
    *out_eax = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = gcItemMaxSpaceGet(t6, t6, (uint32_t *)(uintptr_t)(out_ecx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        ecx = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 5u;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 6u;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
    }
    else
    {
        eax = xi_ld32(self + (20));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = (gm_debug_prefix_wrapper(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        if ((uint8_t)t12 != 0u)
        {
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = t12;
            edx = t13;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t14 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 1u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = edx;
    t16 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (menu_roomlist_fn_100f97a0(t16, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
    }
    else
    {
        edx = t19;
        t20 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t20), 5u, 2u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t21 = (*out_ecx);
        ecx = t21;
    }
    t22 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e50u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e50u));
    *out_ecx = ecx;
    *out_edx = t22;
    t23 = (XI_GLOBAL(uint32_t, 0x10666e50u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t24 = gcItemMaxSpaceGet(t22, t22, (uint32_t *)(uintptr_t)(out_ecx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        ecx = t25;
        edx = t26;
    }
    else
    {
        edx = t26;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 8u;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 9u;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    }
    t29 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0));
    *out_eax = t29;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = gcItemMaxSpaceGet(t29, t29, (uint32_t *)(uintptr_t)(out_ecx));
    t31 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        edx = t31;
    }
    else
    {
        edx = t31;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 9u;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xau;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t32 = (*out_edx);
        edx = t32;
    }
    t33 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e58u));
    *out_ecx = t33;
    *out_edx = edx;
    t34 = (XI_GLOBAL(uint32_t, 0x10666e58u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t35 = gcItemMaxSpaceGet(t33, t33, (uint32_t *)(uintptr_t)(out_ecx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 != 0u)
    {
        ecx = t36;
    }
    else
    {
        edx = t37;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xau;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xbu;
        }
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t38 = (*out_ecx);
        ecx = t38;
    }
    t39 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e5cu)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    *out_ecx = ecx;
    *out_edx = t39;
    t40 = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t41 = gcItemMaxSpaceGet(t39, t39, (uint32_t *)(uintptr_t)(out_ecx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((uint8_t)t41 != 0u)
    {
        ecx = t42;
        edx = t43;
    }
    else
    {
        edx = t43;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xbu;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xcu;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t44 = (*out_ecx);
        t45 = (*out_edx);
        ecx = t44;
        edx = t45;
    }
    t46 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0));
    *out_eax = t46;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t47 = gcItemMaxSpaceGet(t46, t46, (uint32_t *)(uintptr_t)(out_ecx));
    t48 = (*out_edx);
    if ((uint8_t)t47 != 0u)
    {
        edx = t48;
    }
    else
    {
        edx = t48;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xcu;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xdu;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t49 = (*out_edx);
        edx = t49;
    }
    t50 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e64u));
    *out_ecx = t50;
    *out_edx = edx;
    t51 = (XI_GLOBAL(uint32_t, 0x10666e64u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t52 = gcItemMaxSpaceGet(t50, t50, (uint32_t *)(uintptr_t)(out_ecx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((uint8_t)t52 != 0u)
    {
        ecx = t53;
    }
    else
    {
        edx = t54;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xdu;
        }
        else
        {
            eax = xi_ld32(self + (20));
            ecx = xi_ld32(self + (8));
            loc_8 = 0xeu;
        }
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_8, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t55 = (*out_ecx);
        ecx = t55;
    }
    t56 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e68u)) + (0));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10666e68u));
    *out_edx = t56;
    t57 = (XI_GLOBAL(uint32_t, 0x10666e68u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t58 = gcItemMaxSpaceGet(t56, t56, (uint32_t *)(uintptr_t)(out_ecx));
    t59 = (*out_edx);
    if ((uint8_t)t58 != 0u)
    {
        eax = t58;
        edx = t59;
        goto L_10145e60;
    }
    edx = t59;
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        ecx = xi_ld32(self + (8));
        goto L_10145e57;
    }
    eax = xi_ld32(self + (20));
    ecx = xi_ld32(self + (8));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t60 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 0xfu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t61 = (*out_edx);
    *out_edx = t61;
    return;
L_10145e57: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t62 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 0xeu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
L_10145e60: ;
    *out_edx = edx;
    return;
}
