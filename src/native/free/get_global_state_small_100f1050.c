/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_global_state_small_100f1050.h"

uint32_t get_global_state_small(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100f1079;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 == 0u) goto L_100f1072;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        goto L_100f1079;
    }
    return ((uint8_t)arg1 - 1u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (108067));
L_100f1072: ;
    return xi_ld8(XI_PTR(unsigned char *, ecx) + (108064));
L_100f1079: ;
    return eax & 0xffffff00u;
    return eax;
}
