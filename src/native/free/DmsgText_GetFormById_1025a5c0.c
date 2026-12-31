/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a5c0 */
#define XI_TYPED
#include "DmsgText_GetFormById_1025a5c0.h"
#include "DmsgText_GetCellCol0_10257970.h"

uintptr_t DmsgText_GetFormById(uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 1u)
    {
        goto L_1025a5f6;
    }
    if (arg2 == 0u)
    {
        goto L_1025a5de;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) DmsgText_GetCellCol0(3u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1025a5de:;
    if (arg3 != 0u)
    {
        goto L_1025a5ee;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t3 = ((XI_AT(-8) DmsgText_GetCellCol0(1u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1025a5ee:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t5 = ((XI_AT(-8) DmsgText_GetCellCol0(2u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1025a5f6:;
    if (arg1 != 2u)
    {
        goto L_1025a628;
    }
    if (arg2 == 0u)
    {
        goto L_1025a610;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t7 = ((XI_AT(-8) DmsgText_GetCellCol0(6u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1025a610:;
    if (arg3 != 0u)
    {
        goto L_1025a620;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t9 = ((XI_AT(-8) DmsgText_GetCellCol0(4u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1025a620:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t11 = ((XI_AT(-8) DmsgText_GetCellCol0(5u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1025a628:;
    return (uintptr_t)(&g_103d3c84);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetFormById(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_GetFormById((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
