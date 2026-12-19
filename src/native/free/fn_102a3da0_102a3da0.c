/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3da0_102a3da0.h"

uint32_t fn_102a3da0(uint32_t param1, uint32_t param2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;

    ecx = xi_ld32(XI_PTR(unsigned char *, param1) + (28));
    edx = xi_ld32(XI_PTR(unsigned char *, param1) + (32));

    *out_eax = param1;
    *out_ecx = ecx;
    *out_edx = edx;

    pnx_gcall(0x103156f3u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(ecx), 4u, (uint32_t)(uintptr_t)(param2));

    return (*out_eax);
    return 0u;
}
