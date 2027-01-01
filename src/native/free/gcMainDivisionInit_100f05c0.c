/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f05c0 */
#define XI_TYPED
#include "gcMainDivisionInit_100f05c0.h"

uint32_t gcMainDivisionInit(void)
{
    uintptr_t eax;
    if (g_104df770 != 0)
    {
        goto L_100f05cc;
    }
    eax = g_104df770;
    return (uint32_t)eax & 0xffffff00u;
L_100f05cc:;
    eax = 0u;
L_100f05d0:;
    ((struct o_100e19a0_v0 *)g_104df770)->a_15110[(int32_t)((uint32_t)eax)] = (uint8_t)0x20u;
    if ((((uint32_t)eax) + 1u) < 8u)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_100f05d0;
    }
    eax = ((uint32_t)eax) + 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}
