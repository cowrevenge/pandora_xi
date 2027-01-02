/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255470 */
#define XI_TYPED
#include "game_do_std_do_std_do_std_Xran_c_inner_step_10255470.h"
#include "png_bit_math_routine_a_102545b0.h"

void game_do_std_do_std_do_std_Xran_c_inner_step(struct o_10254f70_v231 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if ((uintptr_t)arg1 == arg2)
    {
        goto L_1025548c;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1025547e:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-12) png_bit_math_routine_a((struct o_102545b0_0 *)((struct o_10254da0_v10 *)esi), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uintptr_t)((((struct o_10254da0_v10 *)esi) + (1))) != arg2)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)((((struct o_10254da0_v10 *)esi) + (1)));
        goto L_1025547e;
    }
L_1025548c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_do_std_Xran_c_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) game_do_std_do_std_do_std_Xran_c_inner_step((struct o_10254f70_v231 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
