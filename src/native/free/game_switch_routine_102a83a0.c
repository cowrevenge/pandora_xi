/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a83a0 */
#define XI_TYPED
#include "game_switch_routine_102a83a0.h"

uint32_t game_switch_routine(struct o_10004f10_18 *arg1, uint32_t arg2, uint32_t in_edi, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((int32_t)((uint32_t)(((int32_t)(arg2 - ((uint32_t)(((int32_t)arg2) >> 0x1fu)))) >> 1u))) <= ((int32_t)((uint16_t)g_109aaaa8.f_0_4)))
    {
        eax = (uint32_t)(((int32_t)(arg2 - ((uint32_t)(((int32_t)arg2) >> 0x1fu)))) >> 1u);
        edx = g_109aaaa8.f_0_4;
        goto L_102a846d;
    }
    edx = g_109aaaa8.f_0_4;
    esi = (uint16_t)g_109aaaa8.f_0_4;
    eax = ((uint32_t)(((int32_t)(arg2 - ((uint32_t)(((int32_t)arg2) >> 0x1fu)))) >> 1u)) - esi;
    ecx = (uintptr_t)arg1;
    edi = in_edi;
L_102a83c7:;
    if (esi > 4u)
    {
        goto L_102a83d3;
    }
    switch (esi)
    {
        case 4:
            goto L_102a83f6;
        case 3:
            goto L_102a840f;
        case 2:
            goto L_102a8428;
        case 1:
            goto L_102a8441;
        case 0:
            goto L_102a845a;
        default:
            XI_TRAP(0x2a83ccu, "switch");
    }
    return 0;
L_102a83d3:;
    if (((int32_t)(esi - 4u)) <= 0)
    {
        esi = esi - 4u;
        goto L_102a83f6;
    }
    esi = esi - 4u;
L_102a83da:;
    t2 = *((uint16_t *)ecx);
    ((uint16_t *)ecx)[(uint16_t)edx] = (uint16_t)((uint16_t)(t2 + ((uint16_t *)ecx)[(uint16_t)edx]));
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = g_109aaaa8.f_0_4;
        esi = esi - 1u;
        edi = (edi & 0xffff0000u) | t2;
        goto L_102a83da;
    }
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = g_109aaaa8.f_0_4;
    esi = esi - 1u;
    edi = (edi & 0xffff0000u) | t2;
L_102a83f6:;
    t3 = *((uint16_t *)ecx);
    ((uint16_t *)ecx)[(uint16_t)edx] = (uint16_t)((uint16_t)(t3 + ((uint16_t *)ecx)[(uint16_t)edx]));
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = g_109aaaa8.f_0_4;
    esi = (esi & 0xffff0000u) | t3;
L_102a840f:;
    t4 = *((uint16_t *)ecx);
    ((uint16_t *)ecx)[(uint16_t)edx] = (uint16_t)((uint16_t)(t4 + ((uint16_t *)ecx)[(uint16_t)edx]));
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = g_109aaaa8.f_0_4;
    esi = (esi & 0xffff0000u) | t4;
L_102a8428:;
    t5 = *((uint16_t *)ecx);
    ((uint16_t *)ecx)[(uint16_t)edx] = (uint16_t)((uint16_t)(t5 + ((uint16_t *)ecx)[(uint16_t)edx]));
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = g_109aaaa8.f_0_4;
    esi = (esi & 0xffff0000u) | t5;
L_102a8441:;
    ((uint16_t *)ecx)[(uint16_t)edx] = (uint16_t)((uint16_t)((*((uint16_t *)ecx)) + ((uint16_t *)ecx)[(uint16_t)edx]));
    ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
    edx = g_109aaaa8.f_0_4;
L_102a845a:;
    if (((int32_t)(eax - ((uint16_t)edx))) > 0)
    {
        eax = eax - ((uint16_t)edx);
        esi = (uint16_t)edx;
        goto L_102a83c7;
    }
    eax = eax - ((uint16_t)edx);
L_102a846d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_switch_routine(a0, a1, a2, a3) game_switch_routine((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
