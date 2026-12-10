/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bf50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"

void Time_FromHours(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    q1 = (int64_t)cow_muls(0x679024d1u, xi_ld32(self + (0)));
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 0x15u);
    t3 = xi_divs(xi_ld32(self + (0)), 0x34bc0u);
    t4 = xi_mods(xi_ld32(self + (0)), 0x34bc0u);
    t5 = arg1 * 0x34bc0u + t2 * 0x4f1a00u + t4 + (t2 >> 0x1fu) * 0x4f1a00u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)(self), t5, 0u, 0u, &pnx_callee_edx), 0u);
    return;
}
