/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093a90 */
#define XI_TYPED
#include "Acter_ResetGlobalSentinels_10093a90.h"

void Acter_ResetGlobalSentinels(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_104804d0);
    eax = 0u;
    ecx = 0xc8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    g_104804d8.f_0_4 = 0xffffffffu;
    g_104804dc = 0xffffffffu;
    if (g_103601bc != 0)
    {
        eax = g_103601bc;
        if (((struct o_10013ad0_v21 *)eax)->f_10 != 0u)
        {
            g_10487eec = (uint16_t)0u;
        }
    }
    return;
}
