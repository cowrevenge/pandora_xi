/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_10002840.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "registry_save_pad_config_inner_step_100055a0.h"
#include "registry_save_pad_config_noop_helper_10017d40.h"
#include "registry_save_pad_config_shared_step_10018fc0.h"
#include "registry_save_pad_config_step_mbstowcs_10019060.h"
#include "registry_save_pad_config_step_strtok_10005490.h"
#include "registry_save_pad_config_step_strtok_a_10005320.h"
#include "registry_save_pad_config_step_strtok_b_10005130.h"

void registry_save_pad_config(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x154u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f47cu));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x158u);
    t1 = (uint32_t)(uintptr_t)(registry_save_pad_config_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f47cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (pnx_esp - 0x10u), &pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        edx = t3;
        xi_st32(pnx_sp0 + (-296), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
        t5 = (XI_GLOBAL(uint32_t, 0x10455c20u));
        pnx_esp = pnx_sp0_src - 0x124u;
        t6 = (registry_save_pad_config_step_strtok(0u, 0u, arg1, edx, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f430u));
        pnx_esp = pnx_sp0_src - 0x124u;
        (ErrorReport_NoOpVarargsA(), 0u);
    }
    else
    {
        eax = t1;
        ecx = t2;
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f450u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        pnx_esp = pnx_sp0_src - 0x128u;
        (registry_save_pad_config_noop_helper(), 0u);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-296), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        pnx_esp = pnx_sp0_src - 0x12cu;
        (registry_save_pad_config_step_strtok((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, arg1, t4, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f424u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-280));
    pnx_esp = pnx_sp0_src - 0x124u;
    t9 = (uint32_t)(uintptr_t)(registry_save_pad_config_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f424u, (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (pnx_esp - 0x10u), &pnx_callee_eax));
    t10 = (*out_edx);
    if ((uint8_t)t9 != 1u)
    {
        eax = t9;
        edx = t10;
        goto L_10002936;
    }
    eax = t9;
    edx = t10;
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c34u));
        goto L_10002936;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c34u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f3f8u));
    pnx_esp = pnx_sp0_src - 0x124u;
    (registry_save_pad_config_noop_helper(), 0u);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebp = arg1;
    pnx_esp = pnx_sp0_src - 0x12cu;
    (registry_save_pad_config_step_strtok_b((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, in_df, 0u, 0u, edi, 0u, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_10002952: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f3d0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x124u;
    t15 = (uint32_t)(uintptr_t)(registry_save_pad_config_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f3d0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (pnx_esp - 0x10u), &pnx_callee_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 1u)
    {
        eax = t15;
        edx = t17;
        goto L_100029b3;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c34u));
        goto L_100029b3;
    }
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x1034f3a0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x124u;
    t18 = (registry_save_pad_config_noop_helper(), 0u);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    pnx_esp = pnx_sp0_src - 0x12cu;
    (registry_save_pad_config_step_strtok_a((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, in_df, 0u, edi, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_100029cf: ;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-272), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a11cu))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-276), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a118u))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f374u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-276))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-268), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a120u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-264), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a124u))));
    t23 = (XI_GLOBAL(uint32_t, 0x1034a124u));
    t24 = (XI_GLOBAL(uint32_t, 0x1034a11cu));
    t25 = (XI_GLOBAL(uint32_t, 0x1034a118u));
    t26 = (XI_GLOBAL(uint32_t, 0x1034a120u));
    pnx_esp = pnx_sp0_src - 0x124u;
    t27 = (uint32_t)(uintptr_t)(registry_save_pad_config_step_mbstowcs(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-276)), 0x1034f374u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    if ((uint8_t)t27 != 1u) goto L_10002ad0;
    eax = t27;
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) == 0u) goto L_10002ad0;
    t28 = (uint8_t)xi_ld32(pnx_sp0 + (-261));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t28));
    t29 = (uint8_t)xi_ld32(pnx_sp0 + (-262));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t29));
    t30 = (uint8_t)xi_ld32(pnx_sp0 + (-263));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t30));
    t31 = (uint8_t)xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t31));
    t32 = (uint8_t)xi_ld32(pnx_sp0 + (-265));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t32));
    t33 = (uint8_t)xi_ld32(pnx_sp0 + (-266));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t33));
    t34 = (uint8_t)xi_ld32(pnx_sp0 + (-267));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t34));
    t35 = (uint8_t)xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t35));
    t36 = (uint16_t)xi_ld32(pnx_sp0 + (-270));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t36));
    t37 = (uint16_t)xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x1034f318u));
    pnx_esp = pnx_sp0_src - 0x124u;
    (registry_save_pad_config_noop_helper(), 0u);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg1));
    t39 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t41));
    t42 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t42));
    pnx_esp = pnx_sp0_src - 0x154u;
    (registry_save_pad_config_inner_step(t39, t40, t41, t42, arg1, in_df, edi, 0u, (pnx_esp - 0x18u)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return;
L_10002936: ;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    *out_ebp = arg1;
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    pnx_esp = pnx_sp0_src - 0x124u;
    t12 = (registry_save_pad_config_step_strtok_b(0u, 0u, in_df, 0u, 0u, edi, 0u, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f3dcu));
    pnx_esp = pnx_sp0_src - 0x124u;
    (ErrorReport_NoOpVarargsA(), 0u);
    goto L_10002952;
L_100029b3: ;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
    *out_edx = edx;
    t19 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    pnx_esp = pnx_sp0_src - 0x128u;
    t20 = (registry_save_pad_config_step_strtok_a(0u, 0u, in_df, 0u, edi, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f380u));
    pnx_esp = pnx_sp0_src - 0x124u;
    (ErrorReport_NoOpVarargsA(), 0u);
    goto L_100029cf;
L_10002ad0: ;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg1));
    t43 = xi_ld32(pnx_sp0 + (-276));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t43));
    t44 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t44));
    t45 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t46));
    *out_eax = t46;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
    *out_edx = t45;
    t47 = (XI_GLOBAL(uint32_t, 0x10455c20u));
    pnx_esp = pnx_sp0_src - 0x128u;
    t48 = (registry_save_pad_config_inner_step(t43, t44, t45, t46, arg1, in_df, edi, 0u, (pnx_esp - 0x18u)), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1034f2f8u));
    pnx_esp = pnx_sp0_src - 0x124u;
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-288));
    *out_edi = xi_ld32(pnx_sp0 + (-292));
    *out_ebp = xi_ld32(pnx_sp0 + (-284));
    return;
}
