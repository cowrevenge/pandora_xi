/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221f20 */
#define XI_TYPED
#include "menu_abisortw_fn_10221f20_10221f20.h"
#include "KaListBox_free_buffers_10221a30.h"

void menu_abisortw_fn_10221f20(struct o_101f4a00_v16 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_100412b0_v748 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    *out_eax = ((XI_AT(0) KaListBox_free_buffers((struct o_10221a30_0 *)self, t3, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221f20(a0, a1, a2, a3, a4) (XI_SP(a2) menu_abisortw_fn_10221f20((struct o_101f4a00_v16 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
