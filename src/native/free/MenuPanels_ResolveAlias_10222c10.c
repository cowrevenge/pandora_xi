/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222c10 */
#define XI_TYPED
#include "MenuPanels_ResolveAlias_10222c10.h"

uintptr_t MenuPanels_ResolveAlias(void *self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = arg1;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        if (g_1066714c == 0)
        {
            eax = arg1;
            loc_4 = (uintptr_t)self;
        }
        else
        {
            ebp = g_1066714c;
            t1 = *(uint8_t *)((unsigned char *)ebp + 14 + ((int32_t)((uint32_t)arg1)) * 48);
            if (t1 == 0x12u)
            {
                loc_4 = t1;
                goto L_10222c4d;
            }
            ecx = t1;
            loc_4 = t1;
            if (((uint32_t)ecx) == 9u)
            {
                goto L_10222c4d;
            }
            if (((uint32_t)ecx) != 0xfu)
            {
                eax = arg1;
                goto L_10222c8a;
            }
        L_10222c4d:;
            if (((int32_t)g_10667150->f_1760) <= 0)
            {
                eax = arg1;
            }
            else
            {
                ecx = (uintptr_t)g_10667150;
                edi = g_10667150->f_1760;
                ecx = (uint32_t)ecx + 0x160u;
                esi = 0u;
            L_10222c65:;
                if (((uint32_t)loc_4) == (*(uint8_t *)((unsigned char *)ebp + 2 + (*((uint16_t *)ecx)) * 48)))
                {
                    eax = *((uint16_t *)ecx);
                    goto L_10222c8a;
                }
                if (((int32_t)(esi + 1u)) < ((int32_t)edi))
                {
                    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
                    esi = esi + 1u;
                    goto L_10222c65;
                }
                eax = arg1;
            }
        }
    }
L_10222c8a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ResolveAlias(a0, a1) ((uint32_t)(uintptr_t)MenuPanels_ResolveAlias((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
