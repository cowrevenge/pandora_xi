/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_switch_routine_1022d670.h"

uint32_t MenuPanels_switch_routine(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1022d780;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    t2 = (t1 >> 6u & 1u) - (ecx >> 6u & 1u) - (ecx >> 5u & 1u) - (ecx >> 4u & 1u) - (ecx >> 3u & 1u) - (ecx >> 2u & 1u) - (ecx >> 1u & 1u) - ((uint8_t)ecx >> 7u) + (t1 >> 5u & 1u);
    t3 = xi_divs(t2 + (t1 >> 2u & 1u) + (t1 >> 3u & 1u) + (t1 >> 4u & 1u) + (t1 >> 1u & 1u) - (ecx & 1u) + (t1 >> 7u) + (t1 & 1u), 5u);
    t4 = xi_mods(t2 + (t1 >> 2u & 1u) + (t1 >> 3u & 1u) + (t1 >> 4u & 1u) + (t1 >> 1u & 1u) - (ecx & 1u) + (t1 >> 7u) + (t1 & 1u), 5u);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        edx = (uint32_t)((int32_t)t4 >> 0x1fu);
        goto L_1022d780;
    }
    eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    edx = (uint32_t)((int32_t)t4 >> 0x1fu);
    esi = (t4 ^ (uint32_t)((int32_t)t4 >> 0x1fu)) - (uint32_t)((int32_t)t4 >> 0x1fu);
    ecx = arg1;
L_1022d730: ;
    if (esi > 4u) goto L_1022d778;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1022d784u + esi * 4u));
    switch (t5 - XI_RD)
    {
    case 0x1022d73cu: goto L_1022d73c;
    case 0x1022d747u: goto L_1022d747;
    case 0x1022d752u: goto L_1022d752;
    case 0x1022d75eu: goto L_1022d75e;
    case 0x1022d76au: goto L_1022d76a;
    default: XI_TRAP(0x1022d735u, "switch");
    }
    return (uint32_t)(eax);
L_1022d73c: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 1u;
    edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) << 7u);
L_1022d774: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(edx | eax)));
    edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
L_1022d778: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_1022d730;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
L_1022d780: ;
    *out_edx = edx;
    return (uint32_t)(eax);
L_1022d747: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) * 2u);
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 7u;
    goto L_1022d774;
L_1022d752: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 2u;
    edx = (edx & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) << 6u);
    goto L_1022d774;
L_1022d75e: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) << 2u);
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 6u;
    goto L_1022d774;
L_1022d76a: ;
    eax = (eax & 0xffffff00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) << 5u);
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 3u;
    goto L_1022d774;
}
