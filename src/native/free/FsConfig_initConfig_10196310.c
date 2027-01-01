/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_initConfig_10196310.h"
#include "FsConfig_readDefaultConfigFile_10196540.h"

uint32_t FsConfig_initConfig(unsigned char *self, uint32_t esi, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t v = 0u;
if (xi_ld8(self + (4)) == 0u)
    {
    v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(FsConfig_readDefaultConfigFile(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi)));
        /* Restore esi exactly as the original push/pop does around the call. */
        *out_esi = saved_esi;

        if ((int32_t)v >= 0)
        {
            xi_st32(self + (16), (uint32_t)(v));
        }
    }

    /* If no call occurred, (*out_edx) is left untouched, matching the original. */
    return xi_ld32(self + (16));
    return 0u;
}
