/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a2a0 */
#define XI_TYPED
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_1022a220.h"
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_a_1022a260.h"
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"

uintptr_t KaMenuEvitem_fn_1022a2a0(struct o_1022a2a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (uint32_t)((uintptr_t)param_1->f_88);
    if (cVar1 == '\0')
    {
        return ((XI_AT(0) KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled((struct o_10229770_0 *)((struct x_KaMenuEvitem *)(*out_ecx)), in_eax, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        return 1;
    }
    if (cVar1 == '\x01')
    {
        return ((XI_AT(0) KaMenuEvitem_KaMenuEvitem_do_InitRect((struct o_1022a220_0 *)((struct x_KaMenuEvitem *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        return 1;
    }
    if (cVar1 == '\x02')
    {
        return ((XI_AT(0) KaMenuEvitem_KaMenuEvitem_do_InitRect_a((struct o_1022a260_0 *)((struct x_KaMenuEvitem *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_fn_1022a2a0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuEvitem_fn_1022a2a0((struct o_1022a2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
