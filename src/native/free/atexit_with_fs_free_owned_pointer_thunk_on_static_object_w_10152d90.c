/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152d90 */
#define XI_TYPED
#include "atexit_with_fs_free_owned_pointer_thunk_on_static_object_w_10152d90.h"

/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#define fn_103134c6(a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void atexit_with_fs_free_owned_pointer_thunk_on_static_object_w(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((uint32_t)fn_103134c6(269823392u, in_eax, (*out_edx), in_eax, param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atexit_with_fs_free_owned_pointer_thunk_on_static_object_w(a0, a1, a2, a3) atexit_with_fs_free_owned_pointer_thunk_on_static_object_w((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
