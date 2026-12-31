/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176ec0 */
#define XI_TYPED
#include "YmResource_dtor_thunk_10176ec0_10176ec0.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#ifdef XI_STACK
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmScheduler_dtor(sp, ...) (YmScheduler_dtor)(__VA_ARGS__)
#endif
void YmResource_dtor_thunk_10176ec0(struct o_10176ec0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    param_1->f_0 = (struct o_100721f0_v21 *)c_10336698;
    ((uint32_t)YmScheduler_dtor(0, (uintptr_t)((struct o_10071a40_0 *)(*out_ecx)), in_eax, (*out_edx), out_edx));
    return;
    return;
}

#undef YmScheduler_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_thunk_10176ec0(a0, a1, a2, a3, a4) (XI_SP(a2) YmResource_dtor_thunk_10176ec0((struct o_10176ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
