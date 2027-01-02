/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0d30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_tskill2_fn_101e0d30_101e0d30.h"

void menu_tskill2_fn_101e0d30(struct o_101e0d30_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t eax;
    uint32_t edi;
    uintptr_t esi;
    if (((int32_t)(((uint32_t)((int16_t)self->f_8->f_4c)) - 1u)) >= 0)
    {
        edi = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
        if (((int32_t)edi) < 10)
        {
            eax = 0u;
            esi = (uintptr_t)(((unsigned char *)&self->f_20 + 2));
        L_101e0d53:;
            if ((*((uint16_t *)esi)) != ((uint16_t)arg2))
            {
                goto L_101e0d6d;
            }
            if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)eax))) != ((uint8_t)arg1))
            {
                goto L_101e0d6d;
            }
            *((uint16_t *)esi) = (uint16_t)0u;
            *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)eax)) = (uint8_t)0u;
            self->a_36[(int32_t)eax] = (uint8_t)0u;
            if (eax == edi)
            {
                goto L_101e0d87;
            }
        L_101e0d6d:;
            if (((int32_t)(eax + 1u)) < 10)
            {
                eax = eax + 1u;
                esi = (uintptr_t)(((uint16_t *)esi) + (1));
                goto L_101e0d53;
            }
            *(uint16_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)edi) * 2) = (uint16_t)((uint16_t)arg2);
            *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)edi)) = (uint8_t)((uint8_t)arg1);
            self->a_36[(int32_t)edi] = (uint8_t)((uint8_t)arg3);
        }
    }
L_101e0d87:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0d30(a0, a1, a2, a3) menu_tskill2_fn_101e0d30((struct o_101e0d30_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
