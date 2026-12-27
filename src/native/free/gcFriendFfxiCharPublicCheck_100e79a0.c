/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e79a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"

uint32_t gcFriendFfxiCharPublicCheck(uint32_t arg1)
{
if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (176)) & 0x40u) != 0u) goto L_100e79b0;
    return arg1 & 0xffffff00u;
L_100e79b0: ;
    return (xi_ld32(XI_PTR(unsigned char *, arg1) + (224)) >> 0xeu & 0xffffff00u) | (~(uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (224)) >> 0xeu) & 1u);
    return 0u;
}
