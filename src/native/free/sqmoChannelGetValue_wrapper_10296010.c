/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296010 */
#define XI_TYPED
#include "sqmoChannelGetValue_wrapper_10296010.h"

/* not converted yet: sqmoChannelGetValue */
#ifdef XI_JUDGE32
#include "sqmoChannelGetValue_10284f70.h"
#define sqmoChannelGetValue(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(sqmoChannelGetValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t sqmoChannelGetValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqmoChannelGetValue_wrapper(uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d4;
    struct x_CTkPost *t1;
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
    sqmoChannelGetValue(0x0u, (uintptr_t)t5, (uintptr_t)((struct x_CTkPost *)arg_0x4), arg_0x8, (uintptr_t)t1, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelGetValue_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) sqmoChannelGetValue_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
