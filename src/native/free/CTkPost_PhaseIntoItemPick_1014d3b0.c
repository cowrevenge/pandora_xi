/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d3b0 */
#define XI_TYPED
#include "CTkPost_PhaseIntoItemPick_1014d3b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void CTkPost_PhaseIntoItemPick(struct o_10145ca0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10578458 == 0)
    {
        eax = (uintptr_t)g_10578458;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_10578458;
        ((struct o_1014cda0_v95 *)eax)->f_5c = (uint16_t)5u;
        if (g_10578458->f_8 == 0)
        {
            eax = (uintptr_t)g_10578458;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)g_10578458;
            ecx = g_10578458->f_8;
            *out_eax = eax;
            *out_edx = in_edx;
            t1 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)ecx, 0xbu, 3u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    t3 = self->a_0[0].f_8_4;
    (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, edx, out_edx), 0u);
    self->a_0[0].f_14_4 = 6u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseIntoItemPick(a0, a1, a2, a3, a4) (XI_SP(a2) CTkPost_PhaseIntoItemPick((struct o_10145ca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
