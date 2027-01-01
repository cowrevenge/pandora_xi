/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102117e0 */
#define XI_TYPED
#include "YkZip_ctor_inner_step_102117e0.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"

/* not converted yet: YkZip_ctor_inner_step_step_clamp_length */
#ifdef XI_JUDGE32
#include "YkZip_ctor_inner_step_step_clamp_length_10211690.h"
#ifdef XI_STACK
#define YkZip_ctor_inner_step_step_clamp_length(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(YkZip_ctor_inner_step_step_clamp_length)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YkZip_ctor_inner_step_step_clamp_length(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(YkZip_ctor_inner_step_step_clamp_length)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YkZip_ctor_inner_step_step_clamp_length(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_ctor_inner_step_step_clamp_length(sp, ...) (YkZip_ctor_inner_step_step_clamp_length)(__VA_ARGS__)
#endif
void YkZip_ctor_inner_step(struct o_102117b0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    param_1->f_8 = param_4;
    param_1->f_c = param_3;
    param_1->f_4 = param_2;
    param_1->f_15 = (uint8_t)((uint8_t)param_5);
    *out_eax = param_4;
    *out_edx = in_edx;
    t1 = ((uint32_t)YkZip_ctor_inner_step_step_clamp_length(-20, (uintptr_t)param_1, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) <= 0)
    {
        goto L_10211819;
    }
    param_1->f_10 = eax;
    param_1->f_14 = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return;
L_10211819:;
    YkZip_ctor_alt_shared_step(param_1, param_2, param_3, param_5);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return;
}

#undef YkZip_ctor_inner_step_step_clamp_length

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_ctor_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkZip_ctor_inner_step((struct o_102117b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
