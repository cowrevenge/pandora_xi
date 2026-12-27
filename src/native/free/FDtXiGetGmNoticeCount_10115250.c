/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115250 */
#define XI_TYPED
#include "FDtXiGetGmNoticeCount_10115250.h"

uint32_t FDtXiGetGmNoticeCount(void)
{
    uintptr_t eax;
    if (g_104e1710 == 0)
    {
        eax = g_104e1710;
        goto L_1011527b;
    }
    eax = g_104e1710;
    if ((*((uint16_t *)((unsigned char *)&g_104e1714.f_0_4 + 2))) != 0u)
    {
        goto L_1011527b;
    }
    if (g_104e1718 != 0)
    {
        eax = g_104e1718;
        goto L_1011527b;
    }
    eax = g_104e1718;
    if (g_104e1720 == 0u)
    {
        goto L_1011527b;
    }
    return ((uint32_t)eax & 0xffff0000u) | 1u;
L_1011527b:;
    return (uint32_t)eax & 0xffff0000u;
    return (uint32_t)eax;
}
