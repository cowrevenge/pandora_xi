/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159880 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159880_10159880.h"

/* not converted yet: CKaTarget_get_target_screen_pos */
#ifdef XI_JUDGE32
#include "CKaTarget_get_target_screen_pos_10159d40.h"
#ifdef XI_STACK
#define CKaTarget_get_target_screen_pos(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CKaTarget_get_target_screen_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CKaTarget_get_target_screen_pos(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CKaTarget_get_target_screen_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CKaTarget_get_target_screen_pos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CKaTarget_get_target_screen_pos(sp, ...) (CKaTarget_get_target_screen_pos)(__VA_ARGS__)
#endif
void CTkInputCtrl_fn_10159880(uintptr_t self, uintptr_t arg0, uintptr_t arg1, uint32_t flag, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (flag != 0u)
    {
        self += 0x28u;
    }
    *out_ecx = self;
    *out_edx = arg0;
    *out_eax = arg1;
    ((uint32_t)CKaTarget_get_target_screen_pos(-12, (*out_ecx), arg0, arg1, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
}

#undef CKaTarget_get_target_screen_pos

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159880(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkInputCtrl_fn_10159880((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
