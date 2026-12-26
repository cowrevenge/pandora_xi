/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSleeper_alarm_101b9610.h"

uint32_t FsSleeper_alarm(unsigned char *self, uint32_t eax, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t handle = xi_ld32(self + (4));
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103291c4u));

    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));

    const uint32_t result = (*out_eax != 0u) ? 1u : 0xFFFFFFFFu;

    *out_edx = (*out_edx);
    return result;
    return 0u;
}
