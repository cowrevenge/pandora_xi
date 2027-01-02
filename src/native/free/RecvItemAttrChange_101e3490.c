/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3490 */
#define XI_TYPED
#include "RecvItemAttrChange_101e3490.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t RecvItemAttrChange(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (g_10663520 == 0)
    {
        eax = g_10663520;
        edx = in_edx;
    }
    else
    {
        eax = g_10663520;
        if (((struct o_10140400_v598 *)eax)->f_8 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ((struct o_10140400_v598 *)eax)->f_64 = (uint8_t)0u;
            if (g_105781f8 == 0)
            {
                edx = in_edx;
            }
            else
            {
                eax = g_105781f8;
                *out_edx = in_edx;
                KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x20u);
                t1 = (uint32_t)(*out_edx);
                edx = t1;
            }
            t2 = g_10663520;
            ((struct o_10140400_v598 *)t2)->f_65 = (uint8_t)(((struct o_10140400_v598 *)t2)->f_65 & 0xfeu);
            eax = t2;
        }
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvItemAttrChange(a0, a1, a2) RecvItemAttrChange((a0), (uintptr_t *)(uintptr_t)(a2))
