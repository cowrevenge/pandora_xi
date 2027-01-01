/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199240 */
#define XI_TYPED
#include "FsWindowConfigMenu_OnKeyDown_a_10199240.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t FsWindowConfigMenu_OnKeyDown_a(uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10199295;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10199282;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_1019926c;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_10199295;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a7bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1019926c:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a7a8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10199282:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a794), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_10199295:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_OnKeyDown_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) FsWindowConfigMenu_OnKeyDown_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))))
