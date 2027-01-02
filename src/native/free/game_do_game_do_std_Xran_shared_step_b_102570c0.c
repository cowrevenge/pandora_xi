/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102570c0 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_b_102570c0.h"

void game_do_game_do_std_Xran_shared_step_b(struct o_102570c0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    int64_t q1;
    uint32_t t2;
    uintptr_t t3;
    if (param_1->f_4 != 0)
    {
        eax = param_1->f_4;
        goto L_102570c8;
    }
    eax = param_1->f_4;
    {
        *out_eax = eax;
        return;
    }
L_102570c8:;
    q1 = (int64_t)cow_muls(0x92492493u, param_1->f_c - (uint32_t)eax);
    t2 = (uint32_t)(((int32_t)((cow_qhi(q1) + param_1->f_c) - (uint32_t)eax)) >> 4u);
    t3 = t2 + (t2 >> 0x1fu);
    {
        *out_eax = t3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step_b(a0, a1) game_do_game_do_std_Xran_shared_step_b((struct o_102570c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
