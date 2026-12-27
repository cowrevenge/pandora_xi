/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b780 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "ActorHandle_SetFields_10081530.h"

/* not converted yet: YmAttachments_fn_1003c700 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003c700_1003c700.h"
#ifdef XI_STACK
#define YmAttachments_fn_1003c700(sp, a0, a1, a3) (YmAttachments_fn_1003c700)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define YmAttachments_fn_1003c700(sp, a0, a1, a3) (YmAttachments_fn_1003c700)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YmAttachments_fn_1003c700(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_fn_1003c700(sp, ...) (YmAttachments_fn_1003c700)(__VA_ARGS__)
#endif
void YmAttachments_YmAttachments_OnDeleteTarget(struct o_1003b780_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t edx;
    uintptr_t t1;
    if (((uint8_t)arg1) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (YmAttachments_fn_1003c700(-4, (uintptr_t)self, (uint32_t)edx, out_edx), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    self->a_0[4].f_0 = 0u;
    (ActorHandle_SetFields((struct o_10081530_0 *)(&self->a_0[8]), g_10351d10, g_10351d14), 0u);
    return;
}

#undef YmAttachments_fn_1003c700

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_OnDeleteTarget(a0, a1, a2, a3, a4) (XI_SP(a3) YmAttachments_YmAttachments_OnDeleteTarget((struct o_1003b780_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
