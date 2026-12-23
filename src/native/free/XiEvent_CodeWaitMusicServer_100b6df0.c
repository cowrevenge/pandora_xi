/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWaitMusicServer_100b6df0.h"
#include "YmMusicServer_IsReading_10037320.h"

void XiEvent_CodeWaitMusicServer(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if ((XI_GLOBAL(uint16_t, 0x10482f1cu)) != xi_ld16(XI_PTR(unsigned char *, 0x10485fe4u + (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x10482f1fu)) * 2u))) goto L_100b6e24;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10482f1cu)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
