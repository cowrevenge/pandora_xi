/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_RotateBytesByBitCount_1021e870.h"

uint32_t MenuPanels_RotateBytesByBitCount(uint32_t arg1, uint32_t arg2)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (11));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    t3 = (t2 >> 6u & 1u) - (t1 >> 6u & 1u) - (t1 >> 5u & 1u) - (t1 >> 4u & 1u) - (t1 >> 3u & 1u) - (t1 >> 2u & 1u) - (t1 >> 1u & 1u) + (t2 >> 5u & 1u) + (t2 >> 4u & 1u);
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
    t5 = t3 + (t2 >> 1u & 1u) + (t2 >> 2u & 1u) + (t2 >> 3u & 1u) - (t1 >> 7u) + (t4 >> 6u & 1u) + (t4 >> 5u & 1u) + (t4 >> 4u & 1u) + (t4 >> 3u & 1u) + (t4 >> 2u & 1u);
    t6 = xi_divs(t5 + (t2 >> 7u) + (t4 >> 1u & 1u) - (t1 & 1u) + (t4 >> 7u) + (t2 & 1u) + (t4 & 1u), 5u);
    t7 = xi_mods(t5 + (t2 >> 7u) + (t4 >> 1u & 1u) - (t1 & 1u) + (t4 >> 7u) + (t2 & 1u) + (t4 & 1u), 5u);
    if ((int32_t)arg2 <= 0)
    {
        eax = t7;
        goto L_1021e9d7;
    }
    eax = t7;
    ecx = 0u;
    edx = (uint32_t)((int32_t)t7 >> 0x1fu);
    esi = (t7 ^ (uint32_t)((int32_t)t7 >> 0x1fu)) - (uint32_t)((int32_t)t7 >> 0x1fu);
L_1021e975: ;
    if (ecx == 2u) goto L_1021e9d2;
    if (ecx == 0xbu) goto L_1021e9d2;
    if (ecx == 0xcu) goto L_1021e9d2;
    if (esi > 4u) goto L_1021e9d2;
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1021e9dcu + esi * 4u));
    switch (t8 - XI_RD)
    {
    case 0x1021e990u: goto L_1021e990;
    case 0x1021e99cu: goto L_1021e99c;
    case 0x1021e9a8u: goto L_1021e9a8;
    case 0x1021e9b5u: goto L_1021e9b5;
    case 0x1021e9c2u: goto L_1021e9c2;
    default: XI_TRAP(0x1021e989u, "switch");
    }
    return (uint32_t)(eax);
L_1021e990: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) >> 7u;
    edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) * 2u);
L_1021e9cd: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)(eax | edx)));
    eax = (eax & 0xffffff00u) | (uint8_t)(eax | edx);
L_1021e9d2: ;
    if ((int32_t)(ecx + 1u) < (int32_t)arg2)
    {
        ecx = ecx + 1u;
        goto L_1021e975;
    }
L_1021e9d7: ;
    return (uint32_t)(eax);
L_1021e99c: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) << 7u);
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) >> 1u;
    goto L_1021e9cd;
L_1021e9a8: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) >> 6u;
    edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) << 2u);
    goto L_1021e9cd;
L_1021e9b5: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) << 6u);
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) >> 2u;
    goto L_1021e9cd;
L_1021e9c2: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) >> 5u;
    edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) << 3u);
    goto L_1021e9cd;
}
