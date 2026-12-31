/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190950 */
#define XI_TYPED
#include "FsCSKLogic_init_10190950.h"

/* not converted yet: FsCSKLogic_initialUpdate */
#ifdef XI_JUDGE32
#include "FsCSKLogic_initialUpdate_10190bb0.h"
#define FsCSKLogic_initialUpdate(a0) ((uintptr_t)(uint32_t)(FsCSKLogic_initialUpdate)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t FsCSKLogic_initialUpdate(uintptr_t);
#endif
void FsCSKLogic_init(struct o_10190950_0 *param_1, struct o_10190950_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->f_4 = 0xe;
    param_1->f_18 = (struct o_10190bb0_v3 *)param_2;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    (((uint32_t)FsCSKLogic_initialUpdate((uintptr_t)param_1)), 0u);
    *out_eax = 1;
    return;
}

#undef FsCSKLogic_initialUpdate

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_init(a0, a1, a2, a3) FsCSKLogic_init((struct o_10190950_0 *)(uintptr_t)(a0), (struct o_10190950_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
