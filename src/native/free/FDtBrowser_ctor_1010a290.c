/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a290 */
#define XI_TYPED
#include "FDtBrowser_ctor_1010a290.h"

/* not converted yet: FDtFileParser_ctor */
#ifdef XI_JUDGE32
#include "FDtFileParser_ctor_1010c8b0.h"
#ifdef XI_STACK
#define FDtFileParser_ctor(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(FDtFileParser_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define FDtFileParser_ctor(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(FDtFileParser_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t FDtFileParser_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FDtFileParser_ctor(sp, ...) (FDtFileParser_ctor)(__VA_ARGS__)
#endif
void FDtBrowser_ctor(struct o_1010a290_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, struct o_1010a290_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_4;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)in_esi;
    FDtFileParser_ctor(-16, (uintptr_t)((struct o_1010a290_4 *)(*out_ecx)), param_2, param_4, (*out_edx), 0u, out_edx);
    param_1->f_8e8 = 0;
    param_1->f_8f0 = 0;
    param_1->f_0 = (uintptr_t)c_10332e34;
    param_1->f_8ec = param_3;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtFileParser_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtBrowser_ctor((struct o_1010a290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1010a290_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
