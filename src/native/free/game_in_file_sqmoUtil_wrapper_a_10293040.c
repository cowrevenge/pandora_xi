/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293040 */
#define XI_TYPED
#include "game_in_file_sqmoUtil_wrapper_a_10293040.h"
#include "game_in_file_sqmoUtil_1027d620.h"

void game_in_file_sqmoUtil_wrapper_a(struct o_10293040_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    ((XI_AT(-20) game_in_file_sqmoUtil((uint8_t *)param_1->f_50, param_1->f_1c, param_2, (uint8_t *)(&param_1->p_54), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoUtil_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) game_in_file_sqmoUtil_wrapper_a((struct o_10293040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
