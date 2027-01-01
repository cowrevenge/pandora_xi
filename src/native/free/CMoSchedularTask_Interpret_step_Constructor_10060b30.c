/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060b30 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_Constructor_10060b30.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

/* not converted yet: CMoAttachments_Construct */
#ifdef XI_JUDGE32
#include "CMoAttachments_Construct_1003b540.h"
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) (CMoAttachments_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CMoAttachments_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#ifdef XI_STACK
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_Constructor(sp, ...) (CMoTask_Constructor)(__VA_ARGS__)
#endif
uintptr_t CMoSchedularTask_Interpret_step_Constructor(struct o_10060b30_0 *self, struct o_1003b7b0_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    CMoTask_Constructor(-16, (uintptr_t)self, in_eax, in_edx, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CMoAttachments_Construct((uintptr_t)(&self->f_34), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_0 = (uintptr_t)c_1032bbc8;
    self->f_74 = (float)((float)((double)((int32_t)arg2)));
    self->f_34 = (uintptr_t)c_1032bbac;
    *out_edx = t3;
    t4 = (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&self->f_34), arg1, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), arg1, (*out_edx), &pnx_callee_eax, out_edx));
    self->f_78 = arg3;
    return (uintptr_t)self;
}

#undef CMoAttachments_Construct
#undef CMoTask_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_Constructor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoSchedularTask_Interpret_step_Constructor((struct o_10060b30_0 *)(uintptr_t)(a0), (struct o_1003b7b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
