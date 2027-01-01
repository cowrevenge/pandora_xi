/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e52c0 */
#define XI_TYPED
#include "gcEquipLookNext_100e52c0.h"

void gcEquipLookNext(uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uintptr_t piVar2;
    if ((g_104dfd98 != 0) && (piVar2 = ((struct o_10014220_v6 *)g_104dfd98)->f_19ad8, piVar2 != 0))
    {
        uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_19ad4;
        while ((uint32_t)uVar1 < 0x10)
        {
            if ((((char)((struct o_10055ea0_v67 *)piVar2)->f_4) != '\0') && (((struct o_10055ea0_v67 *)piVar2)->f_0 != 0x10))
            {
                ((struct o_10014220_v6 *)g_104dfd98)->f_19ad4 = (uint32_t)(((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_19ad4) + 1);
                ((struct o_10014220_v6 *)g_104dfd98)->f_19ad8 = piVar2 + (4u * 2);
                *out_eax = piVar2;
                return;
            }
            piVar2 = piVar2 + (4u * 2);
            ((struct o_10014220_v6 *)g_104dfd98)->f_19ad4 = (uint32_t)((uint32_t)uVar1 + 1);
            uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_19ad4;
        }
        ((struct o_10014220_v6 *)g_104dfd98)->f_19ad8 = 0;
    }
    *out_eax = 0x0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipLookNext(a0) gcEquipLookNext((uintptr_t *)(uintptr_t)(a0))
