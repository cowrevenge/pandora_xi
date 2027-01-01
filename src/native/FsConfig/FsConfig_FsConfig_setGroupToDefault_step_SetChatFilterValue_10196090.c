/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(uint32_t *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(param_1);
    edx = in_edx;
    edi = 0x4a4u;
L_101960a0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 4u));
    if (t1 != 0x43u)
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
    }
    else
    {
        esi = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
        *out_edx = edx;
        { pnx_callee_eax = eax; t2 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t5;
        t6 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t5, eax, (*out_ebx), (*out_edi), eax, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if ((int32_t)(edi + 0x2cu) <= 2156)
    {
        edi = edi + 0x2cu;
        goto L_101960a0;
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1aa8u));
    if (t9 != 0x43u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1aa4u;
        t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t12));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1aa4u;
        *out_edx = edx;
        { pnx_callee_eax = eax; t10 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t14;
        t15 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t14, t13, (*out_ebx), (*out_edi), t13, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1e44u));
    if (t18 != 0x43u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1e40u;
        t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t21));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1e40u;
        *out_edx = edx;
        { pnx_callee_eax = eax; t19 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t22 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t23;
        t24 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t23, t22, (*out_ebx), (*out_edi), t22, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1ec8u));
    if (t27 != 0x43u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1ec4u;
        t30 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t30));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x1ec4u;
        *out_edx = edx;
        { pnx_callee_eax = eax; t28 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t31 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t32 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t32;
        t33 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t32, t31, (*out_ebx), (*out_edi), t31, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
    t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x22e8u));
    if (t36 != 0x43u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x22e4u;
        t39 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t39));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x22e4u;
        *out_edx = edx;
        { pnx_callee_eax = eax; t37 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t40 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t41 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = t41;
        t42 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t41, t40, (*out_ebx), (*out_edi), t40, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x2314u));
    if (t45 != 0x43u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x2310u;
        t47 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t47));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) + 0x2310u;
        { pnx_callee_eax = eax; t46 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t46;
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        t48 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t49 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t49, t48, (*out_ebx), (*out_edi), t48, reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}
