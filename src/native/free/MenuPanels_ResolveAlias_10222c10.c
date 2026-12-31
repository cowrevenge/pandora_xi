/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ResolveAlias_10222c10.h"

uint32_t MenuPanels_ResolveAlias(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;

    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = arg1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0u)
        {
            eax = arg1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            ebp = (XI_GLOBAL(uint32_t, 0x1066714cu));
            t1 = xi_ld8(XI_PTR(unsigned char *, arg1 * 0x30u + ebp + 0xeu));
            if (t1 == 0x12u)
            {
                loc_4 = t1;
                goto L_10222c4d;
            }
            ecx = t1;
            loc_4 = t1;
            if (ecx == 9u) goto L_10222c4d;
            if (ecx != 0xfu)
            {
                eax = arg1;
                goto L_10222c8a;
            }
L_10222c4d: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984)) <= 0)
            {
                eax = arg1;
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10667150u));
                edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984));
                ecx = ecx + 0x160u;
                esi = 0u;
L_10222c65: ;
                if (loc_4 == xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 0x30u + 2u)))
                {
                    eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                    goto L_10222c8a;
                }
                if ((int32_t)(esi + 1u) < (int32_t)edi)
                {
                    ecx = ecx + 2u;
                    esi = esi + 1u;
                    goto L_10222c65;
                }
                eax = arg1;
            }
        }
    }
L_10222c8a: ;
    return eax;
    return eax;
}
