/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10010520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_data_files_close_10010520.h"
#include "Acter_Nop_10093da0.h"
#include "FaqHelp_SaveAndRelease_1021c100.h"
#include "Game_ClearFlagsBits_10103740.h"
#include "item_data_files_close_inner_step_10240880.h"

void item_data_files_close(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (Game_ClearFlagsBits(), 0u);
    t2 = (*out_edx);
    t3 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0x103502d4u, 0x103502dcu, t1, 0u, t2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    t5 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0x103502ccu, 0u, t3, 0u, t4, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10666e34u)) == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t7 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x103502c4u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e38u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e38u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t9 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x103502bcu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e3cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e3cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t11 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x103502b4u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e40u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e40u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t13 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x103502acu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e44u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e44u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t15 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x103502a4u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e48u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e48u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t17 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x1035029cu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e4cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e4cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t19 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350294u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e50u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t21 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350288u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e54u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e54u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t23 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x1035027cu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e58u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e58u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t25 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350270u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e5cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t27 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350264u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e60u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e60u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t29 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350258u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e64u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t31 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x1035024cu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e68u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t33 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350240u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e6cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t35 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0x10350238u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    }
    if ((XI_GLOBAL(uint32_t, 0x10666e70u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t37 = FaqHelp_SaveAndRelease(XI_CAST(unsigned char *, ecx), 0u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t40 = (Acter_Nop(), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    item_data_files_close_inner_step(t40, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
