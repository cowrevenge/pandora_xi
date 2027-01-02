/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196090 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "SetChatFilterValue_10193bc0.h"
#include "config_get_value_10193850.h"

void FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(struct o_10196090_0 *param_1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    eax = in_eax;
    ecx = (uintptr_t)param_1;
    edx = in_edx;
    edi = 0x4a4u;
L_101960a0:;
    t1 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(param_1->f_4) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi))));
    if (t1 != 0x43u)
    {
        esi = (uintptr_t)(((unsigned char *)(param_1->f_4) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        eax = ((struct o_10196090_v12 *)esi)->f_20;
    }
    else
    {
        esi = (uintptr_t)(((unsigned char *)(param_1->f_4) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t2 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = ((struct o_10196090_v22 *)esi)->f_24;
    ((struct o_10196090_v22 *)esi)->f_8 = eax;
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        t5 = ((struct o_10196090_v22 *)esi)->f_4;
        *out_eax = t5;
        t6 = (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t5, eax, (*out_ebx), (*out_edi), eax, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if (((int32_t)((uint32_t)edi + 0x2cu)) <= 2156)
    {
        edi = (uint32_t)edi + 0x2cu;
        goto L_101960a0;
    }
    t9 = param_1->f_4->f_1aa8;
    if (t9 != 0x43u)
    {
        esi = (uintptr_t)(&param_1->f_4->p_1aa4);
        t12 = ((struct o_10196090_v51 *)esi)->f_20;
        ((struct o_10196090_v51 *)esi)->f_8 = t12;
    }
    else
    {
        esi = (uintptr_t)(&param_1->f_4->p_1aa4);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t10 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
        ((struct o_10196090_v51 *)esi)->f_8 = eax;
    }
    if (((struct o_10196090_v65 *)esi)->f_24 == 0u)
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
    }
    else
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
        t13 = ((struct o_10196090_v65 *)esi)->f_8;
        t14 = ((struct o_10196090_v65 *)esi)->f_4;
        *out_eax = t14;
        t15 = (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t14, t13, (*out_ebx), (*out_edi), t13, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    t18 = param_1->f_4->f_1e44;
    if (t18 != 0x43u)
    {
        esi = (uintptr_t)(&param_1->f_4->p_1e40);
        t21 = ((struct o_10196090_v51 *)esi)->f_20;
        ((struct o_10196090_v51 *)esi)->f_8 = t21;
    }
    else
    {
        esi = (uintptr_t)(&param_1->f_4->p_1e40);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t19 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
        ((struct o_10196090_v51 *)esi)->f_8 = eax;
    }
    if (((struct o_10196090_v65 *)esi)->f_24 == 0u)
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
    }
    else
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
        t22 = ((struct o_10196090_v65 *)esi)->f_8;
        t23 = ((struct o_10196090_v65 *)esi)->f_4;
        *out_eax = t23;
        t24 = (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t23, t22, (*out_ebx), (*out_edi), t22, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    t27 = param_1->f_4->f_1ec8;
    if (t27 != 0x43u)
    {
        esi = (uintptr_t)(&param_1->f_4->p_1ec4);
        t30 = ((struct o_10196090_v129 *)esi)->f_20;
        ((struct o_10196090_v129 *)esi)->f_8 = t30;
    }
    else
    {
        esi = (uintptr_t)(&param_1->f_4->p_1ec4);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t28 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        ((struct o_10196090_v129 *)esi)->f_8 = eax;
    }
    if (((struct o_10196090_v143 *)esi)->f_24 == 0u)
    {
        ecx = ((struct o_10196090_v143 *)esi)->f_24;
    }
    else
    {
        ecx = ((struct o_10196090_v143 *)esi)->f_24;
        t31 = ((struct o_10196090_v143 *)esi)->f_8;
        t32 = ((struct o_10196090_v143 *)esi)->f_4;
        *out_eax = t32;
        t33 = (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t32, t31, (*out_ebx), (*out_edi), t31, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
    t36 = param_1->f_4->f_22e8;
    if (t36 != 0x43u)
    {
        esi = (uintptr_t)(&param_1->f_4->p_22e4);
        t39 = ((struct o_10196090_v51 *)esi)->f_20;
        ((struct o_10196090_v51 *)esi)->f_8 = t39;
    }
    else
    {
        esi = (uintptr_t)(&param_1->f_4->p_22e4);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t37 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
        ((struct o_10196090_v51 *)esi)->f_8 = eax;
    }
    if (((struct o_10196090_v65 *)esi)->f_24 == 0u)
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
    }
    else
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
        t40 = ((struct o_10196090_v65 *)esi)->f_8;
        t41 = ((struct o_10196090_v65 *)esi)->f_4;
        *out_eax = t41;
        t42 = (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t41, t40, (*out_ebx), (*out_edi), t40, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    t45 = param_1->f_4->f_2314;
    if (t45 != 0x43u)
    {
        esi = (uintptr_t)(&param_1->f_4->p_2310);
        t47 = ((struct o_10196090_v51 *)esi)->f_20;
        ((struct o_10196090_v51 *)esi)->f_8 = t47;
    }
    else
    {
        esi = (uintptr_t)(&param_1->f_4->p_2310);
        {
            pnx_callee_eax = eax;
            t46 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        eax = t46;
        ((struct o_10196090_v51 *)esi)->f_8 = eax;
    }
    if (((struct o_10196090_v65 *)esi)->f_24 != 0u)
    {
        ecx = ((struct o_10196090_v65 *)esi)->f_24;
        t48 = ((struct o_10196090_v65 *)esi)->f_8;
        t49 = ((struct o_10196090_v65 *)esi)->f_4;
        (XI_AT(-28) SetChatFilterValue(0u, (void *)ecx, t49, t48, (*out_ebx), (*out_edi), t48, reg_esi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue((struct o_10196090_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
