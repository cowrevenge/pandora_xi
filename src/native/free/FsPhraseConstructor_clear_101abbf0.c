/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abbf0 */
#define XI_TYPED
#include "FsPhraseConstructor_clear_101abbf0.h"

/* not converted yet: FsHistory_reset */
#ifdef XI_JUDGE32
#include "FsHistory_reset_101a16b0.h"
#define FsHistory_reset(a0, a1) (FsHistory_reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void FsHistory_reset(uintptr_t, uintptr_t *);
#endif
void FsPhraseConstructor_clear(struct o_101abbf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0u;
    *out_ecx = 112u;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (FsHistory_reset((uintptr_t)(&param_1->f_a8), out_eax), (uint32_t)(*out_eax));
    param_1->f_0_1 = (uint8_t)0;
    param_1->f_38 = 0;
    param_1->f_a4 = 0;
    param_1->f_70 = 0;
    puVar2 = (uintptr_t)(&param_1->p_6c4);
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    param_1->f_888 = 0;
    puVar2 = (uintptr_t)(&param_1->p_88c);
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    param_1->f_a50 = 0;
    param_1->f_a58 = 0;
    param_1->f_c24 = (uint8_t)1;
    return;
}

#undef FsHistory_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_clear(a0, a1, a2, a3, a4) FsPhraseConstructor_clear((struct o_101abbf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
