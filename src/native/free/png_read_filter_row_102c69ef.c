/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c69ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_filter_row_102c69ef.h"
#include "png_warning_102bca0a.h"

void png_read_filter_row(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
if (a4 == 0u)
    {
        return;
    }

    if (a4 == 1u)
    {
        uint32_t p_struct = a1;
        uint32_t base = a2;
        uint32_t total = xi_ld32(XI_PTR(unsigned char *, p_struct) + (4));
        uint32_t head = (uint32_t)(((int32_t)xi_ld8(XI_PTR(unsigned char *, p_struct) + (11)) + 7) >> 3);

        if (head < total) /* cmp eax, ecx; jae end: unsigned */
        {
            uint32_t write = base + head;
            uint32_t read = write - head;
            uint32_t n = total - head;

            do
            {
                xi_st8(XI_PTR(unsigned char *, write) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, write) + (0)) + xi_ld8(XI_PTR(unsigned char *, read) + (0)))));
                ++write;
                ++read;
                --n;
            } while (n != 0u);
        }

        return;
    }

    if (a4 == 2u)
    {
        uint32_t p_struct = a1;
        uint32_t dst = a2;
        uint32_t src = a3;
        uint32_t total = xi_ld32(XI_PTR(unsigned char *, p_struct) + (4));

        if (total != 0u)
        {
            uint32_t i = 0u;
            do
            {
                xi_st8(XI_PTR(unsigned char *, dst + i), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, dst + i)) + xi_ld8(XI_PTR(unsigned char *, src + i)))));
                ++i;
            } while (i < total); /* cmp ecx, esi; jb: unsigned */
        }

        return;
    }

    if (a4 == 3u)
    {
        uint32_t p_struct = a1;
        uint32_t dst = a2;
        uint32_t src = a3;
        uint32_t read_base = dst;
        uint32_t head = (uint32_t)(((int32_t)xi_ld8(XI_PTR(unsigned char *, p_struct) + (11)) + 7) >> 3);
        uint32_t tail = xi_ld32(XI_PTR(unsigned char *, p_struct) + (4)) - head;

        if (head != 0u)
        {
            uint32_t n = head;
            do
            {
                uint8_t v = xi_ld8(XI_PTR(unsigned char *, src) + (0));
                v >>= 1; /* shr dl, 1: unsigned */
                xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, dst) + (0)) + v)));
                ++dst;
                ++src;
                --n;
            } while (n != 0u);
        }

        if (tail != 0u)
        {
            uint32_t n = tail;
            do
            {
                uint32_t eax = xi_ld8(XI_PTR(unsigned char *, read_base) + (0)) + xi_ld8(XI_PTR(unsigned char *, src) + (0));
                /* The sum is 0..510, so cdq gives edx = 0; keep the exact form anyway. */
                int32_t edx = (int32_t)eax >> 31;
                eax = (uint32_t)((int32_t)eax - edx);
                eax = (uint32_t)((int32_t)eax >> 1); /* sar eax, 1: signed */

                xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, dst) + (0)) + (uint8_t)eax)));
                ++read_base;
                ++src;
                ++dst;
                --n;
            } while (n != 0u);
        }

        return;
    }

    if (a4 == 4u)
    {
        uint32_t p_struct = a1;
        uint32_t dst = a2;
        uint32_t src = a3;
        uint32_t write_ptr = dst;
        uint32_t read_p3 = dst;
        uint32_t read_p4_i = src;
        uint32_t read_p4_head = src;
        uint32_t head = (uint32_t)(((int32_t)xi_ld8(XI_PTR(unsigned char *, p_struct) + (11)) + 7) >> 3);
        uint32_t tail = xi_ld32(XI_PTR(unsigned char *, p_struct) + (4)) - head;

        if (head != 0u)
        {
            uint32_t n = head;
            do
            {
                xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, dst) + (0)) + xi_ld8(XI_PTR(unsigned char *, src) + (0)))));
                ++dst;
                ++src;
                --n;
            } while (n != 0u);

            write_ptr = dst;
            read_p4_head = src;
        }

        if (tail != 0u)
        {
            uint32_t n = tail;
            do
            {
                uint32_t p3_byte = xi_ld8(XI_PTR(unsigned char *, read_p3) + (0));
                uint32_t p4_head_byte = xi_ld8(XI_PTR(unsigned char *, read_p4_head) + (0));
                uint32_t p4_byte = xi_ld8(XI_PTR(unsigned char *, read_p4_i) + (0));

                ++read_p3;
                ++read_p4_head;
                ++read_p4_i;

                uint32_t eax = p4_head_byte - p4_byte;
                uint32_t edx = p3_byte - p4_byte;

                uint32_t abs_eax;
                if ((int32_t)eax < 0)
                {
                    abs_eax = (uint32_t)(-(int32_t)eax);
                }
                else
                {
                    abs_eax = eax;
                }

                uint32_t abs_edx;
                if ((int32_t)edx < 0)
                {
                    abs_edx = (uint32_t)(-(int32_t)edx);
                }
                else
                {
                    abs_edx = edx;
                }

                uint32_t sum = eax + edx;
                if ((int32_t)sum < 0)
                {
                    sum = (uint32_t)(-(int32_t)sum);
                }

                uint32_t chosen = p3_byte;

                if ((int32_t)abs_eax > (int32_t)abs_edx ||
                    (int32_t)abs_eax > (int32_t)sum)
                {
                    chosen = p4_head_byte;

                    if ((int32_t)abs_edx > (int32_t)sum)
                    {
                        chosen = p4_byte;
                    }
                }

                xi_st8(XI_PTR(unsigned char *, write_ptr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, write_ptr) + (0)) + (uint8_t)chosen)));
                ++write_ptr;
                --n;
            } while (n != 0u);
        }

        return;
    }

    (png_warning(0u, a0, 0x103c9498u, eax, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st8(XI_PTR(unsigned char *, a2) + (0), (uint8_t)(0u));
}
