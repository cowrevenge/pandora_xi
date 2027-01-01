/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ca90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_count_icon_codes_1013ca90.h"

void CTkItemInfo_count_icon_codes(uint32_t param_1, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;

    eax = in_eax;
    ebx = 2u;
    esi = param_1 + 0x39bu;
L_1013ca9d: ;
    edx = 0u;
L_1013ca9f: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx + esi)) < 0x1eu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + esi));
        goto L_1013caaa;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + esi));
    if ((uint8_t)eax <= 0x27u) goto L_1013cabb;
L_1013caaa: ;
    if ((int32_t)(edx + 1u) < 12)
    {
        edx = edx + 1u;
        goto L_1013ca9f;
    }
    if ((int32_t)(ebx - 1u) >= 0)
    {
        ebx = ebx - 1u;
        esi = esi - 0xcu;
        goto L_1013ca9d;
    }
    return;
L_1013cabb: ;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x380u), (uint8_t)((uint8_t)ebx));
    return;
}
