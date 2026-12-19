/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_copy_block_small_101b4f20.h"

uint32_t FsTextBuffer_copy_block_small(unsigned char *self, uint32_t dest, uint32_t count_arg, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t src = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
const uint32_t count = xi_ld32(self + (452));

    if ((int32_t)count_arg < (int32_t)count)
    {
        *out_edx = count_arg;
        return 0u;
    }

    /* Preserve the original's observable stack effects for the saved esi/edi slots.
       These are below the returned esp, but the original may read them if the
       copy aliases this stack area. */
    const unsigned char *saved_edi_addr = pnx_sp0 + (-8);
    const unsigned char *saved_esi_addr = pnx_sp0 + (-4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));

    src = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    uint32_t dst = dest;

    uint32_t n = count >> 2;
    while (n != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
        src += 4u;
        dst += 4u;
        --n;
    }

    n = count & 3u;
    while (n != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src) + (0))));
        src += 1u;
        dst += 1u;
        --n;
    }

    /* The original pops edi/esi from the stack slots it pushed.  If the copy
       modified those slots, the popped values are observable in edi/esi. */
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));

    *out_edx = count;
    return xi_ld32(self + (452));
    return 0u;
}
