/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134f00 */
#define XI_TYPED
#include "CTkInspect_do_Rebuild_10134f00.h"

/* not converted yet: FaqHelp_Rebuild */
#ifdef XI_JUDGE32
#include "FaqHelp_Rebuild_1021c7e0.h"
#ifdef XI_STACK
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FaqHelp_Rebuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(FaqHelp_Rebuild)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FaqHelp_Rebuild(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FaqHelp_Rebuild(sp, ...) (FaqHelp_Rebuild)(__VA_ARGS__)
#endif
void CTkInspect_do_Rebuild(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e2c, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, (uintptr_t)g_10666e30, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e34, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e3c, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e40, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, (uintptr_t)g_10666e44, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e48, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, (uintptr_t)g_10666e4c, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e50, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t19 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e54, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t21 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, (uintptr_t)g_10666e58, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t23 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e5c, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e60, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, (uintptr_t)g_10666e64, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t29 = ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e68, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)FaqHelp_Rebuild(-28, 0x0u, g_10666e6c, 0u, param_1, param_2, 0x12u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef FaqHelp_Rebuild

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_do_Rebuild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkInspect_do_Rebuild((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
