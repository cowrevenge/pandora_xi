/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012cc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_SetChatMode_1012cc20.h"

void CTkChat_SetChatMode(uint32_t arg1)
{
uint32_t t1;

    if ((uint32_t)(int16_t)arg1 - 1u > 7u) goto L_1012cc98;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1012ccacu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1012cc32u: goto L_1012cc32;
    case 0x1012cc43u: goto L_1012cc43;
    case 0x1012cc54u: goto L_1012cc54;
    case 0x1012cc65u: goto L_1012cc65;
    case 0x1012cc76u: goto L_1012cc76;
    case 0x1012cc87u: goto L_1012cc87;
    case 0x1012cc98u: goto L_1012cc98;
    default: XI_TRAP(0x1012cc2bu, "switch");
    }
    return;
L_1012cc32: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(4u));
    return;
L_1012cc43: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(5u));
    return;
L_1012cc54: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(2u));
    return;
L_1012cc65: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(6u));
    return;
L_1012cc76: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(7u));
    return;
L_1012cc87: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(8u));
    return;
L_1012cc98: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (28), (uint32_t)(1u));
    return;
}
