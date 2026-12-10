/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10129d00_10129d00.h"

uint32_t CTkMsgWinData_fn_10129d00(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x1036e6e8u)) == 0u)
    {
        edx = in_edx;
        goto L_10129d25;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036e6e8u));
    ecx = 0u;
L_10129d10: ;
    if ((uint8_t)eax == (uint32_t)(int16_t)arg1) goto L_10129d2b;
    eax = (uint8_t)eax;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + ecx * 8u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + ecx * 8u));
        ecx = ecx + 1u;
        goto L_10129d10;
    }
    edx = (uint32_t)(int16_t)arg1;
L_10129d25: ;
    *out_edx = edx;
    return 0x80808080u;
L_10129d2b: ;
    *out_edx = (uint32_t)(int16_t)arg1;
    return xi_ld32(XI_PTR(unsigned char *, 0x1036e6ecu + ecx * 8u));
    return eax;
}
