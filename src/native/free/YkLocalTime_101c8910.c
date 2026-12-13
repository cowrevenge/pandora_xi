/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkLocalTime_101c8910.h"
#include "YkCommon_MapChar_101c87a0.h"

uint32_t YkLocalTime(uint32_t sp0, uint32_t arg0, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx = arg0;
    uint32_t eax = arg1;
    uint32_t ebp = ebx + eax;
    uint32_t esi = ebx;
    uint32_t edi = ebx;

    if (ebx < ebp)
    {
    const unsigned char *arg0_addr = pnx_sp0 + (4);
        for (;;)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));

            YkCommon_MapChar(0x1037d2d8u, esi, (uint32_t)(uintptr_t)(arg0_addr), esi);

            eax = in_eax;

            const uint32_t dl = arg_0x4;
            *out_edx = (in_edx & 0xFFFFFF00u) | (dl & 0xFFu);

            esi = esi + eax;

            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)dl));
            edi = edi + 1u;

            if (!(esi < ebp))
            {
                break;
            }
        }
    }

    eax = edi - ebx;

    *out_ebx = saved_ebx;
    *out_ebp = saved_ebp;
    *out_esi = saved_esi;
    *out_edi = saved_edi;

    return eax;
    return eax;
}
