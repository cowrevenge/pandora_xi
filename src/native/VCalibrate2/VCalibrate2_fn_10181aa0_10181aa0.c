/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181aa0 */
#define XI_TYPED
#include "VCalibrate2_fn_10181aa0_10181aa0.h"

uintptr_t VCalibrate2_fn_10181aa0(uintptr_t self, struct o_10181aa0_1 *arg1)
{
    uintptr_t ecx;
    uint32_t t1;
    t1 = arg1->f_20;
    arg1->f_30 = 0u;
    arg1->f_2c = 0u;
    arg1->f_28 = 0u;
    arg1->f_24 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | t1;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | t1;
        if ((g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)].f_0 & 0xffffff00u) == 0x62676c00u)
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
        }
        else
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
            arg1->f_24 = (uint32_t)((uint32_t)ecx + 8u);
            ecx = (uint32_t)ecx + 8u;
        }
    }
    if (arg1->f_21 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_21;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_21;
        if ((g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)].f_0 & 0xffffff00u) == 0x62676c00u)
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
        }
        else
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
            arg1->f_28 = (uint32_t)((uint32_t)ecx + 8u);
            ecx = (uint32_t)ecx + 8u;
        }
    }
    if (arg1->f_22 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_22;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_22;
        if ((g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)].f_0 & 0xffffff00u) == 0x62676c00u)
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
        }
        else
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
            arg1->f_2c = (uint32_t)((uint32_t)ecx + 8u);
            ecx = (uint32_t)ecx + 8u;
        }
    }
    if (arg1->f_23 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_23;
        if ((g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)].f_0 & 0xffffff00u) != 0x62676c00u)
        {
            ecx = (uintptr_t)(&g_10631fd0.a_0[(uint8_t)((uint32_t)ecx)]);
            arg1->f_30 = (uint32_t)((uint32_t)ecx + 8u);
        }
    }
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181aa0(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_10181aa0((uintptr_t)(uintptr_t)(a0), (struct o_10181aa0_1 *)(uintptr_t)(a1)))
