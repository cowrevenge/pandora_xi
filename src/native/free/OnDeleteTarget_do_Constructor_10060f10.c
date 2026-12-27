/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060f10 */
#define XI_TYPED
#include "OnDeleteTarget_do_Constructor_10060f10.h"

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
void OnDeleteTarget_do_Constructor(struct o_10060f10_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = CMoTask_Constructor(-4, (uintptr_t)param_1, (*out_eax), (*out_edx), out_eax, out_edx);
    *out_eax = (CMoAttachments_Construct((uintptr_t)(&param_1->f_34), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    param_1->f_34 = (uintptr_t)c_1032bc68;
    param_1->f_0 = (struct o_10001cc0_1 *)c_1032bc3c;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoAttachments_Construct
#undef CMoTask_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget_do_Constructor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) OnDeleteTarget_do_Constructor((struct o_10060f10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
