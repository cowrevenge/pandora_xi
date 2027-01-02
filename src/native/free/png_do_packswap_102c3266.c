/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3266 */
#define XI_TYPED
#include "png_do_packswap_102c3266.h"

void png_do_packswap(uintptr_t self, uintptr_t arg1, uintptr_t arg2)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    if (((struct o_102c3266_1 *)arg1)->f_9 < 8u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c3266_1 *)arg1)->f_9;
        if (((uint8_t)((uint32_t)ecx)) != 1u)
        {
            eax = (uint32_t)(uintptr_t)(((unsigned char *)arg2 + ((int32_t)(((struct o_102c3266_1 *)arg1)->f_4))));
            goto L_102c3286;
        }
        eax = (uint32_t)(uintptr_t)(((unsigned char *)arg2 + ((int32_t)(((struct o_102c3266_1 *)arg1)->f_4))));
        esi = (uintptr_t)(&g_103c8108);
    L_102c329c:;
        if ((uint32_t)arg2 >= eax)
        {
            goto L_102c32b1;
        }
        ecx = arg2;
    L_102c32a4:;
        *((uint8_t *)ecx) = (uint8_t)((uint8_t *)esi)[*((uint8_t *)ecx)];
        if ((uintptr_t)(((uint8_t *)ecx) + (1)) < eax)
        {
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_102c32a4;
        }
    }
L_102c32b1:;
    return;
L_102c3286:;
    if (((uint8_t)((uint32_t)ecx)) != 2u)
    {
        goto L_102c3292;
    }
    esi = (uintptr_t)(&g_103c8208);
    goto L_102c329c;
L_102c3292:;
    if (((uint8_t)((uint32_t)ecx)) != 4u)
    {
        goto L_102c32b1;
    }
    esi = (uintptr_t)(&g_103c8308);
    goto L_102c329c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_packswap(a0, a1, a2) png_do_packswap((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
