/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pgcBazaarYouList_100e0300.h"

uint32_t pgcBazaarYouList(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100e034d;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld16(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x30u + 0x3aeb0u)) == 0u) goto L_100e034d;
    eax = ecx + (uint8_t)arg1 * 0x30u + 0x3aeb0u;
    ecx = ecx + (uint8_t)arg1 * 0x30u;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (241330)) != (uint8_t)arg1) goto L_100e034d;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (241332)) == 0u) goto L_100e034d;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (241340)) != 0u) goto L_100e034f;
L_100e034d: ;
    eax = 0u;
L_100e034f: ;
    return eax;
    return eax;
}
