/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100feb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_OnKey_shared_step_100feb80.h"

uint32_t YkWndItemCtrlAuction_OnKey_shared_step(uint32_t arg2)
{
uint32_t eax;

    if (arg2 == 0u) goto L_100feba2;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 1u) goto L_100feba2;
    if ((xi_ld16(XI_PTR(unsigned char *, arg2) + (2)) >> 8u & 0x20u) == 0u)
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
        goto L_100feb99;
    }
    return 0u;
L_100feb99: ;
    return ~eax >> 0xcu & 1u;
L_100feba2: ;
    return (arg2 & 0xffffff00u) | 1u;
    return eax;
}
