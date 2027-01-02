/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abbf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_clear_101abbf0.h"
#include "FsHistory_reset_101a16b0.h"

void FsPhraseConstructor_clear(struct o_101abbf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_edx = 0u;
    *out_ecx = 112u;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (FsHistory_reset((uintptr_t)(&param_1->a_0[0].p_a8), out_eax), (uint32_t)(*out_eax));
    param_1->a_0[0].f_0_1 = (uint8_t)0;
    param_1->a_0[0].f_38 = 0;
    param_1->a_0[0].f_a4 = 0;
    param_1->a_0[0].f_70 = 0;
    puVar2 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x6c4, 0xacc)));
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x888, 0xc98)) = 0;
    puVar2 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x88c, 0xca0)));
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    param_1->a_0[0].f_a50 = 0;
    param_1->a_0[0].f_a58 = 0;
    param_1->a_0[0].f_c24 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_clear(a0, a1, a2, a3, a4) FsPhraseConstructor_clear((struct o_101abbf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
