/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dec0 */
#define XI_TYPED
#include "menu_query_fn_1014dec0_1014dec0.h"
#include "menu_query_fn_1014def0_1014def0.h"
#include "menu_query_fn_1014e020_1014e020.h"

uint32_t menu_query_fn_1014dec0(struct o_1014dec0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) menu_query_fn_1014def0((struct o_1014def0_0 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (self->f_54a == 2u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_54a = (uint16_t)0u;
    }
    *out_edx = edx;
    {
        *out_edx = edx;
        return menu_query_fn_1014e020((struct o_1014e020_0 *)self, eax, &reg_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014dec0(a0, a1, a2, a3) (XI_SP(a2) menu_query_fn_1014dec0((struct o_1014dec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
