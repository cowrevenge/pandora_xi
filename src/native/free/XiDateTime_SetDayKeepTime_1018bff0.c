/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetDayKeepTime_1018bff0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetDayKeepTime(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_divs(xi_ld32(self + (0)), 0x4f1a00u);
    t2 = xi_mods(xi_ld32(self + (0)), 0x4f1a00u);
    t3 = t2 + (arg1 * 0x278du << 0xcu);
    *out_eax = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, 0u, 0u, &pnx_callee_edx), 0u));
    t5 = in_edx;
    *out_edx = t5;
    return;
}
