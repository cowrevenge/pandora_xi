/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_AllocWithFallback_10052a60.h"
#include "YmGetMem_or_error_100286b0.h"

uint32_t GeneratorClone_AllocWithFallback(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = arg1 + arg2 * 4u;
    *out_eax = arg2;
    *out_edx = t1;
    t2 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), t1, 3u, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}
