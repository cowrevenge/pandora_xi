/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebe70 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ebe70_101ebe70.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void menu_cmbhwin_fn_101ebe70(struct o_101e2b10_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    self->f_0 = (uintptr_t)c_10339e48;
    if (g_106636a0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_106636a0;
        *out_eax = ((struct o_10142170_v36 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10142170_v36 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_101ebe70_v5 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_106636a0 = 0u;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ebe70(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_cmbhwin_fn_101ebe70((struct o_101e2b10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
