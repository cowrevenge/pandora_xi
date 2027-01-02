/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100790e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "cmd_names_100790e0.h"
#include "cmd_parse_on_off_10079170.h"

uint32_t cmd_names(uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103551e0;
    {
        pnx_callee_eax = reg_eax;
        t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 != 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10079102;
    }
    edx = t5;
    g_1047d694 = (uint8_t)0u;
L_100790fd:;
L_10079101:;
    *out_edx = edx;
    return arg3;
L_10079102:;
    if (((uint32_t)eax) != 2u)
    {
        goto L_10079110;
    }
    g_1047d694 = (uint8_t)1u;
L_10079124:;
    t7 = g_1047d490;
    g_1047d695 = (uint8_t)0u;
    if (((int32_t)t7) < 3)
    {
        eax = t7;
        goto L_1007913c;
    }
    eax = 2u;
L_10079146:;
    t8 = *(uintptr_t *)((unsigned char *)g_103551e0 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    t9 = g_103551e0;
    t10 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)t9, 2u, (uintptr_t)t8, (uintptr_t)(&g_103580a0));
    t11 = (uint32_t)(*out_edx);
    if (t10 != 0)
    {
        edx = t11;
        goto L_10079101;
    }
    edx = t11;
    g_1047d695 = (uint8_t)4u;
    *out_edx = edx;
    return arg3;
L_10079110:;
    t6 = g_1047d694;
    g_1047d694 = (uint8_t)(t6 == 0u);
    if ((t6 == 0u) != 1u)
    {
        edx = (edx & 0xffffff00u) | t6;
        goto L_100790fd;
    }
    edx = (edx & 0xffffff00u) | t6;
    goto L_10079124;
L_1007913c:;
    if (eax != 2u)
    {
        goto L_100790fd;
    }
    eax = 1u;
    goto L_10079146;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_names(a0, a1, a2, a3, a4, a5) (XI_SP(a3) cmd_names((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
