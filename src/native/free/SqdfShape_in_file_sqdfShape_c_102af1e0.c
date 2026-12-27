/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af1e0 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void SqdfShape_in_file_sqdfShape_c(struct o_102af1e0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    if (param_1 != 0)
    {
        if (param_1->f_38 != 0)
        {
            *out_eax = ((XI_AT(-8) SqdfShape_in_file_sqdfShape_d(((void *)(*out_ecx)), in_esi + 56u, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx)), 0u);
        }
        if (param_1->f_14 != 0)
        {
            *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_14, (uintptr_t)(&g_103bf324), 0x118, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_14 = 0;
        }
        if (param_1->f_18 != 0)
        {
            *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_18, (uintptr_t)(&g_103bf324), 0x119, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_18 = 0;
        }
        if (param_1->f_1c != 0)
        {
            *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_1c, (uintptr_t)(&g_103bf324), 0x11a, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_1c = 0;
        }
        if (param_1->f_20 != 0)
        {
            *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_20, (uintptr_t)(&g_103bf324), 0x11b, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_20 = 0;
        }
        if (param_1->f_24 != 0)
        {
            *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_24, (uintptr_t)(&g_103bf324), 0x11c, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_24 = 0;
        }
        *out_eax = (SqVec_ZeroDwords((struct o_1000d950_0 *)(&param_1->p_28)), 0u);
        param_1->f_34 = 0;
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqdfShape_in_file_sqdfShape_c((struct o_102af1e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
