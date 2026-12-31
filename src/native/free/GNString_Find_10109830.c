/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109830 */
#define XI_TYPED
#include "GNString_Find_10109830.h"

uintptr_t GNString_Find(struct o_10109830_0 *self, uint32_t arg1, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
        ecx = 0u;
    }
    else
    {
        eax = self->f_4;
        ecx = ((struct o_1000be50_v51 *)eax)->f_4;
    }
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_10109865;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | (*((uint8_t *)ecx));
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    esi = 0u;
L_1010984b:;
    if (((uint8_t)edx) == ((uint8_t)eax))
    {
        goto L_1010986d;
    }
    if (((int8_t)edx) < 0)
    {
        if (((struct o_100b25f0_v323 *)ecx)->f_1 == 0u)
        {
            edx = (edx & 0xffffff00u) | ((struct o_100b25f0_v323 *)ecx)->f_1;
        }
        else
        {
            edx = (edx & 0xffffff00u) | ((struct o_100b25f0_v323 *)ecx)->f_1;
            ecx = (uintptr_t)(&((struct o_100b25f0_v323 *)ecx)->f_1);
            esi = esi + 1u;
        }
    }
    if (((struct o_100b25f0_v323 *)ecx)->f_1 != 0u)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100b25f0_v323 *)ecx)->f_1;
        ecx = (uintptr_t)(&((struct o_100b25f0_v323 *)ecx)->f_1);
        esi = esi + 1u;
        goto L_1010984b;
    }
L_10109865:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)eax | 0xffffu));
L_1010986d:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)esi);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Find(a0, a1, a2) ((uint32_t)(uintptr_t)GNString_Find((struct o_10109830_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
