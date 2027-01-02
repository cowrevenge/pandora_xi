/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1e80 */
#define XI_TYPED
#include "game_float_math_routine_102a1e80.h"
#include "SqQuat_float_math_routine_c_1027ae90.h"

uint32_t game_float_math_routine(uint32_t arg1, struct o_10003710_v59 *arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d2;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;
    eax = in_eax;
    ecx = arg3;
    edx = 0u;
L_102a1e8d:;
    d1 = fabs((double)(*(float *)((intptr_t)(int32_t)arg1 + (uintptr_t)((float *)ecx) - arg3)));
    if ((xi_fsw(d1, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d1, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a1ed2;
    }
    eax = xi_fsw(d1, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d2 = fabs(xi_fr(pnx_fcw, ((double)(*((float *)ecx))) - ((double)g_1032961c)));
    if ((xi_fsw(d2, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d2, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a1ed2;
    }
    eax = xi_fsw(d2, g_10340b28, (*pnx_top), 0u, in_fswx) & 0x4100u;
    if (((int32_t)(edx + 1u)) < 3)
    {
        ecx = (uintptr_t)(((float *)ecx) + (1));
        edx = edx + 1u;
        goto L_102a1e8d;
    }
    ecx = (uintptr_t)(((float *)ecx) + (1));
    edx = edx + 1u;
    *out_edx = edx;
    t3 = SqQuat_float_math_routine_c((struct o_10026ef0_0 *)arg2, (uintptr_t)arg2, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_102a1ed2:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) game_float_math_routine((a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
