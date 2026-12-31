/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeGetSec_wrapper_a_100a2be0.h"
#include "cow_net_clock_seconds_100dc080.h"

uint32_t ntTimeGetSec_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    if (self + 0x70u >= (uint32_t)(uintptr_t)(self) + 0xf0u)
    {
        eax = 0u;
        goto L_100a2c1f;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u);
L_100a2bf9: ;
    if ((uint8_t)arg1 != xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_100a2c02;
    if (arg2 == xi_ld32(XI_PTR(unsigned char *, esi) + (24))) goto L_100a2c0e;
L_100a2c02: ;
    if (esi + 0x20u < (uint32_t)(uintptr_t)(self) + 0xf0u)
    {
        esi = esi + 0x20u;
        goto L_100a2bf9;
    }
    return 0u;
L_100a2c0e: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = cow_net_clock_seconds();
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(arg3));
    eax = esi;
L_100a2c1f: ;
    return eax;
    return eax;
}
