/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195330 */
#define XI_TYPED
#include "FsConfig_get_value_10195330.h"

/* not converted yet: FsConfig_getConfigEntry */
#ifdef XI_JUDGE32
#include "FsConfig_getConfigEntry_101954d0.h"
#define FsConfig_getConfigEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(FsConfig_getConfigEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FsConfig_getConfigEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsConfig_get_value(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_10195330_v4 *iVar1;
    iVar1 = ((struct o_10195330_v4 *)FsConfig_getConfigEntry((*out_ecx), (*out_eax), out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = *(uint32_t *)&iVar1->f_8;
    return;
}

#undef FsConfig_getConfigEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_get_value(a0, a1, a2, a3) FsConfig_get_value((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
