/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_XiDateTime_split_game_time(struct XiDateTime *self, uint32_t arg1)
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
    q1 = (int64_t)cow_muls(0x1b9de7afu, (self->tick_count));
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 0x18u);
    t3 = xi_divs((self->tick_count), 0x4f1a00u);
    t4 = xi_mods((self->tick_count), 0x4f1a00u);
    t5 = t4 + ((arg1 * 0x278du + t2 * 0x4a286u + (t2 >> 0x1fu) * 0x4a286u) << 9u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (Time_Normalize(XI_PTRP(unsigned char *, self), t5, 0u, 0u, &pnx_callee_edx), 0u);
    return;
}
