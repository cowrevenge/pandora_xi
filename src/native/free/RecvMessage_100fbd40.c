/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fbd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessage_100fbd40.h"
#include "RecvMessage_inner_step_100fc8e0.h"
#include "fn_100fc8a0_100fc8a0.h"
#include "fn_103128b2_103128b2.h"
#include "gcCheckBlack_wrapper_100e0b20.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t RecvMessage(uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_54;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)t1));
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) & 0x10u) == 0u)
    {
        eax = (((eax & 0xffff0000u) | t1) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        edx = in_edx;
        goto L_100fbd7b;
    }
    eax = (((eax & 0xffff0000u) | t1) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t2));
    *out_eax = eax;
    *out_ecx = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x6cu);
    t3 = (gcCheckBlack_wrapper(t2, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 1u)
    {
        eax = t3;
        edx = t5;
        goto L_100fbea8;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
L_100fbd7b: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1036239cu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t6 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x1036239cu, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t9 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t9));
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_54 = t9;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362390u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t12 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362390u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t15 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_54 = t15;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362388u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t18 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362388u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t21 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t21));
        eax = t21;
        ecx = t22;
        edx = t23;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362380u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t24 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362380u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    else
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t27 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t27));
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362378u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t30 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362378u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    else
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t33 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t33));
        eax = t33;
        ecx = t34;
        edx = t35;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362370u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t36 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362370u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    else
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t39 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
        eax = t39;
        ecx = t40;
        edx = t41;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362368u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t42 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362368u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    else
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t45 = (fn_103128b2(eax, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)t45));
        eax = t45;
        ecx = t46;
        edx = t47;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362360u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t48 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362360u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
    }
    else
    {
        eax = t48;
        ecx = t49;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
        pnx_esp = pnx_sp0_src - 0x54u;
        t51 = RecvMessage_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), eax, 0x18u);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10362358u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3 + 0xdu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t54 = fn_100fc8a0(XI_CAST(unsigned char *, (*out_ecx)), arg3 + 0xdu, 0x10362358u, in_df, edx, 0u, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_ecx));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (t54 == 0u)
    {
        eax = t54;
        edx = t56;
    }
    else
    {
        eax = t54;
        ecx = t55;
        edx = t56;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t57 = RecvMessage_inner_step(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), eax, 0x18u);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
    }
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t59 = system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
L_100fbea8: ;
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
