/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc6f0 */
#define XI_TYPED
#include "FsWordCompletion__prepareDefault_101bc6f0.h"

/* not converted yet: FsWordCompletion_find_category */
#ifdef XI_JUDGE32
#include "FsWordCompletion_find_category_101bb070.h"
#define FsWordCompletion_find_category(a0, a1, a2) ((uintptr_t)(uint32_t)(FsWordCompletion_find_category)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FsWordCompletion_find_category(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t FsWordCompletion__prepareDefault(struct o_101bc6f0_0 *self, uintptr_t saved_ecx, uintptr_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = 0x10203u;
    t1 = FsWordCompletion_find_category((uintptr_t)self, 0x10203u, &reg_edx);
    eax = t1;
    self->f_8 = eax;
    *out_esi = saved_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef FsWordCompletion_find_category

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion__prepareDefault(a0, a1, a2, a3, a4) FsWordCompletion__prepareDefault((struct o_101bc6f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
