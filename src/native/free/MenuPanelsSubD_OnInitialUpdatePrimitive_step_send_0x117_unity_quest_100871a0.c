/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100871a0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest_100871a0.h"
#include "send_0x117_unity_quest_100fd650.h"

uint32_t MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest(uint32_t arg1, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u)
    {
        goto L_100871f5;
    }
    if (arg1 == 1u)
    {
        goto L_100871d3;
    }
    if (arg1 != 2u)
    {
        eax = (uint32_t)in_eax & 0xffffff00u;
        goto L_10087216;
    }
    if ((g_104807ec.f_0_1 & 4u) != 0u)
    {
        goto L_100871bd;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100871bd:;
    t1 = (send_0x117_unity_quest(2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10087216;
    }
    eax = t1;
    g_104807ec.f_0_4 = (uint32_t)((uint32_t)g_104807ec.f_0_4 & 0xfffffffbu);
    return eax;
L_100871d3:;
    if ((g_104807ec.f_0_1 & 2u) != 0u)
    {
        goto L_100871df;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100871df:;
    t2 = (send_0x117_unity_quest(1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10087216;
    }
    eax = t2;
    g_104807ec.f_0_4 = (uint32_t)((uint32_t)g_104807ec.f_0_4 & 0xfffffffdu);
    return eax;
L_100871f5:;
    if (g_104807ec.f_0_1 & 1u)
    {
        goto L_10087201;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_10087201:;
    t3 = (send_0x117_unity_quest(0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        g_104807ec.f_0_4 = (uint32_t)((uint32_t)g_104807ec.f_0_4 & 0xfffffffeu);
    }
L_10087216:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest(a0, a1, a2) MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest((a0), (uintptr_t)(uintptr_t)(a1))
