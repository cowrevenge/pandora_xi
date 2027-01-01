/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5680 */
#define XI_TYPED
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

/* not converted yet: YkMyroom_YkMyroom_DrawCursor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"
#ifdef XI_STACK
#define YkMyroom_YkMyroom_DrawCursor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, ...) (YkMyroom_YkMyroom_DrawCursor)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define YkMyroom_YkMyroom_DrawCursor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, ...) (YkMyroom_YkMyroom_DrawCursor)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void YkMyroom_YkMyroom_DrawCursor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YkMyroom_YkMyroom_DrawCursor(sp, ...) (YkMyroom_YkMyroom_DrawCursor)(__VA_ARGS__)
#endif
void YkMyroom_fn_101d5680(struct o_101d5680_0 *param_1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    void *ecx;
    uint32_t edx;
    struct o_10014390_v530 **t1;
    void *t2;
    uint32_t t3;
    if (((uint32_t)((int16_t)param_1->f_1c)) == 1u)
    {
        eax = ((uint32_t)((int16_t)param_1->f_1c)) - 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)param_1, &pnx_callee_eax), ((struct o_10014390_v530 **)pnx_callee_eax));
        }
        t2 = ((void *)(*out_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        {
            pnx_callee_eax = reg_eax;
            (YkMyroom_YkMyroom_DrawCursor(-8, 0x0u, (uintptr_t)ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_esi, (uintptr_t)((struct o_10014390_v530 **)eax), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_10014390_v530 **)eax)), pnx_callee_eax);
        }
    }
    return;
}

#undef YkMyroom_YkMyroom_DrawCursor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d5680(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkMyroom_fn_101d5680((struct o_101d5680_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
