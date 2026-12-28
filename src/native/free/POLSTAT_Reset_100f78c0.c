/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f78c0 */
#define XI_TYPED
#include "POLSTAT_Reset_100f78c0.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "POL_STATUS_ActiveContentsGet_100f1950.h"

uint32_t POLSTAT_Reset(uint32_t pnx_entry, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_100f78c5;
        case 2:
            eax = (*out_eax);
            goto E_100f78dd;
        case 3:
            eax = (*out_eax);
            goto E_100f78f6;
        case 4:
            eax = (*out_eax);
            goto E_100f790f;
        case 5:
            eax = (*out_eax);
            goto E_100f7928;
        case 6:
            eax = (*out_eax);
            goto E_100f7941;
        default:
            break;
    }
E_100f78c0:;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100f1920, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
E_100f78c5:;
    t2 = g_104df90c;
    ((struct o_100f7790_v62 *)t2)->f_18 = eax;
    t3 = ((struct o_100f7790_v62 *)g_104df90c)->f_18;
    t4 = g_104df90c;
    ((struct o_100f7790_v62 *)t4)->f_0 = t3;
    *out_eax = t4;
    t5 = XI_CALL_AT(0, (uintptr_t)c_100f1910, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t5;
E_100f78dd:;
    t6 = g_104df90c;
    ((struct o_100f7790_v62 *)t6)->f_1c = eax;
    t7 = ((struct o_100f7790_v62 *)g_104df90c)->f_1c;
    t8 = g_104df90c;
    ((struct o_100f7790_v62 *)t8)->f_4 = t7;
    *out_eax = t8;
    t9 = XI_CALL_AT(0, (uintptr_t)c_100f1940, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t9;
E_100f78f6:;
    t10 = g_104df90c;
    ((struct o_100f7790_v62 *)t10)->f_20 = eax;
    t11 = ((struct o_100f7790_v62 *)g_104df90c)->f_20;
    t12 = g_104df90c;
    ((struct o_100f7790_v62 *)t12)->f_8 = t11;
    *out_eax = t12;
    t13 = XI_CALL_AT(0, (uintptr_t)c_100f1930, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t13;
E_100f790f:;
    t14 = g_104df90c;
    ((struct o_100f7790_v62 *)t14)->f_24 = eax;
    t15 = ((struct o_100f7790_v62 *)g_104df90c)->f_24;
    t16 = g_104df90c;
    ((struct o_100f7790_v62 *)t16)->f_c = t15;
    *out_eax = t16;
    t17 = (POL_STATUS_ActiveContentsGet(out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    eax = t17;
E_100f7928:;
    t18 = g_104df90c;
    ((struct o_100f7790_v62 *)t18)->f_2c = eax;
    t19 = ((struct o_100f7790_v62 *)g_104df90c)->f_2c;
    t20 = g_104df90c;
    ((struct o_100f7790_v62 *)t20)->f_14 = t19;
    *out_eax = t20;
    t21 = (XI_AT(-4) POL_HANDLE_OpenLevelGet(0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx));
    eax = t21;
E_100f7941:;
    ((struct o_100f7790_v62 *)g_104df90c)->f_3c = eax;
    t22 = ((struct o_100f7790_v62 *)g_104df90c)->f_3c;
    t23 = g_104df90c;
    ((struct o_100f7790_v62 *)t23)->f_38 = t22;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_Reset(a0, a1, a2) (XI_SP(a1) POLSTAT_Reset(((a0) == 0x100f78c5u ? 1u : (a0) == 0x100f78ddu ? 2u : (a0) == 0x100f78f6u ? 3u : (a0) == 0x100f790fu ? 4u : (a0) == 0x100f7928u ? 5u : (a0) == 0x100f7941u ? 6u : 0u), (uintptr_t *)(uintptr_t)(a2)))
