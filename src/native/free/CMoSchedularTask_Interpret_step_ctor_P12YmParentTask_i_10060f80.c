/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060f80 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i_10060f80.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

/* not converted yet: CMoAttachments_Construct */
#ifdef XI_JUDGE32
#include "CMoAttachments_Construct_1003b540.h"
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) (CMoAttachments_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CMoAttachments_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmTask_ctor_P12YmParentTask */
#ifdef XI_JUDGE32
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#ifdef XI_STACK
#define YmTask_ctor_P12YmParentTask(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_ctor_P12YmParentTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YmTask_ctor_P12YmParentTask(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_ctor_P12YmParentTask)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YmTask_ctor_P12YmParentTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_ctor_P12YmParentTask(sp, ...) (YmTask_ctor_P12YmParentTask)(__VA_ARGS__)
#endif
void CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(struct o_10060f80_0 *param_1, struct o_100439c0_3 *param_2, struct o_1003b7b0_1 *param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = (uintptr_t)param_2;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (YmTask_ctor_P12YmParentTask(-20, (uintptr_t)param_1, (uintptr_t)param_2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CMoAttachments_Construct((uintptr_t)(&param_1->f_34), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    param_1->f_74 = param_4;
    param_1->f_0 = (struct o_100013c0_v172 *)c_1032bc3c;
    param_1->f_34 = (uintptr_t)c_1032bc68;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&param_1->f_34), param_3, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&param_1->f_34), param_3, (*out_edx), &pnx_callee_eax, out_edx));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CMoAttachments_Construct
#undef YmTask_ctor_P12YmParentTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i((struct o_10060f80_0 *)(uintptr_t)(a0), (struct o_100439c0_3 *)(uintptr_t)(a1), (struct o_1003b7b0_1 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
