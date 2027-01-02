/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196310 */
#define XI_TYPED
#include "FsConfig_initConfig_10196310.h"
#include "FsConfig_readDefaultConfigFile_10196540.h"

uint32_t FsConfig_initConfig(struct o_10196310_0 *self, uint32_t esi, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t v = 0u;
    if (self->f_4_1 == 0u)
    {
        v = (XI_AT(-8) FsConfig_readDefaultConfigFile(0u, (void *)self, in_edi, (uint32_t)in_edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_esi = saved_esi;
        if (((int32_t)v) >= 0)
        {
            self->f_10 = v;
        }
    }
    return self->f_10;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_initConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FsConfig_initConfig((struct o_10196310_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
