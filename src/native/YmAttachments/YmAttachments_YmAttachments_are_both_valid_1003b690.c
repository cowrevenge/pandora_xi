/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b690 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

/* not converted yet: YmAttachments_fn_1003b640 */
#ifdef XI_JUDGE32
#include "YmAttachments_fn_1003b640_1003b640.h"
#define YmAttachments_fn_1003b640(a0, a1, a2, a3, a4, a5) (YmAttachments_fn_1003b640)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmAttachments_fn_1003b640(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmAttachments_YmAttachments_GetCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_GetCaster(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_GetCaster(sp, ...) (YmAttachments_YmAttachments_GetCaster)(__VA_ARGS__)
#endif
/* not converted yet: YmAttachments_YmAttachments_OnDeleteCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_YmAttachments_OnDeleteCaster(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_OnDeleteCaster(sp, ...) (YmAttachments_YmAttachments_OnDeleteCaster)(__VA_ARGS__)
#endif
/* not converted yet: YmAttachments_YmAttachments_OnDeleteTarget */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, a0, a1, a2, a4) (YmAttachments_YmAttachments_OnDeleteTarget)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmAttachments_YmAttachments_OnDeleteTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_OnDeleteTarget(sp, ...) (YmAttachments_YmAttachments_OnDeleteTarget)(__VA_ARGS__)
#endif
uintptr_t YmAttachments_YmAttachments_are_both_valid(struct o_1003b690_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(-8, (uintptr_t)self, edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        (YmAttachments_YmAttachments_OnDeleteCaster(-12, (uintptr_t)self, 1u, (*out_edx), out_edx), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    t4 = (uintptr_t)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, edx, out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_edx = edx;
        t6 = (YmAttachments_YmAttachments_OnDeleteTarget(-12, (uintptr_t)self, 1u, (*out_edx), out_edx), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    YmAttachments_fn_1003b640((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return eax;
    return 0u;
}

#undef YmAttachments_fn_1003b640
#undef YmAttachments_YmAttachments_GetCaster
#undef YmAttachments_YmAttachments_OnDeleteCaster
#undef YmAttachments_YmAttachments_OnDeleteTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_are_both_valid(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
