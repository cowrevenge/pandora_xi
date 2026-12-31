/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abe50 */
#define XI_TYPED
#include "FsPhraseConstructor_resetResolving_101abe50.h"

/* not converted yet: FsHistory_reset */
#ifdef XI_JUDGE32
#include "FsHistory_reset_101a16b0.h"
#define FsHistory_reset(a0, a1) (FsHistory_reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void FsHistory_reset(uintptr_t, uintptr_t *);
#endif
void FsPhraseConstructor_resetResolving(struct o_101abe50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_101abe50_2 *)(*out_ecx));
    *out_eax = 0u;
    (FsHistory_reset((uintptr_t)((struct o_101abe50_2 *)(*out_ecx)), out_eax), (uint32_t)(*out_eax));
    param_1->f_0_1 = (uint8_t)0;
    param_1->f_38 = 0;
    param_1->f_a4 = 0;
    param_1->f_70 = 0;
    param_1->f_c70 = 0;
    param_1->f_c74 = 0;
    return;
}

#undef FsHistory_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_resetResolving(a0, a1, a2, a3, a4) FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
