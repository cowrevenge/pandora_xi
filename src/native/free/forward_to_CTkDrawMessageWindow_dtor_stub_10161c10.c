/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161c10 */
#define XI_TYPED
#include "forward_to_CTkDrawMessageWindow_dtor_stub_10161c10.h"
#include "CTkDrawMessageWindow_dtor_10161fb0.h"

void forward_to_CTkDrawMessageWindow_dtor_stub(struct o_10161c10_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    param_1->a_0[0].f_0 = (uintptr_t)c_10335470;
    CTkDrawMessageWindow_dtor((struct o_1000d3d0_0 *)((struct x_menu_album *)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CTkDrawMessageWindow_dtor_stub(a0, a1, a2, a3) forward_to_CTkDrawMessageWindow_dtor_stub((struct o_10161c10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
