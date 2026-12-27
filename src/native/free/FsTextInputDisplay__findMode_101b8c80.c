/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8c80 */
#define XI_TYPED
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "FsPreParser_isCommandIndex_101ad840.h"

void FsTextInputDisplay__findMode(struct x_menu_conf1 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = FsPreParser_isCommandIndex((struct o_101ad840_0 *)g_10662da4, arg1, 0u, 0u, edx, 0u, &pnx_callee_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        (FsPreParser_get_currentIndex((struct o_100847c0_2 *)g_10662da4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay__findMode(a0, a1, a2, a3) FsTextInputDisplay__findMode((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
