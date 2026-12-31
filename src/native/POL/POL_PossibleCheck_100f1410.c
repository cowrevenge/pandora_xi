/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1410 */
#define XI_TYPED
#include "POL_PossibleCheck_100f1410.h"

/* not converted yet: PolComBusyCheck */
#ifdef XI_JUDGE32
#include "PolComBusyCheck_100f13b0.h"
#define PolComBusyCheck(a0, a1) (PolComBusyCheck)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void PolComBusyCheck(uintptr_t, uintptr_t *);
#endif
uint32_t POL_PossibleCheck(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((uint32_t)arg1 > 0xbu)
    {
        goto L_100f14d6;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_100f1424;
        case 1:
            goto L_100f1434;
        case 2:
            goto L_100f1444;
        case 3:
            goto L_100f1454;
        case 4:
            ;
        case 5:
            goto L_100f1464;
        case 10:
            eax = arg1;
            goto L_100f1480;
        case 6:
            goto L_100f1486;
        case 7:
            goto L_100f1496;
        case 8:
            goto L_100f14a6;
        case 9:
            goto L_100f14b6;
        case 11:
            goto L_100f14c6;
        default:
            XI_TRAP(0x0f141du, "switch");
    }
    return 0;
L_100f1424:;
    t14 = (PolComBusyCheck(0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t14 & 0xffffff00u) | (((uint8_t)t14) == 0u);
L_100f1434:;
    t13 = (PolComBusyCheck(1u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t13 & 0xffffff00u) | (((uint8_t)t13) == 0u);
L_100f1444:;
    t12 = (PolComBusyCheck(2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t12 & 0xffffff00u) | (((uint8_t)t12) == 0u);
L_100f1454:;
    t11 = (PolComBusyCheck(3u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t11 & 0xffffff00u) | (((uint8_t)t11) == 0u);
L_100f1464:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t7 = (PolComBusyCheck(4u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        goto L_100f1483;
    }
    ecx = t8;
    edx = t9;
    t10 = (PolComBusyCheck(5u, &pnx_callee_eax), pnx_callee_eax);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        goto L_100f1483;
    }
    eax = t10;
L_100f1480:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f1483:;
    return (uint32_t)eax & 0xffffff00u;
L_100f1486:;
    t6 = (PolComBusyCheck(6u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t6 & 0xffffff00u) | (((uint8_t)t6) == 0u);
L_100f1496:;
    t5 = (PolComBusyCheck(7u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t5 & 0xffffff00u) | (((uint8_t)t5) == 0u);
L_100f14a6:;
    t4 = (PolComBusyCheck(8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t4 & 0xffffff00u) | (((uint8_t)t4) == 0u);
L_100f14b6:;
    t3 = (PolComBusyCheck(9u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t3 & 0xffffff00u) | (((uint8_t)t3) == 0u);
L_100f14c6:;
    t2 = (PolComBusyCheck(0xbu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return (t2 & 0xffffff00u) | (((uint8_t)t2) == 0u);
L_100f14d6:;
    return ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)arg1);
    return (uint32_t)eax;
}

#undef PolComBusyCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_PossibleCheck(a0, a1, a2, a3, a4, a5) POL_PossibleCheck((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
