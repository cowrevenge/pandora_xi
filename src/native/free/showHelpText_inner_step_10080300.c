/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080300 */
#define XI_TYPED
#include "showHelpText_inner_step_10080300.h"

uintptr_t showHelpText_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_edi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080309;
        case 2:
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080317;
        case 3:
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080322;
        case 4:
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080329;
        case 5:
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080332;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_10080334;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = machine_edx;
            *out_edi = l_4.f_0;
            goto E_1008033c;
        default:
            break;
    }
    ecx = 0u;
    edx = in_edx;
L_10080309:;
E_10080309:;
    if (g_1032cbb0.a_0[(int32_t)((uint32_t)ecx)].f_0 == 0xffffu)
    {
        eax = 0u;
        goto L_1008033c;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | g_1032cbb0.a_0[(int32_t)((uint32_t)ecx)].f_0;
E_10080317:;
    if (((struct o_1032cbb2 *)&g_1032cbb0.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ecx)].f_0 == 0xffffu)
    {
        eax = 0u;
        goto L_1008033c;
    }
E_10080322:;
    if (arg1 == ((uint32_t)((int16_t)edx)))
    {
        goto L_10080334;
    }
    edx = (uint32_t)((int16_t)edx);
E_10080329:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 228)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10080309;
    }
E_10080332:;
    return 0u;
L_10080334:;
E_10080334:;
    eax = (uint32_t)((int16_t)((struct o_1032cbb2 *)&g_1032cbb0.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ecx)].f_0);
L_1008033c:;
E_1008033c:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define showHelpText_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)showHelpText_inner_step(((a0) == 0x10080309u ? 1u : (a0) == 0x10080317u ? 2u : (a0) == 0x10080322u ? 3u : (a0) == 0x10080329u ? 4u : (a0) == 0x10080332u ? 5u : (a0) == 0x10080334u ? 6u : (a0) == 0x1008033cu ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
