/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_GetCurrentDateTime(unsigned char *self, uint32_t sp0, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *buf = pnx_sp0 - (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    (XiDateTime_ctor_v(XI_PTRP(uint32_t *, buf)), 0u);

    const uint32_t eax = (XI_GLOBAL(uint32_t, 0x1065cb1cu));
    (Time_Normalize(XI_PTRP(unsigned char *, buf), eax, eax, 0u, &pnx_callee_edx), 0u);

    const uint32_t dst = arg_0x4;
    const uint32_t val = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(val));
}
