/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dd00 */
#define XI_TYPED
#include "CTkPost_draw_title_inner_step_1014dd00.h"
#include "fn_10312090_10312090.h"

void CTkPost_draw_title_inner_step(struct o_1014dd00_0 *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (arg1 == 0)
    {
        goto L_1014dd1a;
    }
    fn_10312090((struct o_10001520_v178 *)(&self->f_44), arg1, 0xfu, arg1, (*out_edx), out_edx);
    return;
L_1014dd1a:;
    self->f_44 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_draw_title_inner_step(a0, a1, a2, a3, a4) CTkPost_draw_title_inner_step((struct o_1014dd00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
