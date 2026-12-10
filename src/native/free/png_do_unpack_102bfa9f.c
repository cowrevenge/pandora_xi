/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfa9f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_unpack_102bfa9f.h"

void png_do_unpack(uint32_t sp0, unsigned char *self, uint32_t param2, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *arg1_addr = pnx_sp0 + (4);
    const unsigned char *arg2_addr = pnx_sp0 + (8);
    uint32_t cl = xi_ld8(self + (9));
    if (cl >= 8u)
        return;

    uint32_t eax = xi_ld32(self + (0));

    if (cl == 1u)
    {
        uint32_t edx = arg_0x8;
        uint32_t ecx = eax - 1u;
        uint32_t esi = ecx >> 3;
        ecx &= 7u;
        esi += edx;
        uint32_t edi = eax + edx - 1u;
        edx = 7u - ecx;

        if (eax != 0u)
        {
            arg_0x8 = (uint32_t)(eax);
            for (;;)
            {
                uint32_t bl = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                bl >>= (edx & 0x1fu);
                bl &= 1u;

                uint32_t old_edx = edx;
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)bl));

                if (old_edx == 7u)
                {
                    edx = 0u;
                    --esi;
                }
                else
                {
                    ++edx;
                }

                --edi;

                uint32_t cnt = arg_0x8 - 1u;
                arg_0x8 = (uint32_t)(cnt);
                if (cnt == 0u)
                    break;
            }
        }
    }
    else if (cl == 2u)
    {
        uint32_t edx = arg_0x8;
        uint32_t ecx = eax - 1u;
        uint32_t esi = ecx >> 2;
        ecx &= 3u;
        esi += edx;
        uint32_t edi = eax + edx - 1u;
        ecx <<= 1;
        edx = 6u - ecx;

        if (eax != 0u)
        {
            arg_0x8 = (uint32_t)(eax);
            for (;;)
            {
                uint32_t bl = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                bl >>= (edx & 0x1fu);
                bl &= 3u;

                uint32_t old_edx = edx;
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)bl));

                if (old_edx == 6u)
                {
                    edx = 0u;
                    --esi;
                }
                else
                {
                    edx += 2u;
                }

                --edi;

                uint32_t cnt = arg_0x8 - 1u;
                arg_0x8 = (uint32_t)(cnt);
                if (cnt == 0u)
                    break;
            }
        }
    }
    else if (cl == 4u)
    {
        uint32_t edx = arg_0x8;
        uint32_t ecx = eax - 1u;
        uint32_t esi = ecx >> 1;
        ecx &= 1u;
        esi += edx;
        uint32_t edi = eax + edx - 1u;
        ecx <<= 2;
        edx = 4u - ecx;

        if (eax != 0u)
        {
            arg_0x8 = (uint32_t)(eax);
            for (;;)
            {
                uint32_t bl = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                bl >>= (edx & 0x1fu);
                bl &= 0xFu;

                uint32_t old_edx = edx;
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)bl));

                if (old_edx == 4u)
                {
                    edx = 0u;
                    --esi;
                }
                else
                {
                    edx = 4u;
                }

                --edi;

                uint32_t cnt = arg_0x8 - 1u;
                arg_0x8 = (uint32_t)(cnt);
                if (cnt == 0u)
                    break;
            }
        }
    }

    self = (unsigned char *)(uintptr_t)(arg_0x4);
    cl = xi_ld8(self + (10));
    uint32_t dl = cl;

    xi_st8(self + (9), (uint8_t)(8u));

    uint32_t ecx = cl;
    dl = (dl << 3) & 0xFFu;
    ecx *= eax;

    xi_st8(self + (11), (uint8_t)((uint8_t)dl));
    xi_st32(self + (4), (uint32_t)(ecx));
}
