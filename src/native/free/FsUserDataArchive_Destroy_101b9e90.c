/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9e90 */
#define XI_TYPED
#include "FsUserDataArchive_Destroy_101b9e90.h"

void FsUserDataArchive_Destroy(uint32_t pnx_entry, struct o_100108b0_v517 *arg1)
{
    XI_ENTER
    switch (pnx_entry)
    {
        case 1:
            goto E_101b9e9d;
        case 2:
            goto E_101b9ea1;
        case 3:
            goto E_101b9ea7;
        case 4:
            goto E_101b9eb1;
        default:
            break;
    }
    if ((uintptr_t)arg1 == g_10662db4)
    {
    E_101b9e9d:;
        if (arg1 != 0)
        {
        E_101b9ea1:;
            XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
        }
    E_101b9ea7:;
        g_10662db4 = 0u;
    }
E_101b9eb1:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_Destroy(a0, a1, a2) (XI_SP(a2) FsUserDataArchive_Destroy(((a0) == 0x101b9e9du ? 1u : (a0) == 0x101b9ea1u ? 2u : (a0) == 0x101b9ea7u ? 3u : (a0) == 0x101b9eb1u ? 4u : 0u), (struct o_100108b0_v517 *)(uintptr_t)(a1)))
