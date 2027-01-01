/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e55f0 */
#define XI_TYPED
#include "gcEquipClearInspectTable_100e55f0.h"

void gcEquipClearInspectTable(uintptr_t *out_eax, uintptr_t *out_ebp)
{
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    }
    else
    {
        eax = g_104dfd98;
        edx = (uint32_t)eax + 0x19adcu;
        ebx = (uint32_t)eax + 0x19a54u;
        esi = 0x10u;
    L_100e5610:;
        ((struct o_100e55f0_v2 *)edx)->f_0 = 0x10u;
        ((struct o_100e55f0_v2 *)edx)->f_4 = (uint16_t)0u;
        edi = (uintptr_t)(&((struct o_100e55f0_v2 *)edx)->f_8);
        eax = 0u;
        ecx = 7u;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        if (esi != 1u)
        {
            edx = (uintptr_t)((((struct o_100e55f0_v2 *)edx) + (1)));
            esi = esi - 1u;
            goto L_100e5610;
        }
        ((struct o_100e55f0_v13 *)ebx)->f_2c8 = 0u;
        ((struct o_100e55f0_v13 *)ebx)->f_2cc = 0u;
        ((struct o_100e55f0_v13 *)ebx)->f_2d0 = 0u;
        edi = ebx + 0x2d4u;
        ecx = 9u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
    }
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipClearInspectTable(a0, a1) gcEquipClearInspectTable((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
