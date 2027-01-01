/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101358a0 */
#define XI_TYPED
#include "forward_to_YkWndItemCtrlEquip_dtor_stub_101358a0.h"
#include "YkWndItemCtrlEquip_dtor_101315b0.h"

void forward_to_YkWndItemCtrlEquip_dtor_stub(struct o_10135880_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_101315c0_v9 *)c_10333898;
    YkWndItemCtrlEquip_dtor((struct o_1012ac00_0 *)(*out_ecx), in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_YkWndItemCtrlEquip_dtor_stub(a0, a1, a2, a3) forward_to_YkWndItemCtrlEquip_dtor_stub((struct o_10135880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
