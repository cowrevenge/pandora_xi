/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3fc0 */
#define XI_TYPED
#include "TextInputFiles_OpenInlineMenus_101b3fc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t TextInputFiles_OpenInlineMenus_101b3fc0(uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    reg_eax = g_103d3c64;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t6 = XI_CALL_AT(-4, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ecx = t7;
    edx = t8;
    esi = eax;
    eax = t6;
    if (eax != 0)
    {
        *out_ecx = ecx;
        XI_CALL_AT(-4, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)0x3fu, (uintptr_t)(&g_10662d4a), (uintptr_t)0u, (uintptr_t)(&g_10662d4b), (uintptr_t)0u);
        t9 = (*out_ecx);
        ecx = t9;
    }
    t10 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    reg_eax = t10;
    *out_edx = g_103d3c64;
    t11 = g_103d3c64;
    t12 = XI_CALL_AT(-4, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)esi);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    reg_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103798cc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    reg_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t16 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103798e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_OpenInlineMenus_101b3fc0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFiles_OpenInlineMenus_101b3fc0((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
