/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetMonthKeepTime_1018c020.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetMonthKeepTime(unsigned char *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_divs(xi_ld32(self + (0)), 0x9450c00u);
    t2 = xi_mods(xi_ld32(self + (0)), 0x9450c00u);
    t3 = t2 + (arg_0x4 * 0x25143u << 0xau);
    t4 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    *out_edx = t3;
    *out_edx = pnx_callee_edx;Time_Normalize(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)(self), t4 * 0x25143u << 0xau, t3, &pnx_callee_edx); return;
    return;
}
