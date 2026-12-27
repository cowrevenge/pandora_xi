/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193b20 */
#define XI_TYPED
#include "FsConfig_getConfig_10193b20.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsConfig__findConfigSubject */
#ifdef XI_JUDGE32
#include "FsConfig__findConfigSubject_10193b40.h"
#define FsConfig__findConfigSubject(a0, a1, a2, a3, a5, a6) (FsConfig__findConfigSubject)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void FsConfig__findConfigSubject(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsConfig_getConfig(uint32_t param_1, uint32_t param_2, struct o_10193b20_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsConfig__findConfigSubject(0x0u, 0u, param_1, (uintptr_t)in_esi, &pnx_callee_ecx, &pnx_callee_esi), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete((uintptr_t)in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_getConfig(a0, a1, a2, a3, a4, a5, a6, a7) FsConfig_getConfig((a0), (a1), (struct o_10193b20_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
