/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a630 */
#define XI_TYPED
#include "DmsgText_GetFormAlt_1025a630.h"
#include "DmsgText_GetCellCol0_10257970.h"

uintptr_t DmsgText_GetFormAlt(uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0u)
    {
        goto L_1025a6a9;
    }
    if (arg1 == 1u)
    {
        goto L_1025a677;
    }
    if (arg1 == 2u)
    {
        goto L_1025a645;
    }
    return (uintptr_t)(&g_103d3c84);
L_1025a645:;
    if (arg2 == 0u)
    {
        goto L_1025a65a;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) DmsgText_GetCellCol0(0x14u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1025a65a:;
    if (arg3 != 0u)
    {
        goto L_1025a66f;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t3 = ((XI_AT(-8) DmsgText_GetCellCol0(0x12u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1025a66f:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t5 = ((XI_AT(-8) DmsgText_GetCellCol0(0x13u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1025a677:;
    if (arg2 == 0u)
    {
        goto L_1025a68c;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t7 = ((XI_AT(-8) DmsgText_GetCellCol0(0x11u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1025a68c:;
    if (arg3 != 0u)
    {
        goto L_1025a6a1;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t9 = ((XI_AT(-8) DmsgText_GetCellCol0(0xfu, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1025a6a1:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t11 = ((XI_AT(-8) DmsgText_GetCellCol0(0x10u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1025a6a9:;
    if (arg2 == 0u)
    {
        goto L_1025a6be;
    }
    *out_eax = arg2;
    *out_edx = in_edx;
    t13 = ((XI_AT(-8) DmsgText_GetCellCol0(0xeu, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_1025a6be:;
    if (arg3 != 0u)
    {
        goto L_1025a6d3;
    }
    *out_eax = arg3;
    *out_edx = in_edx;
    t15 = ((XI_AT(-8) DmsgText_GetCellCol0(0xcu, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1025a6d3:;
    *out_eax = arg3;
    *out_edx = in_edx;
    t17 = ((XI_AT(-8) DmsgText_GetCellCol0(0xdu, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetFormAlt(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_GetFormAlt((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
