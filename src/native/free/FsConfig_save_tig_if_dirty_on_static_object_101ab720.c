/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab720 */
#define XI_TYPED
#include "FsConfig_save_tig_if_dirty_on_static_object_101ab720.h"
#include "FsConfig_save_tig_if_dirty_101953d0.h"

void FsConfig_save_tig_if_dirty_on_static_object(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) FsConfig_save_tig_if_dirty((struct o_101953d0_0 *)g_106626cc, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_save_tig_if_dirty_on_static_object(a0, a1, a2) (XI_SP(a1) FsConfig_save_tig_if_dirty_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
