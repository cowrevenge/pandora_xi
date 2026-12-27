/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196310 */
#define XI_TYPED
#include "FsConfig_initConfig_10196310.h"

/* not converted yet: FsConfig_readDefaultConfigFile */
#ifdef XI_JUDGE32
#include "FsConfig_readDefaultConfigFile_10196540.h"
#define FsConfig_readDefaultConfigFile(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(FsConfig_readDefaultConfigFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t FsConfig_readDefaultConfigFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t FsConfig_initConfig(struct o_10196310_0 *self, uint32_t esi, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t v = 0u;
    if (self->f_4 == 0u)
    {
        v = ((uint32_t)FsConfig_readDefaultConfigFile(0x0u, (uintptr_t)self, in_edi, in_edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
#define FsConfig_initConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8) FsConfig_initConfig((struct o_10196310_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
