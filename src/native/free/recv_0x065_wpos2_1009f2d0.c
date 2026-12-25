/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x065_wpos2_1009f2d0.h"

uint32_t recv_0x065_wpos2(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t ecx_value = ((*out_ecx) & 0xFFFFFF00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));

    *out_ecx = ecx_value;
    *out_eax = arg1;
    *out_edx = arg2;

    *out_eax = pnx_gcall(0x1009ee60u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(ecx_value));

    return (*out_eax);
    return 0u;
}
