/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac250 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_finish_101ac250.h"

/* not converted yet: FsHistory_reset */
#ifdef XI_JUDGE32
#include "FsHistory_reset_101a16b0.h"
#define FsHistory_reset(a0, a1) (FsHistory_reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void FsHistory_reset(uintptr_t, uintptr_t *);
#endif
void FsPhraseConstructor_FsPhraseConstructor_finish(struct o_101ac250_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (FsHistory_reset((uintptr_t)(&param_1->p_a8), &pnx_callee_eax), 0u);
    param_1->f_0 = (uint8_t)0;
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
#define FsPhraseConstructor_FsPhraseConstructor_finish(a0, a1, a2) FsPhraseConstructor_FsPhraseConstructor_finish((struct o_101ac250_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
