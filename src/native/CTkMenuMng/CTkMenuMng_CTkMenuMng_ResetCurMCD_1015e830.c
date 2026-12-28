/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e830 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

/* not converted yet: CTkMenuMng_SearchCurMCD */
#ifdef XI_JUDGE32
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#ifdef XI_STACK
#define CTkMenuMng_SearchCurMCD(sp, a0) ((uintptr_t)(uint32_t)(CTkMenuMng_SearchCurMCD)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CTkMenuMng_SearchCurMCD(sp, a0) ((uintptr_t)(uint32_t)(CTkMenuMng_SearchCurMCD)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CTkMenuMng_SearchCurMCD(uintptr_t);
#define CTkMenuMng_SearchCurMCD(sp, ...) (CTkMenuMng_SearchCurMCD)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_CTkMenuMng_ResetCurMCD(struct o_1015dbb0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t r;
    r = CTkMenuMng_SearchCurMCD(-8, (uintptr_t)self);
    *out_eax = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)self, r, 0u, 0u, &pnx_callee_edx);
    return (*out_eax);
    return 0u;
}

#undef CTkMenuMng_SearchCurMCD

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_ResetCurMCD(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
