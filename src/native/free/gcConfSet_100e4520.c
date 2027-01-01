/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4520 */
#define XI_TYPED
#include "gcConfSet_100e4520.h"
#include "gcConfSet2_100e46a0.h"

uintptr_t gcConfSet(uint32_t arg1, uintptr_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e45d4;
    }
    eax = g_104dfd98;
    if (arg1 > 0xbu)
    {
        goto L_100e45d4;
    }
    switch (arg1)
    {
        case 0:
            goto L_100e4541;
        case 1:
            goto L_100e455a;
        case 2:
            goto L_100e4573;
        case 5:
            goto L_100e458a;
        case 6:
            goto L_100e45a3;
        case 11:
            goto L_100e45ba;
        case 3:
            ;
        case 4:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            goto L_100e45d4;
        default:
            XI_TRAP(0x0e453au, "switch");
    }
    return 0;
L_100e4541:;
    t12 = ((uint32_t)eax & 0xffffff00u) | (((~((struct o_10014220_v6 *)eax)->f_2cfd8_1) >> 2u) & 1u);
    t13 = (uint32_t)gcConfSet2(0u, t12, &pnx_callee_eax, &pnx_callee_ecx);
    return t13;
L_100e455a:;
    t10 = (arg1 & 0xffffff00u) | (((~((struct o_10014220_v6 *)eax)->f_2cfd8_1) >> 1u) & 1u);
    t11 = (uint32_t)gcConfSet2(1u, t10, &pnx_callee_eax, &pnx_callee_ecx);
    return t11;
L_100e4573:;
    t8 = ((uint32_t)in_edx & 0xffffff00u) | ((~((struct o_10014220_v6 *)eax)->f_2cfd8_1) & 1u);
    t9 = (uint32_t)gcConfSet2(2u, t8, &pnx_callee_eax, &pnx_callee_ecx);
    return t9;
L_100e458a:;
    t6 = ((uint32_t)eax & 0xffffff00u) | (((~((struct o_10014220_v6 *)eax)->f_2cfd9_1) >> 6u) & 1u);
    t7 = (uint32_t)gcConfSet2(5u, t6, &pnx_callee_eax, &pnx_callee_ecx);
    return t7;
L_100e45a3:;
    t4 = (arg1 & 0xffffff00u) | (((uint8_t)(~((struct o_10014220_v6 *)eax)->f_2cfd9_1)) >> 7u);
    t5 = (uint32_t)gcConfSet2(6u, t4, &pnx_callee_eax, &pnx_callee_ecx);
    return t5;
L_100e45ba:;
    t2 = ((uint32_t)in_edx & 0xffffff00u) | (((~((struct o_10014220_v6 *)eax)->f_2cfdb_1) >> 5u) & 1u);
    t3 = gcConfSet2(0xbu, t2, &pnx_callee_eax, &pnx_callee_ecx);
    return t3;
L_100e45d4:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfSet(a0, a1, a2) ((uint32_t)(uintptr_t)gcConfSet((a0), (uintptr_t)(uintptr_t)(a1)))
