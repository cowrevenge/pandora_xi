/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa620 */
#define XI_TYPED
#include "SqshTriStrip_global_state_routine_102aa620.h"

/* not converted yet: sqshUtilMakeNormal */
#ifdef XI_JUDGE32
#include "sqshUtilMakeNormal_102b4250.h"
#ifdef XI_STACK
#define sqshUtilMakeNormal(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (sqshUtilMakeNormal)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define sqshUtilMakeNormal(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (sqshUtilMakeNormal)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void sqshUtilMakeNormal(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshUtilMakeNormal(sp, ...) (sqshUtilMakeNormal)(__VA_ARGS__)
#endif
uintptr_t SqshTriStrip_global_state_routine(uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_102aa620_v15 *t7;
    uintptr_t t8;
    if (((struct o_1012e1a0_v135 *)arg_0x10) == 0)
    {
        eax = (uintptr_t)((struct o_1012e1a0_v135 *)arg_0x10);
    }
    else
    {
        eax = (uintptr_t)((struct o_1012e1a0_v135 *)arg_0x10);
        eax = ((struct o_1012e1a0_v135 *)eax)->f_54;
    }
    t1 = (uint32_t)eax + (((uint32_t)arg_0xc) * 0xcu);
    t2 = (uint32_t)arg_0x8;
    arg_0x10 = t1;
    t3 = (uint32_t)eax + (t2 * 0xcu);
    t4 = (uint32_t)arg_0x4;
    arg_0xc = t3;
    t5 = (uint32_t)eax + (t4 * 0xcu);
    t6 = g_109aaac0;
    t7 = g_109aaabc;
    arg_0x8 = t5;
    t8 = (uintptr_t)(&t7->a_0[(int32_t)t6]);
    arg_0x4 = t8;
    *out_edx = t8;
    sqshUtilMakeNormal(0, (uintptr_t)t7, arg_0x10, arg_0x4, arg_0x8, arg_0xc, t6 * 3u, 0u, 0u, t8, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return pnx_callee_eax;
}

#undef sqshUtilMakeNormal

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_global_state_routine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a0) SqshTriStrip_global_state_routine((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
