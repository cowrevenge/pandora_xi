/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0d90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_tskill2_fn_101e0d90_101e0d90.h"

uintptr_t menu_tskill2_fn_101e0d90(struct o_101e0d90_0 *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)((uint8_t)arg1)) < 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)((uint8_t)arg1)) >= 10)
        {
            eax = in_eax;
        }
        else
        {
            eax = 0u;
            esi = (uintptr_t)(((unsigned char *)&self->f_20 + 2));
        L_101e0db5:;
            t1 = *((uint16_t *)esi);
            if (((uint16_t)t1) != ((uint16_t)arg3))
            {
                goto L_101e0dcf;
            }
            t2 = *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)((uint32_t)eax)));
            if (((uint8_t)t2) != ((uint8_t)arg2))
            {
                goto L_101e0dcf;
            }
            *((uint16_t *)esi) = (uint16_t)0u;
            *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)((uint32_t)eax))) = (uint8_t)0u;
            self->a_36[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            if (eax == (uint8_t)arg1)
            {
                goto L_101e0de9;
            }
        L_101e0dcf:;
            if (((int32_t)((uint32_t)eax + 1u)) < 10)
            {
                eax = (uint32_t)eax + 1u;
                esi = (uintptr_t)(((uint16_t *)esi) + (1));
                goto L_101e0db5;
            }
            eax = (uint32_t)eax + 1u;
            *(uint16_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((uint8_t)arg1) * 2) = (uint16_t)((uint16_t)arg3);
            *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((uint8_t)arg1)) = (uint8_t)((uint8_t)arg2);
            self->a_36[(uint8_t)arg1] = (uint8_t)((uint8_t)arg4);
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg4);
        }
    }
L_101e0de9:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0d90(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e0d90((struct o_101e0d90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5)))
