/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100149b0 */
#define XI_TYPED
#include "MainFlow_fn_100149b0_100149b0.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

uint32_t MainFlow_fn_100149b0(struct o_100149b0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_1046393c == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t1 = (*out_edx);
        edx = t1;
    }
    self->f_334 = 0x80000000u;
    self->f_324 = 0x80000000u;
    self->f_328 = 0x80000000u;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        *out_edx = t2;
        t3 = ((XI_AT(-12) WinMain_ShutdownActorsAndTables((uintptr_t)self, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        goto L_10014a08;
    }
    eax = t3;
    return eax;
L_10014a08:;
    self->f_44 = 4u;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_fn_100149b0(a0, a1, a2, a3) (XI_SP(a2) MainFlow_fn_100149b0((struct o_100149b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
