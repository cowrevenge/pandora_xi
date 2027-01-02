/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134650 */
#define XI_TYPED
#include "gcEquipOpenInspectWindow_10134650.h"
#include "CTkInspect_OpenWindows_10134670.h"

uintptr_t gcEquipOpenInspectWindow(uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_105781b8 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_105781b8;
        reg_eax = in_eax;
        t1 = ((XI_AT(-12) CTkInspect_OpenWindows(0u, (struct o_10134670_1 *)ecx, 0xffffffffu, 1u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, (struct o_10002480_v54 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipOpenInspectWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) gcEquipOpenInspectWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
