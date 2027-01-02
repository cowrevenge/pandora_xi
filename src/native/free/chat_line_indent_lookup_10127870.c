/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127870 */
#define XI_TYPED
#include "chat_line_indent_lookup_10127870.h"

uintptr_t chat_line_indent_lookup(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((uint16_t)g_1036e888.a_0[0].tick_count) == 0u)
    {
        eax = g_1036e888.a_0[0].tick_count;
        edx = in_edx;
        goto L_101278ab;
    }
    eax = g_1036e888.a_0[0].tick_count;
    ecx = 0u;
L_10127886:;
    if (((uint32_t)((int16_t)eax)) == ((uint8_t)arg1))
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_1012789e;
    }
    eax = (uint32_t)((int16_t)eax);
    if (g_1036e88c.a_0[(int32_t)ecx].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | g_1036e88c.a_0[(int32_t)ecx].f_0;
        ecx = ecx + 1u;
        goto L_10127886;
    }
    eax = (eax & 0xffff0000u) | g_1036e88c.a_0[(int32_t)ecx].f_0;
    *out_edx = (uint8_t)arg1;
    return eax & 0xffffff00u;
L_1012789e:;
    if (((struct o_1036e88b *)((unsigned char *)&g_1036e888.a_0[0].tick_count + 3))->a_0[(int32_t)ecx].f_0 == 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
        edx = ((struct o_1036e88b *)((unsigned char *)&g_1036e888.a_0[0].tick_count + 3))->a_0[(int32_t)ecx].f_0;
        goto L_101278ad;
    }
    eax = (eax & 0xffffff00u) | 1u;
    edx = ((struct o_1036e88b *)((unsigned char *)&g_1036e888.a_0[0].tick_count + 3))->a_0[(int32_t)ecx].f_0;
L_101278ab:;
    eax = eax & 0xffffff00u;
L_101278ad:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_line_indent_lookup(a0, a1, a2) ((uint32_t)(uintptr_t)chat_line_indent_lookup((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
