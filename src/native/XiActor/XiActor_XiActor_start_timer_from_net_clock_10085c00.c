/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085c00 */
#define XI_TYPED
#include "XiActor_XiActor_start_timer_from_net_clock_10085c00.h"
#include "cow_net_clock_ms_since_frame_100dc040.h"

uintptr_t XiActor_XiActor_start_timer_from_net_clock(struct o_10026ef0_0 *arg1, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = cow_net_clock_ms_since_frame();
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, 0u))) * ((double)g_1032d42c.f_0_4));
    d4 = xi_fr(pnx_fcw, d3 * ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, d3 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d3 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, d3 * ((double)arg1->f_c));
    arg1->f_c = (float)((float)d7);
    *out_edx = t2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_start_timer_from_net_clock(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)XiActor_XiActor_start_timer_from_net_clock((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
