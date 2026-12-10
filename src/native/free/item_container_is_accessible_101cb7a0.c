/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_container_is_accessible_101cb7a0.h"

uint32_t item_container_is_accessible(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101cb7fe;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 > 0x12u) goto L_101cb7fe;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101cb804u + xi_ld8(XI_PTR(unsigned char *, 0x101cb810u + arg1)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101cb7c3u: goto L_101cb7c3;
    case 0x101cb7deu: goto L_101cb7de;
    case 0x101cb7feu: goto L_101cb7fe;
    default: XI_TRAP(0x101cb7bcu, "switch");
    }
    return 0;
L_101cb7c3: ;
    eax = arg1 * 0xdecu + arg2 * 0x2cu + edx + 0x9868u;
L_101cb7ef: ;
    if (arg2 == 0u) goto L_101cb7f9;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101cb7fe;
L_101cb7f9: ;
    return eax + 0x10u;
L_101cb7de: ;
    eax = arg2 * 0x2cu + edx + 0x19308u;
    goto L_101cb7ef;
L_101cb7fe: ;
    return 0u;
    return eax;
}
