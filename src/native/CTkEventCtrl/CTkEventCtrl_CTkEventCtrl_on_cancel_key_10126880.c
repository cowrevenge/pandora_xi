/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126880 */
#define XI_TYPED
#include "CTkEventCtrl_CTkEventCtrl_on_cancel_key_10126880.h"

/* not converted yet: YmSePlayMessageFeed */
#ifdef XI_JUDGE32
#include "YmSePlayMessageFeed_10037f50.h"
#ifdef XI_STACK
#define YmSePlayMessageFeed(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayMessageFeed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSePlayMessageFeed(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayMessageFeed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSePlayMessageFeed(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSePlayMessageFeed(sp, ...) (YmSePlayMessageFeed)(__VA_ARGS__)
#endif
/* not converted yet: CTkEventCtrl_EndOneEventMenber */
#ifdef XI_JUDGE32
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#ifdef XI_STACK
#define CTkEventCtrl_EndOneEventMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CTkEventCtrl_EndOneEventMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define CTkEventCtrl_EndOneEventMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CTkEventCtrl_EndOneEventMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void CTkEventCtrl_EndOneEventMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventCtrl_EndOneEventMenber(sp, ...) (CTkEventCtrl_EndOneEventMenber)(__VA_ARGS__)
#endif
void CTkEventCtrl_CTkEventCtrl_on_cancel_key(struct o_10126880_0 *param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (((param_1->f_20 & 1) != 0) && (param_2 == 5))
    {
        *out_eax = (CTkEventCtrl_EndOneEventMenber(-4, 0x0u, (uintptr_t)param_1, (uintptr_t)param_1, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        *out_eax = (uintptr_t)(YmSePlayMessageFeed(-4, (uintptr_t)((struct o_100363b0_v12 **)(*out_ecx)), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), ((struct o_10126840_v2 *)(*out_eax)));
    }
    return;
}

#undef YmSePlayMessageFeed
#undef CTkEventCtrl_EndOneEventMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_CTkEventCtrl_on_cancel_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) CTkEventCtrl_CTkEventCtrl_on_cancel_key((struct o_10126880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
