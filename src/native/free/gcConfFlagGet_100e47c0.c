/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e47c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfFlagGet_100e47c0.h"

uint32_t gcConfFlagGet(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e485b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 > 0xbu) goto L_100e485b;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100e4860u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100e47e1u: goto L_100e47e1;
    case 0x100e47edu: goto L_100e47ed;
    case 0x100e47f8u: goto L_100e47f8;
    case 0x100e4801u: goto L_100e4801;
    case 0x100e480du: goto L_100e480d;
    case 0x100e4819u: goto L_100e4819;
    case 0x100e4823u: goto L_100e4823;
    case 0x100e482cu: goto L_100e482c;
    case 0x100e4837u: goto L_100e4837;
    case 0x100e4843u: goto L_100e4843;
    case 0x100e484fu: goto L_100e484f;
    case 0x100e485bu: goto L_100e485b;
    default: XI_TRAP(0x100e47dau, "switch");
    }
    return 0;
L_100e47e1: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) >> 2u & 1u);
L_100e47ed: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) >> 1u & 1u);
L_100e47f8: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) & 1u);
L_100e4801: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) >> 3u & 3u);
L_100e480d: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184281)) >> 6u & 1u);
L_100e4819: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (184281)) >> 7u;
L_100e4823: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) & 1u);
L_100e482c: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) >> 1u & 1u);
L_100e4837: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) >> 2u & 1u);
L_100e4843: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) >> 3u & 1u);
L_100e484f: ;
    return (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) >> 5u & 1u);
L_100e485b: ;
    return eax & 0xffffff00u;
    return eax;
}
