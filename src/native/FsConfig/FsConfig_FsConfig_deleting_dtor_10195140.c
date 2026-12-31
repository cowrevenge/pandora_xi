/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195140 */
#define XI_TYPED
#include "FsConfig_FsConfig_deleting_dtor_10195140.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsConfig_dtor */
#ifdef XI_JUDGE32
#include "FsConfig_dtor_101951f0.h"
#ifdef XI_STACK
#define FsConfig_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (FsConfig_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define FsConfig_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (FsConfig_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void FsConfig_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_dtor(sp, ...) (FsConfig_dtor)(__VA_ARGS__)
#endif
void FsConfig_FsConfig_deleting_dtor(struct o_10195140_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsConfig_dtor(-8, 0x0u, (uintptr_t)param_1, (uint32_t)(*out_eax), (uint32_t)(*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FsConfig_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_FsConfig_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsConfig_FsConfig_deleting_dtor((struct o_10195140_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
