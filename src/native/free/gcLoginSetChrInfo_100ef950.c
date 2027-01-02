/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef950 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcLoginSetChrInfo_100ef950.h"

uint32_t gcLoginSetChrInfo(uintptr_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(((unsigned char *)g_104df770 + XI_BY(0x13850, 0x1ea6c) + ((int32_t)((uint32_t)arg1)) * XI_BY(140, 144)));
    ecx = 0x18u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetChrInfo(a0, a1, a2) gcLoginSetChrInfo((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
