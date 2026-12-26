/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_ime_update_candidate_list_inner_step_101b4a60.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0.h"

uint32_t FsTextInput_ime_update_candidate_list_inner_step(unsigned char *self, uint32_t src, uint32_t len_minus_one, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t flag;
    uint32_t count;
    uint32_t dst;
    uint32_t this_arg;
    uint32_t first_arg;
    uint32_t second_arg;
    uint32_t third_arg;
    uint32_t saved_ebx;
    uint32_t saved_esi;
    uint32_t saved_edi;
    uint32_t saved_ebp;

    if (src == 0u)
    {
        return 0xFFFFFFFFu;
    }

    flag = (uint32_t)xi_ld8(self + (8672));

    if (flag != 0u)
    {
        if (xi_ld32(self + (4)) == xi_ld32(self + (8660)))
        {
            return 0xFFFFFFFFu;
        }
    }
    else
    {
        if (xi_ld32(self + (4)) == 0x3cu)
        {
            return 0xFFFFFFFFu;
        }
    }

    count = len_minus_one + 1u;

    if (flag != 0u)
    {
        dst = xi_ld32(self + (8664)) + xi_ld32(self + (8652));

        for (uint32_t i = 0u; i < (count >> 2u); ++i)
        {
            xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src + i * 4u))));
        }

        for (uint32_t i = 0u; i < (count & 3u); ++i)
        {
            xi_st8(XI_PTR(unsigned char *, dst + (count & ~3u) + i), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src + (count & ~3u) + i))));
        }

        first_arg = xi_ld32(self + (8664)) + xi_ld32(self + (8652));
        this_arg = xi_ld32(self + (8656)) + (xi_ld32(self + (4)) << 4);
    }
    else
    {
        uint32_t off = xi_ld32(self + (8652));

    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + off + 0x3c8u);
        for (uint32_t i = 0u; i < (count >> 2u); ++i)
        {
            xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src + i * 4u))));
        }

        for (uint32_t i = 0u; i < (count & 3u); ++i)
        {
            xi_st8(XI_PTR(unsigned char *, dst + (count & ~3u) + i), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src + (count & ~3u) + i))));
        }

    first_arg = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + off + 0x3c8u);
    this_arg = (uint32_t)(uintptr_t)((xi_ld32(self + (4)) << 4) + (uint32_t)(uintptr_t)(self) + 8u);
    }

    second_arg = len_minus_one;
    third_arg = 0u;

    saved_ebx = in_ebx;
    saved_esi = in_esi;
    saved_edi = in_edi;
    saved_ebp = in_ebp;

    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_esi = src;
    *out_edi = dst;
    *out_ebp = len_minus_one;

    (FsTextInput_getCandidateList_step_convertPhrase_shared_step(XI_CAST(uint32_t *, this_arg), first_arg, second_arg, third_arg, &pnx_callee_eax), pnx_callee_eax);

    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;

    xi_st32(self + (8652), (uint32_t)(xi_ld32(self + (8652)) + count));
    xi_st32(self + (4), (uint32_t)(xi_ld32(self + (4)) + 1u));

    return 1u;
    return 0u;
}
