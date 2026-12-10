/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c2d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"

uint32_t XiAtelMess_XiAtelMess_copy_text_escaped(uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg2 == 0u) goto L_100c2d6c;
    eax = arg1;
    ecx = arg2;
    edx = in_edx;
L_100c2d0d: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_100c2d70;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    sf = (int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < 0;
    if (!sf) goto L_100c2d19;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)edx));
L_100c2d5f: ;
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
L_100c2d64: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)edx));
    if (ecx + 1u != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_100c2d0d;
    }
L_100c2d6c: ;
    return 0u;
L_100c2d19: ;
    if ((uint8_t)edx != 0x7fu) goto L_100c2d64;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) - 0x31u > 0x86u)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        goto L_100c2d5c;
    }
    esi = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) - 0x31u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100c2d78u + xi_ld8(XI_PTR(unsigned char *, 0x100c2d88u + esi)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100c2d88u + esi));
    switch (t1 - XI_RD)
    {
    case 0x100c2d3du: goto L_100c2d3d;
    case 0x100c2d49u: goto L_100c2d49;
    case 0x100c2d5cu: goto L_100c2d5c;
    default: XI_TRAP(0x100c2d36u, "switch");
    }
    return 0;
L_100c2d3d: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0x7fu));
    t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t4));
    eax = eax + 1u;
    ecx = ecx + 1u;
    edx = (edx & 0xffffff00u) | t4;
    goto L_100c2d5f;
L_100c2d49: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0x7fu));
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t3));
    eax = eax + 2u;
    ecx = ecx + 2u;
    edx = ((edx | t2) & 0xffffff00u) | t3;
    goto L_100c2d5f;
L_100c2d5c: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0x7fu));
    goto L_100c2d5f;
L_100c2d70: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
    return eax;
    return eax;
}
