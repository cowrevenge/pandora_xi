/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3a30 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_b_102b3a30.h"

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
void game_in_file_sqStructArray_e_wrapper_b(struct o_102b3a30_0 *param_1, struct o_102b3a30_1 *param_2, uintptr_t in_eax, struct o_102a49a0_12 *in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t uVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    uintptr_t puVar4;
    game_in_file_sqStructArray_e(-20, (uintptr_t)in_edi, in_eax, 0u, 0u, 0u, (uintptr_t)in_edi, (uint32_t)(*out_edx), 0u);
    uVar1 = (uint32_t)((uint32_t)(((int32_t)param_2->f_20) * ((int32_t)param_2->f_14)));
    puVar3 = (uintptr_t)param_2->f_24;
    puVar4 = (uintptr_t)param_1->f_24;
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1)
    {
        *((uint32_t *)puVar4) = *((uint32_t *)puVar3);
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)puVar4) = (uint8_t)(*((uint8_t *)puVar3));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
        puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
    }
    return;
}

#undef game_in_file_sqStructArray_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) game_in_file_sqStructArray_e_wrapper_b((struct o_102b3a30_0 *)(uintptr_t)(a0), (struct o_102b3a30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102a49a0_12 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
