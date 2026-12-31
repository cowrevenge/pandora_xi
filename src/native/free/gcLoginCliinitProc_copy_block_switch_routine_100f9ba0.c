/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9ba0 */
#define XI_TYPED
#include "gcLoginCliinitProc_copy_block_switch_routine_100f9ba0.h"

uint32_t gcLoginCliinitProc_copy_block_switch_routine(struct o_100f9ba0_0 *dest, struct o_100f9ba0_1 *src, uint32_t eax, uintptr_t edi, uint32_t edx, uintptr_t esi, uintptr_t *out_edx)
{
    uint32_t selector = ((uint32_t)src->f_4) - 1u;
    if (selector > 3u)
    {
        dest->f_3bde8 = 1u;
        return 1u;
    }
    switch (selector)
    {
        case 0u:
            {
                uint32_t edx;
                uint32_t eax;
                dest->f_3bde8 = 0u;
                edx = src->f_8;
                dest->f_3bdec = edx;
                eax = src->f_c;
                dest->f_3bdf0 = eax;
                eax = (eax & 0xFFFFFF00u) | 1u;
                *out_edx = edx;
                return eax;
            }
        case 1u:
            ;
        case 2u:
            {
                uint32_t byte5;
                uint32_t count;
                uint32_t eax;
                uintptr_t edi;
                uintptr_t esi;
                uint32_t n;
                uint32_t i;
                dest->f_3bde8 = 0u;
                byte5 = (uint32_t)src->f_5;
                count = (uint32_t)src->f_6;
                eax = byte5 * 3u;
                eax = (eax & 0xFFFFFF00u) | 1u;
                esi = (uintptr_t)(&src->f_8);
                if (selector == 1u)
                {
                    edi = (uintptr_t)(&dest->a_3bdf4[(int32_t)(byte5 * 3u)]);
                }
                else
                {
                    edi = (uintptr_t)(&dest->a_3be54[(int32_t)(byte5 * 3u)]);
                }
                n = count >> 2u;
                for (i = 0u; i < n; ++i)
                {
                    ((struct o_100f9ba0_v26 *)edi)->a_0[(int32_t)i].f_0_4 = ((struct o_100f9ba0_v26 *)esi)->a_0[(int32_t)i].f_0_4;
                }
                n = count & 3u;
                for (i = 0u; i < n; ++i)
                {
                    ((struct o_n18176 *)&((struct o_100f9ba0_v26 *)edi)->a_0[(int32_t)(count >> 2u)])->a_0_1[(int32_t)i] = (uint8_t)((struct o_n18176 *)&((struct o_100f9ba0_v26 *)esi)->a_0[(int32_t)(count >> 2u)])->a_0_1[(int32_t)i];
                }
                *out_edx = count;
                return eax;
            }
        case 3u:
            {
                uint32_t count;
                uint32_t eax;
                uintptr_t edi;
                uintptr_t esi;
                uint32_t n;
                uint32_t i;
                dest->f_3bde8 = 0u;
                count = (uint32_t)src->f_6;
                eax = count;
                eax = (eax & 0xFFFFFF00u) | 1u;
                esi = (uintptr_t)(&src->f_8);
                edi = (uintptr_t)(&dest->a_3be54[96]);
                n = count >> 2u;
                for (i = 0u; i < n; ++i)
                {
                    ((struct o_100f9ba0_v26 *)edi)->a_0[(int32_t)i].f_0_4 = ((struct o_100f9ba0_v26 *)esi)->a_0[(int32_t)i].f_0_4;
                }
                n = count & 3u;
                for (i = 0u; i < n; ++i)
                {
                    ((struct o_n18176 *)&((struct o_100f9ba0_v26 *)edi)->a_0[(int32_t)(count >> 2u)])->a_0_1[(int32_t)i] = (uint8_t)((struct o_n18176 *)&((struct o_100f9ba0_v26 *)esi)->a_0[(int32_t)(count >> 2u)])->a_0_1[(int32_t)i];
                }
                *out_edx = (uintptr_t)dest;
                return eax;
            }
        default:
            dest->f_3bde8 = 1u;
            return 1u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_copy_block_switch_routine(a0, a1, a2, a3, a4, a5, a6) gcLoginCliinitProc_copy_block_switch_routine((struct o_100f9ba0_0 *)(uintptr_t)(a0), (struct o_100f9ba0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
