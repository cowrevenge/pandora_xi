/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c69ef */
#define XI_TYPED
#include "png_read_filter_row_102c69ef.h"

/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
uintptr_t png_read_filter_row(struct o_102c3756_1 *a0, struct o_102c69ef_1 *a1, uint8_t *a2, uint8_t *a3, uint32_t a4, uintptr_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (a4 == 0u)
    {
        return eax;
    }
    if (a4 == 1u)
    {
        struct o_102c69ef_1 *p_struct = a1;
        uintptr_t base = (uintptr_t)a2;
        uint32_t total = p_struct->f_4;
        uint32_t head = (uint32_t)((((int32_t)p_struct->f_b) + 7) >> 3);
        if (head < total)
        {
            uintptr_t write = (uint32_t)base + head;
            uintptr_t read = (uint32_t)write - head;
            uint32_t n = total - head;
            do
            {
                *((uint8_t *)write) = (uint8_t)((uint8_t)((*((uint8_t *)write)) + (*((uint8_t *)read))));
                ++write;
                ++read;
                --n;
            }
            while (n != 0u);
        }
        return eax;
    }
    if (a4 == 2u)
    {
        struct o_102c69ef_1 *p_struct = a1;
        uintptr_t dst = (uintptr_t)a2;
        uintptr_t src = (uintptr_t)a3;
        uint32_t total = p_struct->f_4;
        if (total != 0u)
        {
            uint32_t i = 0u;
            do
            {
                ((uint8_t *)dst)[(int32_t)i] = (uint8_t)((uint8_t)(((uint8_t *)dst)[(int32_t)i] + ((uint8_t *)src)[(int32_t)i]));
                ++i;
            }
            while (i < total);
        }
        return eax;
    }
    if (a4 == 3u)
    {
        struct o_102c69ef_1 *p_struct = a1;
        uintptr_t dst = (uintptr_t)a2;
        uintptr_t src = (uintptr_t)a3;
        uintptr_t read_base = (uintptr_t)((uint8_t *)dst);
        uint32_t head = (uint32_t)((((int32_t)p_struct->f_b) + 7) >> 3);
        uint32_t tail = p_struct->f_4 - head;
        if (head != 0u)
        {
            uint32_t n = head;
            do
            {
                uint8_t v = *((uint8_t *)src);
                v >>= 1;
                *((uint8_t *)dst) = (uint8_t)((uint8_t)((*((uint8_t *)dst)) + v));
                ++dst;
                ++src;
                --n;
            }
            while (n != 0u);
        }
        if (tail != 0u)
        {
            uint32_t n = tail;
            do
            {
                uintptr_t eax = (*((uint8_t *)read_base)) + (*((uint8_t *)src));
                uint32_t edx = ((int32_t)((uint32_t)eax)) >> 31;
                eax = (uint32_t)(((int32_t)((uint32_t)eax)) - edx);
                eax = (uint32_t)(((int32_t)((uint32_t)eax)) >> 1);
                *((uint8_t *)dst) = (uint8_t)((uint8_t)((*((uint8_t *)dst)) + ((uint8_t)eax)));
                ++read_base;
                ++src;
                ++dst;
                --n;
            }
            while (n != 0u);
        }
        return eax;
    }
    if (a4 == 4u)
    {
        struct o_102c69ef_1 *p_struct = a1;
        uintptr_t dst = (uintptr_t)a2;
        uintptr_t src = (uintptr_t)a3;
        uintptr_t write_ptr = (uintptr_t)((uint8_t *)dst);
        uintptr_t read_p3 = (uintptr_t)((uint8_t *)dst);
        uintptr_t read_p4_i = (uintptr_t)((uint8_t *)src);
        uintptr_t read_p4_head = (uintptr_t)((uint8_t *)src);
        uint32_t head = (uint32_t)((((int32_t)p_struct->f_b) + 7) >> 3);
        uint32_t tail = p_struct->f_4 - head;
        if (head != 0u)
        {
            uint32_t n = head;
            do
            {
                *((uint8_t *)dst) = (uint8_t)((uint8_t)((*((uint8_t *)dst)) + (*((uint8_t *)src))));
                ++dst;
                ++src;
                --n;
            }
            while (n != 0u);
            write_ptr = dst;
            read_p4_head = src;
        }
        if (tail != 0u)
        {
            uint32_t n = tail;
            do
            {
                uint32_t p3_byte = *((uint8_t *)read_p3);
                uint32_t p4_head_byte = *((uint8_t *)read_p4_head);
                uint32_t p4_byte = *((uint8_t *)read_p4_i);
                ++read_p3;
                ++read_p4_head;
                ++read_p4_i;
                uintptr_t eax = p4_head_byte - p4_byte;
                uint32_t edx = p3_byte - p4_byte;
                uintptr_t abs_eax;
                if (((int32_t)eax) < 0)
                {
                    abs_eax = (uint32_t)(-((int32_t)eax));
                }
                else
                {
                    abs_eax = eax;
                }
                uint32_t abs_edx;
                if (((int32_t)edx) < 0)
                {
                    abs_edx = (uint32_t)(-((int32_t)edx));
                }
                else
                {
                    abs_edx = edx;
                }
                uint32_t sum = (uint32_t)eax + edx;
                if (((int32_t)sum) < 0)
                {
                    sum = (uint32_t)(-((int32_t)sum));
                }
                uint32_t chosen = p3_byte;
                if ((((int32_t)abs_eax) > ((int32_t)abs_edx)) || (((int32_t)abs_eax) > ((int32_t)sum)))
                {
                    chosen = p4_head_byte;
                    if (((int32_t)abs_edx) > ((int32_t)sum))
                    {
                        chosen = p4_byte;
                    }
                }
                *((uint8_t *)write_ptr) = (uint8_t)((uint8_t)((*((uint8_t *)write_ptr)) + ((uint8_t)chosen)));
                ++write_ptr;
                --n;
            }
            while (n != 0u);
        }
        return eax;
    }
    (png_warning(-12, 0x0u, (uintptr_t)a0, (uintptr_t)(&g_103c9498), eax, in_esi, in_esi, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    a2[0] = (uint8_t)0u;
    return eax;
}

#undef png_warning

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_filter_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a10) png_read_filter_row((struct o_102c3756_1 *)(uintptr_t)(a0), (struct o_102c69ef_1 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9))))
