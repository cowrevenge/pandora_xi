/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177020 */
#define XI_TYPED
#include "YmResource_dtor_thunk_10177020_10177020.h"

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
void YmResource_dtor_thunk_10177020(struct o_10071a40_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (struct o_100721f0_v21 *)c_103366f0;
    (((uint32_t)YmScheduler_dtor(-4, (uintptr_t)self, 0u, 0u, &pnx_callee_edx)), 0u);
}

#undef YmScheduler_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_thunk_10177020(a0, a1) (XI_SP(a1) YmResource_dtor_thunk_10177020((struct o_10071a40_0 *)(uintptr_t)(a0)))
