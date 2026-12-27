/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dc80 */
#define XI_TYPED
#include "CTkPost_draw_title_1014dc80.h"
#include "CTkPost_draw_title_inner_step_1014dd00.h"
#include "CTkPost_draw_title_inner_step_a_1014dcd0.h"

void CTkPost_draw_title(struct o_1014dc80_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0)
    {
        goto L_1014dcad;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x33u);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(CTkPost_draw_title_inner_step_a((struct o_1014dcd0_0 *)self, t1, &pnx_callee_ecx, out_edx), 0u));
    t4 = (uint32_t)(*out_edx);
    (CTkPost_draw_title_inner_step((struct o_1014dd00_0 *)self, arg1, &pnx_callee_ecx, out_edx), 0u);
    return;
L_1014dcad:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = (uint32_t)((uint32_t)(CTkPost_draw_title_inner_step_a((struct o_1014dcd0_0 *)self, 0u, &pnx_callee_ecx, out_edx), 0u));
    t6 = (uint32_t)(*out_edx);
    (CTkPost_draw_title_inner_step((struct o_1014dd00_0 *)self, arg1, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_draw_title(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkPost_draw_title((struct o_1014dc80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
