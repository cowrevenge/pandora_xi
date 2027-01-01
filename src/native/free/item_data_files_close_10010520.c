/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010520 */
#define XI_TYPED
#include "item_data_files_close_10010520.h"
#include "Acter_Nop_10093da0.h"
#include "Game_ClearFlagsBits_10103740.h"
#include "item_data_files_close_inner_step_10240880.h"

/* not converted yet: FaqHelp_SaveAndRelease */
#ifdef XI_JUDGE32
#include "FaqHelp_SaveAndRelease_1021c100.h"
#ifdef XI_STACK
#define FaqHelp_SaveAndRelease(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FaqHelp_SaveAndRelease)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define FaqHelp_SaveAndRelease(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(FaqHelp_SaveAndRelease)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t FaqHelp_SaveAndRelease(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FaqHelp_SaveAndRelease(sp, ...) (FaqHelp_SaveAndRelease)(__VA_ARGS__)
#endif
void item_data_files_close(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Game_ClearFlagsBits(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = FaqHelp_SaveAndRelease(-12, g_10666e2c, (uintptr_t)(&g_103502d4), (uintptr_t)(&g_103502dc), t1, reg_ebx, t2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t4 = (*out_edx);
    t5 = FaqHelp_SaveAndRelease(-12, (uintptr_t)g_10666e30, (uintptr_t)(&g_103502cc), 0u, t3, reg_ebx, t4, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t6 = (*out_edx);
    if (g_10666e34 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = g_10666e34;
        edx = t6;
        t7 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_103502c4), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (g_10666e38 != 0)
    {
        ecx = g_10666e38;
        t9 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_103502bc), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    if (g_10666e3c != 0)
    {
        ecx = g_10666e3c;
        t11 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_103502b4), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    if (g_10666e40 != 0)
    {
        ecx = g_10666e40;
        t13 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_103502ac), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if (g_10666e44 != 0)
    {
        ecx = (uintptr_t)g_10666e44;
        t15 = FaqHelp_SaveAndRelease(-12, (uintptr_t)((struct o_10010370_v28 *)ecx), (uintptr_t)(&g_103502a4), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    if (g_10666e48 != 0)
    {
        ecx = g_10666e48;
        t17 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_1035029c), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    if (g_10666e4c != 0)
    {
        ecx = (uintptr_t)g_10666e4c;
        t19 = FaqHelp_SaveAndRelease(-12, (uintptr_t)((struct o_10010370_v28 *)ecx), (uintptr_t)(&g_10350294), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    if (g_10666e50 != 0)
    {
        ecx = g_10666e50;
        t21 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_10350288), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    if (g_10666e54 != 0)
    {
        ecx = g_10666e54;
        t23 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_1035027c), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if (g_10666e58 != 0)
    {
        ecx = (uintptr_t)g_10666e58;
        t25 = FaqHelp_SaveAndRelease(-12, (uintptr_t)((struct o_10010370_v28 *)ecx), (uintptr_t)(&g_10350270), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    if (g_10666e5c != 0)
    {
        ecx = g_10666e5c;
        t27 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_10350264), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if (g_10666e60 != 0)
    {
        ecx = g_10666e60;
        t29 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_10350258), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    if (g_10666e64 != 0)
    {
        ecx = (uintptr_t)g_10666e64;
        t31 = FaqHelp_SaveAndRelease(-12, (uintptr_t)((struct o_10010370_v28 *)ecx), (uintptr_t)(&g_1035024c), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
    if (g_10666e68 != 0)
    {
        ecx = g_10666e68;
        t33 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_10350240), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    if (g_10666e6c != 0)
    {
        ecx = g_10666e6c;
        t35 = FaqHelp_SaveAndRelease(-12, ecx, (uintptr_t)(&g_10350238), 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    }
    if (g_10666e70 == 0)
    {
        ecx = (uintptr_t)g_10666e70;
    }
    else
    {
        ecx = (uintptr_t)g_10666e70;
        t37 = ((uint32_t)FaqHelp_SaveAndRelease(-12, (uintptr_t)((struct o_10010370_v131 *)ecx), 0u, 0u, eax, reg_ebx, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t38 = (uint32_t)(*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = Acter_Nop((*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    {
        *out_ecx = t41;
        *out_edx = t42;
        item_data_files_close_inner_step(t40, out_ecx, out_edx);
    }
    return;
}

#undef FaqHelp_SaveAndRelease

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_data_files_close(a0, a1, a2, a3, a4) (XI_SP(a1) item_data_files_close((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
