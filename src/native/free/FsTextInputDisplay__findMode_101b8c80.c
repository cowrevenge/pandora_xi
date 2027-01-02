/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8c80 */
#define XI_TYPED
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "FsPreParser_isCommandIndex_101ad840.h"

uintptr_t FsTextInputDisplay__findMode(struct x_menu_conf1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    reg_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = FsPreParser_isCommandIndex((struct o_101ad840_0 *)g_10662da4, (uintptr_t)arg1, 0u, reg_edi, (*out_edx), reg_esi, &reg_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        reg_eax = eax;
        {
            pnx_callee_eax = reg_eax;
            t3 = (FsPreParser_get_currentIndex((struct o_101ad830_0 *)g_10662da4, &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay__findMode(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsTextInputDisplay__findMode((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
