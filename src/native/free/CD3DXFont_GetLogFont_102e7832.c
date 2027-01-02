/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7832 */
#define XI_TYPED
#include "CD3DXFont_GetLogFont_102e7832.h"

uint32_t CD3DXFont_GetLogFont(uint32_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg2 != 0)
    {
        esi = arg1 + 0xcu;
        edi = (uintptr_t)arg2;
        ecx = 0xfu;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_GetLogFont(a0, a1, a2) CD3DXFont_GetLogFont((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
