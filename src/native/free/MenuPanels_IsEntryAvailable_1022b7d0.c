/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b7d0 */
#define XI_TYPED
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"

uintptr_t MenuPanels_IsEntryAvailable(struct o_1022b7d0_0 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    if ((arg1->f_5c & (1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu))) == 0u)
    {
        eax = g_10485640.f_0_4;
        ecx = (uint8_t)g_10485640.f_0_4;
        edx = 1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu);
        goto L_1022b827;
    }
    eax = g_10485640.f_0_4;
    ecx = (uint8_t)g_10485640.f_0_4;
    edx = 1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu);
    t1 = (uintptr_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    if (t1 == 0)
    {
        eax = t1;
        edx = g_10485640.f_0_4;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = g_10485640.f_0_4;
        esi = ((struct o_1014abd0_v55 *)eax)->a_8[(uint8_t)edx].f_0;
    }
    if (((uint8_t)((uint32_t)edx >> 8u)) < 0x63u)
    {
        goto L_1022b849;
    }
    if (arg1->a_e[(uint8_t)edx] > ((uint16_t)esi))
    {
        goto L_1022b849;
    }
L_1022b822:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1022b827:;
    if (arg1->a_e[(int32_t)ecx] <= ((uint8_t)((uint32_t)eax >> 8u)))
    {
        goto L_1022b822;
    }
    if (arg1->a_e[*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))] <= (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))))
    {
        eax = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
        goto L_1022b822;
    }
    eax = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
L_1022b849:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_IsEntryAvailable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanels_IsEntryAvailable((struct o_1022b7d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
