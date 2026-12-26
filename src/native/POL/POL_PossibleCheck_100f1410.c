/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_PossibleCheck_100f1410.h"
#include "PolComBusyCheck_100f13b0.h"

uint32_t POL_PossibleCheck(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 > 0xbu) goto L_100f14d6;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f14dcu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f1424u: goto L_100f1424;
    case 0x100f1434u: goto L_100f1434;
    case 0x100f1444u: goto L_100f1444;
    case 0x100f1454u: goto L_100f1454;
    case 0x100f1464u: goto L_100f1464;
    case 0x100f1480u: eax = arg1; goto L_100f1480;
    case 0x100f1486u: goto L_100f1486;
    case 0x100f1496u: goto L_100f1496;
    case 0x100f14a6u: goto L_100f14a6;
    case 0x100f14b6u: goto L_100f14b6;
    case 0x100f14c6u: goto L_100f14c6;
    default: XI_TRAP(0x100f141du, "switch");
    }
    return 0;
L_100f1424: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (PolComBusyCheck(0u, &pnx_callee_eax), pnx_callee_eax);
    return (t14 & 0xffffff00u) | (uint8_t)t14 == 0u;
L_100f1434: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (PolComBusyCheck(1u, &pnx_callee_eax), pnx_callee_eax);
    return (t13 & 0xffffff00u) | (uint8_t)t13 == 0u;
L_100f1444: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (PolComBusyCheck(2u, &pnx_callee_eax), pnx_callee_eax);
    return (t12 & 0xffffff00u) | (uint8_t)t12 == 0u;
L_100f1454: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (PolComBusyCheck(3u, &pnx_callee_eax), pnx_callee_eax);
    return (t11 & 0xffffff00u) | (uint8_t)t11 == 0u;
L_100f1464: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (PolComBusyCheck(4u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        goto L_100f1483;
    }
    ecx = t8;
    edx = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (PolComBusyCheck(5u, &pnx_callee_eax), pnx_callee_eax);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        goto L_100f1483;
    }
    eax = t10;
L_100f1480: ;
    return (eax & 0xffffff00u) | 1u;
L_100f1483: ;
    return eax & 0xffffff00u;
L_100f1486: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (PolComBusyCheck(6u, &pnx_callee_eax), pnx_callee_eax);
    return (t6 & 0xffffff00u) | (uint8_t)t6 == 0u;
L_100f1496: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (PolComBusyCheck(7u, &pnx_callee_eax), pnx_callee_eax);
    return (t5 & 0xffffff00u) | (uint8_t)t5 == 0u;
L_100f14a6: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (PolComBusyCheck(8u, &pnx_callee_eax), pnx_callee_eax);
    return (t4 & 0xffffff00u) | (uint8_t)t4 == 0u;
L_100f14b6: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (PolComBusyCheck(9u, &pnx_callee_eax), pnx_callee_eax);
    return (t3 & 0xffffff00u) | (uint8_t)t3 == 0u;
L_100f14c6: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (PolComBusyCheck(0xbu, &pnx_callee_eax), pnx_callee_eax);
    return (t2 & 0xffffff00u) | (uint8_t)t2 == 0u;
L_100f14d6: ;
    return (arg1 & 0xffffff00u) | (uint8_t)arg1;
    return eax;
}
