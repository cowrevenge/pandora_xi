/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037320 */
#define XI_TYPED
#include "YmMusicServer_IsReading_10037320.h"

uint32_t YmMusicServer_IsReading(void)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = g_10463944;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    if (t1 != 0)
    {
        eax = t1;
        goto L_10037333;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10037333:;
    return ((uint32_t)eax & 0xffffff00u) | (eax != g_10463940);
}
