/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae3a0 */
#define XI_TYPED
#include "FsShortcutManagerSubA_deleting_dtor_101ae3a0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsShortcutManagerSubA_deleting_dtor_inner_step */
#ifdef XI_JUDGE32
#include "FsShortcutManagerSubA_deleting_dtor_inner_step_101ae3c0.h"
#define FsShortcutManagerSubA_deleting_dtor_inner_step(a0, a1, a3, a4, a5) (FsShortcutManagerSubA_deleting_dtor_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FsShortcutManagerSubA_deleting_dtor_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsShortcutManagerSubA_deleting_dtor(uintptr_t *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsShortcutManagerSubA_deleting_dtor_inner_step((uintptr_t)param_1, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManagerSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) FsShortcutManagerSubA_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
