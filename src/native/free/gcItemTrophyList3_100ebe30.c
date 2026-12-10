/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebe30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyList3_100ebe30.h"

uint32_t gcItemTrophyList3(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100ebe59;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int32_t)arg1 < 0) goto L_100ebe59;
    if ((int32_t)arg1 >= 10) goto L_100ebe59;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 * 0x58u + ecx + 0x1951cu)) == 2u)
    {
        eax = arg1 * 0x58u + ecx + 0x1951cu;
        goto L_100ebe5b;
    }
L_100ebe59: ;
    eax = 0u;
L_100ebe5b: ;
    return eax;
    return eax;
}
