/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313507.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_snprintf_10313507_10313507.h"

uint32_t free_snprintf_10313507(uint32_t sp0, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ebp)
{
    unsigned char pnx_frame[328];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 288;
(void)arg3;
    const unsigned char *frame = pnx_sp0 - (256);
    (void)frame;

    const uint32_t local_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)); /* [ebp - 0x20] */
    const uint32_t local_1c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)); /* [ebp - 0x1c] */
    const uint32_t local_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)); /* [ebp - 0x18] */
    const uint32_t local_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)); /* [ebp - 0x14] */
    const uint32_t arg3_addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16));  /* [ebp + 0x14] */

    xi_st32(XI_PTR(unsigned char *, local_18) + (0), (uint32_t)(arg0));
    xi_st32(XI_PTR(unsigned char *, local_20) + (0), (uint32_t)(arg0));
    xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(0x42u));
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(arg1));

    const uint32_t result = pnx_gcall(0x10318c9eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(local_20), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3_addr));

    const uint32_t dec_val = xi_ld32(XI_PTR(unsigned char *, local_1c) + (0)) - 1u;
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(dec_val));

    if ((int32_t)dec_val < 0)
    {
        pnx_gcall(0x10318b86u, 0x0u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)(local_20));
    }
    else
    {
        const uint32_t ptr = xi_ld32(XI_PTR(unsigned char *, local_20) + (0));
        xi_st8(XI_PTR(unsigned char *, ptr) + (0), (uint8_t)(0u));
    }

    return result;
    return 0u;
}
