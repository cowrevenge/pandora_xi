/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324641 */
#define XI_TYPED
#include "fn_10324641_10324641.h"
#include "free_ungetc_lk_1032466a_1032466a.h"

/* not converted yet: free_lock_file_103171ad */
#ifdef XI_JUDGE32
#include "free_lock_file_103171ad_103171ad.h"
#ifdef XI_STACK
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define free_lock_file_103171ad(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t free_lock_file_103171ad(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_lock_file_103171ad(sp, ...) (free_lock_file_103171ad)(__VA_ARGS__)
#endif
/* not converted yet: free_unlock_file_103171ff */
#ifdef XI_JUDGE32
#include "free_unlock_file_103171ff_103171ff.h"
#ifdef XI_STACK
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define free_unlock_file_103171ff(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t free_unlock_file_103171ff(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_unlock_file_103171ff(sp, ...) (free_unlock_file_103171ff)(__VA_ARGS__)
#endif
void fn_10324641(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t uVar1;
    *out_eax = ((uint32_t)free_lock_file_103171ad(-12, param_2, 0u, 0u, 0u, (*out_edx), 0u, out_eax, out_edx));
    uVar1 = (XI_AT(-20) free_ungetc_lk_1032466a(param_1, (struct o_1032466a_1 *)param_2, (*out_eax), (*out_edx), out_edx));
    *out_eax = ((uint32_t)free_unlock_file_103171ff(-24, 0x0u, param_2, (*out_edx), out_eax, out_edx));
    *out_eax = uVar1;
    return;
}

#undef free_lock_file_103171ad
#undef free_unlock_file_103171ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10324641(a0, a1, a2, a3, a4, a5) (XI_SP(a2) fn_10324641((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
