/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100977a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_GetHeadIcon_100977a0.h"

uint32_t XiAtelBuff_GetHeadIcon(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld8(self + (511)) < 8u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
        goto L_100977e4;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (511));
    if ((uint8_t)eax > 9u) goto L_100977e4;
    if (xi_ld16(self + (528)) == 0u)
    {
        eax = xi_ld32(self + (316));
        edx = xi_ld16(self + (528)) != 0u;
        eax = eax >> 2u;
    }
    else
    {
        eax = xi_ld32(self + (316));
        edx = xi_ld16(self + (528)) != 0u;
        eax = eax >> 4u;
    }
    return xi_ld8(XI_PTR(unsigned char *, (eax & 3u) + xi_ld32(XI_PTR(unsigned char *, 0x1035b624u + (edx != 0u) * 4u))));
L_100977e4: ;
    return eax & 0xffffff00u;
    return eax;
}
