/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262fd0 */
#define XI_TYPED
#include "CBaseOutputPin_ctor_10262fd0.h"

/* not converted yet: CBasePin_ctor */
#ifdef XI_JUDGE32
#include "CBasePin_ctor_10262470.h"
#ifdef XI_STACK
#define CBasePin_ctor(sp, a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(CBasePin_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CBasePin_ctor(sp, a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(CBasePin_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CBasePin_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define CBasePin_ctor(sp, ...) (CBasePin_ctor)(__VA_ARGS__)
#endif
void CBaseOutputPin_ctor(struct o_10262fd0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, struct o_10001e70_v187 *param_6, struct o_10262fd0_6 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_6;
    *out_edx = param_4;
    *out_esi = (uint32_t)(*out_ecx);
    CBasePin_ctor(-32, (uintptr_t)in_esi, param_2, param_3, param_4, param_5, (uintptr_t)param_6, 1);
    param_1->f_98 = 0;
    param_1->f_9c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CBasePin_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CBaseOutputPin_ctor((struct o_10262fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (struct o_10262fd0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
