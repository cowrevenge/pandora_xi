/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWaitMusicServer_100b6df0.h"
#include "YmMusicServer_IsReading_10037320.h"

void XiEvent_CodeWaitMusicServer(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10482f1cu)) != xi_ld16(XI_PTR(unsigned char *, 0x10485fe4u + (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x10482f1fu)) * 2u))) goto L_100b6e24;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10482f1cu)));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YmMusicServer_IsReading();
    xi_st8(self + (602), (uint8_t)(1u));
    if ((uint8_t)t1 != 0u) goto L_100b6e2b;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
L_100b6e24: ;
    xi_st8(self + (602), (uint8_t)(1u));
L_100b6e2b: ;
    return;
}
