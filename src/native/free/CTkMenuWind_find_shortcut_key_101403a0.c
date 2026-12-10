/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101403a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_find_shortcut_key_101403a0.h"

uint32_t CTkMenuWind_find_shortcut_key(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x1036ff98u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036ff98u));
        goto L_101403bf;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036ff98u));
    ecx = 0u;
L_101403af: ;
    if ((uint8_t)eax == (uint8_t)arg1) goto L_101403c2;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036ff9au + ecx * 2u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036ff9au + ecx * 2u));
        ecx = ecx + 1u;
        goto L_101403af;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036ff9au + ecx * 2u));
L_101403bf: ;
    return (eax & 0xffffff00u) | 1u;
L_101403c2: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036ff99u + ecx * 2u));
    return eax;
}
