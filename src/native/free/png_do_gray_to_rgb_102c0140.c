/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c0140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_gray_to_rgb_102c0140.h"

void png_do_gray_to_rgb(uint32_t *edi, uint32_t param2, uint32_t *sp0, uint32_t arg_0x8)
{
    uint32_t cl = 0u;
    uint32_t esi = 0u;
    uint32_t al = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
cl = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(edi) + 9u))));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(edi) + 0u))));
    if (cl < 8u)
        return;
    al = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(edi) + 8u))));
    if (al & 2u)
        return;

    if (al == 0u)
    {
        if (cl == 8u)
        {
            uint32_t src = param2 + esi - 1u;
            uint32_t dst = src + esi * 2u;

            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-1), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-2), (uint8_t)(b));

                    dst -= 3u;
                    src -= 1u;
                    cnt -= 1u;
                } while (cnt != 0u);
            }
        }
        else
        {
            uint32_t src = param2 + esi * 2u - 1u;
            uint32_t dst = src + esi * 4u;

            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b;
                    uint32_t src1 = src - 1u;

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-1), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-2), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-3), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-4), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-5), (uint8_t)(b));

                    dst -= 6u;
                    src -= 2u;
                    cnt -= 1u;
                } while (cnt != 0u);

                arg_0x8 = (uint32_t)(0u);
            }
        }
    }
    else if (al == 4u)
    {
        if (cl == 8u)
        {
            uint32_t src = param2 + esi * 2u - 1u;
            uint32_t dst = src + esi * 2u;

            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b;
                    uint32_t src1 = src - 1u;

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-1), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-2), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-3), (uint8_t)(b));

                    dst -= 4u;
                    src -= 2u;
                    cnt -= 1u;
                } while (cnt != 0u);
            }
        }
        else
        {
            uint32_t src = param2 + esi * 4u - 1u;
            uint32_t dst = src + esi * 4u;

            if (esi != 0u)
            {
                uint32_t cnt = esi;
                do
                {
                    uint32_t b;
                    uint32_t src1 = src - 1u;
                    uint32_t src2 = src - 2u;
                    uint32_t src3 = src - 3u;

                    b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src1) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-1), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src2) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-2), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src3) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-3), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src2) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-4), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src3) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-5), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src2) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-6), (uint8_t)(b));

                    b = xi_ld8(XI_PTR(unsigned char *, src3) + (0));
                    xi_st8(XI_PTR(unsigned char *, dst) + (-7), (uint8_t)(b));

                    dst -= 8u;
                    src -= 4u;
                    cnt -= 1u;
                } while (cnt != 0u);

                arg_0x8 = (uint32_t)(0u);
            }
        }
    }

    /* tail */
    *(uint8_t *)((char *)(edi) + 10u) = (uint8_t)(uintptr_t)((uint32_t)((*(uint8_t *)((char *)(edi) + 10u)) + 2u));
;
    cl = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(edi) + 10u)));
    al = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(edi) + 9u)));
    *(uint8_t *)((char *)(edi) + 8u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(edi) + 8u)) | 2u);
;

    al = (al * cl) & 0xffu;
    *(uint8_t *)((char *)(edi) + 11u) = (uint8_t)(al);
;

    uint32_t eax = al;
    eax = (uint32_t)((int32_t)eax * (int32_t)esi);
    eax += 7u;
    eax >>= 3;
    *(uint32_t *)((char *)(edi) + 4u) = (uint32_t)(eax);
;
}
