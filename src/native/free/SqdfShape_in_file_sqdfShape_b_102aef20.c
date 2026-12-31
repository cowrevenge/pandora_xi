/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aef20 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_b_102aef20.h"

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
void SqdfShape_in_file_sqdfShape_b(struct o_102aef20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    if (param_1 != 0)
    {
        if (((param_1->f_34 & 1) != 0) && (param_1->f_18 != 0))
        {
            *out_eax = ((uint32_t)sqMemFree(-24, param_1->f_18, (uintptr_t)(&g_103bf324), 0x54, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_18 = 0;
        }
        if (((param_1->f_34 & 2) != 0) && (param_1->f_1c != 0))
        {
            *out_eax = ((uint32_t)sqMemFree(-24, param_1->f_1c, (uintptr_t)(&g_103bf324), 0x56, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_1c = 0;
        }
        if (((param_1->f_34 & 4) != 0) && (param_1->f_14 != 0))
        {
            *out_eax = ((uint32_t)sqMemFree(-24, param_1->f_14, (uintptr_t)(&g_103bf324), 0x58, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_14 = 0;
        }
        if (((param_1->f_34 & 8) != 0) && (param_1->f_24 != 0))
        {
            *out_eax = ((uint32_t)sqMemFree(-24, param_1->f_24, (uintptr_t)(&g_103bf324), 0x5a, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_24 = 0;
        }
        if (((param_1->f_34 & 0x10) != 0) && (param_1->f_20 != 0))
        {
            *out_eax = ((uint32_t)sqMemFree(-24, param_1->f_20, (uintptr_t)(&g_103bf324), 0x5c, 0u, out_eax, &pnx_callee_ecx, out_edx));
            param_1->f_20 = 0;
        }
        param_1->f_1c = 0;
        param_1->f_18 = 0;
        param_1->f_24 = 0;
        param_1->f_20 = 0;
        param_1->f_28 = 0;
        param_1->f_2c = 0;
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape_b(a0, a1, a2, a3, a4, a5) (XI_SP(a1) SqdfShape_in_file_sqdfShape_b((struct o_102aef20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
