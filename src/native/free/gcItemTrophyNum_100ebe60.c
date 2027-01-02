/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebe60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemTrophyNum_100ebe60.h"

uint32_t gcItemTrophyNum(void)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100ebe6c;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_100ebe6c:;
    ((struct o_10014220_v6 *)eax)->f_19890 = (uint8_t)0u;
    eax = 0u;
    ecx = g_104dfd98;
    edx = 0xau;
L_100ebe80:;
    if ((*(uint8_t *)((unsigned char *)((struct o_100ebe60_v3 *)ecx) + XI_BY(0x1951c, 0x199c8) + ((int32_t)((uint32_t)eax)))) == 2u)
    {
        ((struct o_100ebe60_v3 *)ecx)->f_19890 = (uint8_t)((uint8_t)(((struct o_100ebe60_v3 *)ecx)->f_19890 + 1u));
        ecx = g_104dfd98;
    }
    if (edx != 1u)
    {
        eax = (uint32_t)eax + 0x58u;
        edx = edx - 1u;
        goto L_100ebe80;
    }
    eax = (uint32_t)eax + 0x58u;
    return (((uint32_t)eax) & 0xffffff00u) | ((struct o_100ebe60_v3 *)ecx)->f_19890;
}
