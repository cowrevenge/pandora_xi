/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_AddMonths_1018c150.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_AddMonths(unsigned char *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (0)) + (arg_0x4 * 0x25143u << 0xau);
    t2 = xi_ld32(self + (0));
    arg_0x4 = (uint32_t)(t1);
    *out_edx = t2;
    Time_Normalize(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(self), t1, t2, (uint32_t *)(uintptr_t)(out_edx)); return;
}
