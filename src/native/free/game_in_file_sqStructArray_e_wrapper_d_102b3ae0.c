/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3ae0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

/* not converted yet: game_in_file_sqStructArray_e */
#ifdef XI_JUDGE32
#include "game_in_file_sqStructArray_e_102b3b20.h"
#ifdef XI_STACK
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t game_in_file_sqStructArray_e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define game_in_file_sqStructArray_e(sp, ...) (game_in_file_sqStructArray_e)(__VA_ARGS__)
#endif
void game_in_file_sqStructArray_e_wrapper_d(struct o_102b3ae0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_4;
    *out_edx = param_2;
    param_1->f_1c = param_4;
    param_1->f_28 = param_5;
    param_1->f_20 = param_2;
    param_1->f_24 = 0;
    param_1->f_2c = param_6;
    game_in_file_sqStructArray_e(-12, (uintptr_t)param_1, param_3, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u);
    return;
}

#undef game_in_file_sqStructArray_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) game_in_file_sqStructArray_e_wrapper_d((struct o_102b3ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
