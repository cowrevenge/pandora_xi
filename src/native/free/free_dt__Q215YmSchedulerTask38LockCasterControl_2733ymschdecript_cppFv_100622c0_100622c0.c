/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100622c0 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0_100622c0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: XiSkeletonActor_ClearMotResId */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_ClearMotResId_100ca9b0.h"
#ifdef XI_STACK
#define XiSkeletonActor_ClearMotResId(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(XiSkeletonActor_ClearMotResId)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiSkeletonActor_ClearMotResId(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(XiSkeletonActor_ClearMotResId)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiSkeletonActor_ClearMotResId(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_ClearMotResId(sp, ...) (XiSkeletonActor_ClearMotResId)(__VA_ARGS__)
#endif
void free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(uint32_t pnx_entry, struct o_10061ab0_0 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10061ab0_0 *machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 ((uintptr_t)(*(uint32_t *)(uintptr_t)(xi_my + (-8))))
#define l_4 ((uintptr_t)(*(uint32_t *)(uintptr_t)(xi_my + (-4))))
#else
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_100622c0_v19 **t3;
    struct o_100622c0_v19 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100622c0_v26 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100622de;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100622ff;
        default:
            break;
    }
E_100622c0:;
    self->a_0[0].f_0 = (uintptr_t)c_1032bfb8;
    self->f_34 = (uintptr_t)c_1032bf9c;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), edx, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_100622de:;
        *out_eax = eax;
        t3 = ((struct o_100622c0_v19 **)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), edx, out_edx)));
        *out_edx = (uintptr_t)(*t3);
        t4 = *t3;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_30c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)0u);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = ((struct o_100622c0_v26 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), edx, out_edx)));
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = XiSkeletonActor_ClearMotResId(-12, 0x0u, (uintptr_t)t7, eax, in_ebx, in_edi, in_esi, in_fswx, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_100622ff:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uintptr_t)((uintptr_t)((XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), edx, out_edx)), 0u));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t11, out_edx));
    return;
    return;
}

#undef XiSkeletonActor_ClearMotResId
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(((a0) == 0x100622deu ? 1u : (a0) == 0x100622ffu ? 2u : 0u), (struct o_10061ab0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10061ab0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))