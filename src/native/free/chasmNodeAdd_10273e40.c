/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273e40 */
#define XI_TYPED
#include "chasmNodeAdd_10273e40.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void chasmNodeAdd(struct o_10273e40_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10273e40_t3 *t3;
    uint32_t t4;
    if (param_2 != 0xffffffffu)
    {
        eax = param_2;
    }
    else
    {
        eax = param_1->f_8;
    }
    if (((int32_t)((uint32_t)eax)) < ((int32_t)param_1->f_c))
    {
        goto L_10273e66;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)param_1;
    t1 = sq_debug_printf(-8, (uintptr_t)(&g_103b26a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b26a4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10273e66:;
    t3 = param_1->f_10;
    *(uint32_t *)((unsigned char *)t3 + 4 + ((int32_t)((uint32_t)eax)) * 12) = param_3;
    *(uint32_t *)((unsigned char *)t3 + 8 + ((int32_t)((uint32_t)eax)) * 12) = param_4;
    t4 = (*(uint32_t *)((unsigned char *)t3 + ((int32_t)((uint32_t)eax)) * 12)) | 2u;
    *(uint32_t *)((unsigned char *)t3 + ((int32_t)((uint32_t)eax)) * 12) = t4;
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)param_1->f_8))
    {
        ecx = param_1->f_8;
        param_1->f_8 = (uint32_t)(ecx + 1u);
    }
    reg_esi = in_esi;
    *out_edx = (uintptr_t)param_1;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmNodeAdd(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) chasmNodeAdd((struct o_10273e40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
