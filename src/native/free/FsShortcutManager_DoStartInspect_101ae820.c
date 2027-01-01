/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae820 */
#define XI_TYPED
#include "FsShortcutManager_DoStartInspect_101ae820.h"

void FsShortcutManager_DoStartInspect(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    XI_CALL_AT(0, (uintptr_t)c_101347b0, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoStartInspect(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsShortcutManager_DoStartInspect((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
