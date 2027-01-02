/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c50 */
#define XI_TYPED
#include "XiFileManager_fn_101c4c50_101c4c50.h"
#include "user_dir_name_101c2800.h"

uintptr_t XiFileManager_fn_101c4c50(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10001520_v178 *arg_0x4)
{
    struct o_101c4c50_2 *in0_ecx = ((struct o_101c4c50_2 *)(*out_ecx));
    struct o_101c4c50_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return user_dir_name((struct o_101c2800_0 *)self->f_4, arg_0x4, 0u, out_ecx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4c50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiFileManager_fn_101c4c50((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4)))
