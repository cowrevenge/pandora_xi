/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da5c0 */
#define XI_TYPED
#include "FsReadingPages_close_wrapper_100da5c0.h"
#include "FsReadingPages_close_1018df70.h"

void FsReadingPages_close_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct x_menu_conf1 *uVar1;
    if (g_10662690 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = (XI_AT(-12) FsReadingPages_close((struct o_1018df70_0 *)((struct o_100da5c0_3 *)(*out_ecx)), param_1, 1));
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsReadingPages_close_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FsReadingPages_close_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
