/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293040 */
#define XI_TYPED
#include "game_in_file_sqmoUtil_wrapper_a_10293040.h"

/* not converted yet: game_in_file_sqmoUtil */
#ifdef XI_JUDGE32
#include "game_in_file_sqmoUtil_1027d620.h"
#define game_in_file_sqmoUtil(a0, a1, a2, a3, a5, a6, a7) (game_in_file_sqmoUtil)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void game_in_file_sqmoUtil(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void game_in_file_sqmoUtil_wrapper_a(struct o_10293040_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    (game_in_file_sqmoUtil(param_1->f_50, param_1->f_1c, param_2, (uintptr_t)(&param_1->p_54), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoUtil_wrapper_a(a0, a1, a2, a3, a4, a5) game_in_file_sqmoUtil_wrapper_a((struct o_10293040_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
