/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6720 */
#define XI_TYPED
#include "XiTextInputContext_XiTextInputContext_count_display_chars_101c6720.h"

uint32_t XiTextInputContext_XiTextInputContext_count_display_chars(uintptr_t self, struct o_101b8c10_1 *arg1, uintptr_t arg2)
{
    uintptr_t ecx;
    uintptr_t edx;
    if (((int32_t)arg2) <= 0)
    {
        goto L_101c6785;
    }
    ecx = self;
    edx = 0u;
L_101c672f:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx)))) != 0x7fu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edx))));
        if (((uint8_t)((uint32_t)ecx)) < 0x80u)
        {
            goto L_101c674b;
        }
        if (((uint8_t)((uint32_t)ecx)) <= 0x9fu)
        {
            goto L_101c6755;
        }
    L_101c674b:;
        if (((uint8_t)((uint32_t)ecx)) < 0xe0u)
        {
            goto L_101c675f;
        }
        if (((uint8_t)((uint32_t)ecx)) > 0xffu)
        {
            goto L_101c675f;
        }
    L_101c6755:;
        ecx = 1u;
        edx = (uint32_t)edx + 2u;
    }
    else
    {
        ecx = 2u;
        edx = (uint32_t)edx + 2u;
    }
L_101c6762:;
    if (((int32_t)edx) < ((int32_t)arg2))
    {
        goto L_101c672f;
    }
    if (ecx != 2u)
    {
        goto L_101c6775;
    }
    *(uint8_t *)((uintptr_t)arg1 + arg2 - ecx) = (uint8_t)0u;
    return (uint32_t)arg2 - (uint32_t)ecx;
L_101c675f:;
    ecx = 0u;
    edx = (uint32_t)edx + 1u;
    goto L_101c6762;
L_101c6775:;
    if (ecx != 1u)
    {
        goto L_101c6785;
    }
    *(uint8_t *)((unsigned char *)arg1 - 2 + ((int32_t)((uint32_t)arg2))) = (uint8_t)0u;
    return (uint32_t)arg2 - 2u;
L_101c6785:;
    *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)arg2))) = (uint8_t)0u;
    return (uint32_t)arg2 - 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_XiTextInputContext_count_display_chars(a0, a1, a2) XiTextInputContext_XiTextInputContext_count_display_chars((uintptr_t)(uintptr_t)(a0), (struct o_101b8c10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
