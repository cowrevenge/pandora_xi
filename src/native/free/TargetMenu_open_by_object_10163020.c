/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163020 */
#define XI_TYPED
#include "TargetMenu_open_by_object_10163020.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t TargetMenu_open_by_object(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = *((uintptr_t *)arg_0x4);
    *out_edx = in_edx;
    t1 = *((uintptr_t *)arg_0x4);
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_1002dc10_v2434 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)arg_0x4), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t2, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    arg_0x4 = 0u;
    *out_edx = t5;
    return (XI_AT(0) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), t4, (uintptr_t)(&g_10621838), &pnx_callee_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_open_by_object(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) TargetMenu_open_by_object((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
