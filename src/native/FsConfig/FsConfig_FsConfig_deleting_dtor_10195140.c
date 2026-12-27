/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195140 */
#define XI_TYPED
#include "FsConfig_FsConfig_deleting_dtor_10195140.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsConfig_dtor */
#ifdef XI_JUDGE32
#include "FsConfig_dtor_101951f0.h"
#define FsConfig_dtor(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (FsConfig_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void FsConfig_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsConfig_FsConfig_deleting_dtor(uint32_t param_1, uint32_t param_2, struct o_10195140_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsConfig_dtor(0x0u, 0u, param_1, (uint32_t)(*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete((uintptr_t)in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) FsConfig_FsConfig_deleting_dtor((a0), (a1), (struct o_10195140_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
