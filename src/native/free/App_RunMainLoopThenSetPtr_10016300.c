/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016300 */
#define XI_TYPED
#include "App_RunMainLoopThenSetPtr_10016300.h"
#include "CApp_RunMainLoop_10001520.h"
#include "CApp_get_instance_10016410.h"

void App_RunMainLoopThenSetPtr(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = g_103d3c64;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-4) CApp_RunMainLoop_10001520((struct o_10001520_0 *)t1, in_edx, reg_ebx, reg_esi, reg_edi, reg_ebp, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CApp_get_instance(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t5;
    if (eax != 0)
    {
        g_104569cc = (uintptr_t)c_10016580;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_RunMainLoopThenSetPtr(a0, a1, a2, a3) (XI_SP(a0) App_RunMainLoopThenSetPtr((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
