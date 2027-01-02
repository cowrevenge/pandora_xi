/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296010 */
#define XI_TYPED
#include "sqmoChannelGetValue_wrapper_10296010.h"
#include "sqmoChannelGetValue_10284f70.h"

uintptr_t sqmoChannelGetValue_wrapper(uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d4;
    struct o_100575a0_v1371 *t1;
    struct o_10296010_2 *t2;
    void *t5;
    t1 = ((struct o_10296010_2 *)arg_0x4)->f_28;
    t2 = ((struct o_10296010_2 *)arg_0x4);
    d3 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - ((double)((struct o_10296010_2 *)arg_0x4)->f_20));
    arg_0x4 = (uintptr_t)t1;
    d4 = xi_fr(pnx_fcw, d3 / ((double)t2->f_24));
    arg_0x8 = xi_as_u32((float)((float)d4));
    t5 = ((void *)arg_0x8);
    arg_0x8 = (uintptr_t)t5;
    *out_edx = (uintptr_t)t1;
    return (uintptr_t)(XI_AT(0) sqmoChannelGetValue(0u, t5, (struct o_10056ef0_0 *)((struct o_100575a0_v1371 *)arg_0x4), arg_0x8, (uintptr_t)t1, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelGetValue_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) sqmoChannelGetValue_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))))
