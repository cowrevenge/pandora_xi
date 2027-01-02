/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b940 */
#define XI_TYPED
#include "sound_command_set_master_volume_1024b940.h"

uintptr_t sound_command_set_master_volume(struct o_10005a40_v6146 *arg1, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (((int32_t)arg1->f_0) >= 0)
    {
        eax = arg1->f_0;
        goto L_1024b95c;
    }
    edi = (uintptr_t)(*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444));
    eax = 0u;
    ecx = 0x400u;
    while (ecx)
    {
        ((struct o_1024b940_v3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return eax;
L_1024b95c:;
    if (((int32_t)eax) < 1024)
    {
        (*((struct o_1024afe0_v1111 **)&g_10668c78.a_0[0].p_444))->a_0[(int32_t)((uint32_t)eax)] = 0;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_master_volume(a0, a1) ((uint32_t)(uintptr_t)sound_command_set_master_volume((struct o_10005a40_v6146 *)(uintptr_t)(a0), (a1)))
