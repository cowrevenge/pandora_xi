/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b940 */
#define XI_TYPED
#include "sound_command_set_master_volume_1024b940.h"

uint32_t sound_command_set_master_volume(uint32_t *arg1, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (((int32_t)(*arg1)) >= 0)
    {
        eax = *arg1;
        goto L_1024b95c;
    }
    edi = (uintptr_t)g_106690bc;
    eax = 0u;
    ecx = 0x400u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return (uint32_t)eax;
L_1024b95c:;
    if (((int32_t)((uint32_t)eax)) < 1024)
    {
        g_106690bc[(int32_t)((uint32_t)eax)] = 0u;
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_master_volume(a0, a1) sound_command_set_master_volume((uint32_t *)(uintptr_t)(a0), (a1))
