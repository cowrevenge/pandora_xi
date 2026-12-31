/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d680 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_ctor_alt_1002d680.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"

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
uintptr_t CYyOs2VtxBuffer_ctor_alt(struct o_1002d680_0 *self, struct o_1002d680_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    CMoTask_Constructor(-12, (uintptr_t)self, in_eax, in_edx, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    self->f_0 = (void *)c_1032a7b0;
    self->f_38 = 0u;
    self->f_34 = (uintptr_t)arg1;
    if (arg1 == 0)
    {
        edx = t1;
        ecx = 0u;
    }
    else
    {
        edx = t1;
        ecx = arg1->a_0[0].f_0;
    }
    (YmResource_YmResource_add_root_ref(in_eax, &pnx_callee_ecx, out_edx), 0u);
    self->f_5c = 0;
    self->f_60 = 0u;
    self->f_40 = 0;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_4c = 0u;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_58 = 0u;
    t2 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_12c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)(&self->p_64), (uintptr_t)t2, (uintptr_t)(&g_10351628), (uintptr_t)0u, (uintptr_t)(&self->p_64), (uintptr_t)0u);
    self->f_68 = (uint8_t)0u;
    self->f_69 = (uint8_t)0u;
    self->f_6a = 0u;
    self->f_6e = 0u;
    self->f_72 = 0u;
    self->f_76 = 0u;
    self->f_7a = 0u;
    return (uintptr_t)self;
    return 0u;
}

#undef CMoTask_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_ctor_alt(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CYyOs2VtxBuffer_ctor_alt((struct o_1002d680_0 *)(uintptr_t)(a0), (struct o_1002d680_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
