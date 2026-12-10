/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f58f5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jcopy_sample_rows_102f58f5.h"

void D3DX_jcopy_sample_rows(uint32_t sp0, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
const uint32_t counter_addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));   /* [ebp + 0xc] */
    const uint32_t length_addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));  /* [ebp + 0x1c] */

    if ((int32_t)param5 <= 0)
        return;

    /* Reproduce the pushes that establish the frame/scratch area, because the
       original may later read these stack locations if the caller-supplied
       pointers overlap the stack.  The values themselves are not compared after
       return, but they can affect copied data. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));

    uint32_t src_ptr_array = param1 + param2 * 4u;
    uint32_t dst_ptr_array = param3 + param4 * 4u;

    xi_st32(XI_PTR(unsigned char *, counter_addr) + (0), (uint32_t)((uint32_t)param5));

    for (;;)
    {
        uint32_t length = xi_ld32(XI_PTR(unsigned char *, length_addr) + (0));

        uint32_t src = xi_ld32(XI_PTR(unsigned char *, src_ptr_array) + (0));
        uint32_t dst = xi_ld32(XI_PTR(unsigned char *, dst_ptr_array) + (0));

        uint32_t n_dwords = length >> 2;
        for (uint32_t i = 0; i < n_dwords; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src + i * 4u))));
        }

        src += n_dwords * 4u;
        dst += n_dwords * 4u;

        uint32_t n_bytes = length & 3u;

        src_ptr_array += 4u;
        dst_ptr_array += 4u;

        uint32_t counter = xi_ld32(XI_PTR(unsigned char *, counter_addr) + (0)) - 1u;
        xi_st32(XI_PTR(unsigned char *, counter_addr) + (0), (uint32_t)(counter));

        for (uint32_t i = 0; i < n_bytes; ++i)
        {
            xi_st8(XI_PTR(unsigned char *, dst + i), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src + i))));
        }

        if (counter == 0u)
            break;
    }
}
