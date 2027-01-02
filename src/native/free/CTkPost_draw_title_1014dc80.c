/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dc80 */
#define XI_TYPED
#include "CTkPost_draw_title_1014dc80.h"
#include "CTkPost_draw_title_inner_step_1014dd00.h"
#include "CTkPost_draw_title_inner_step_a_1014dcd0.h"
#include "StringPageDestroyAll_10152f20.h"

void CTkPost_draw_title(struct o_1014dc80_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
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
    t1 = StringPageDestroyAll((void *)((struct o_1014dc80_0 *)reg_ecx), 0x33u, (*out_edx), 9u, 0x33u, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    CTkPost_draw_title_inner_step_a((struct o_1014dcd0_0 *)self, t1, &reg_ecx, out_edx);
    t3 = 0u;
    t4 = (uint32_t)(*out_edx);
    CTkPost_draw_title_inner_step((struct o_1014dd00_0 *)self, arg1, &reg_ecx, out_edx);
    return;
L_1014dcad:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    CTkPost_draw_title_inner_step_a((struct o_1014dcd0_0 *)self, 0u, &reg_ecx, out_edx);
    t5 = 0u;
    t6 = (uint32_t)(*out_edx);
    CTkPost_draw_title_inner_step((struct o_1014dd00_0 *)self, arg1, &reg_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_draw_title(a0, a1, a2, a3, a4, a5, a6) CTkPost_draw_title((struct o_1014dc80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
