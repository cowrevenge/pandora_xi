/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100355d0 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_touch_globals_100355d0.h"

uint32_t YmSoundElem_YmSoundElem_touch_globals(void)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    g_104627a8.f_0 = 0u;
    edi = (uintptr_t)(&g_104627ac);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}
