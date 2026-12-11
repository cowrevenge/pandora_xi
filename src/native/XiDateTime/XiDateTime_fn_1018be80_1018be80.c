/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018be80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_fn_1018be80_1018be80.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_fn_1018be80(struct XiDateTime *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    q1 = (int64_t)cow_muls(0x88888889u, (self->tick_count));
    t2 = (uint32_t)((int32_t)(cow_qhi(q1) + (self->tick_count)) >> 5u);
    t3 = t2 * 0x3cu + (t2 >> 0x1fu) * 0x3cu + arg_0x4;
    t4 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    *out_edx = t3;
    *out_edx = pnx_callee_edx;Time_Normalize(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)(self), t4, t3, &pnx_callee_edx); return;
    return;
}
