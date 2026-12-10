/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_AddFrames_1018c060.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_AddFrames(unsigned char *self, uint32_t arg, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
const uint32_t sum = xi_ld32(self + (0)) + arg;

    *out_eax = sum;
    *out_edx = arg;
    *out_ecx = (uint32_t)(uintptr_t)(self);

    (void)(Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)(self), sum, 0u, 0u, &pnx_callee_edx), 0u);

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
