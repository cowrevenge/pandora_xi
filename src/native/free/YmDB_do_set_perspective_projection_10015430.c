/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015430 */
#define XI_TYPED
#include "YmDB_do_set_perspective_projection_10015430.h"

/* not converted yet: YmDB_set_perspective_projection */
#ifdef XI_JUDGE32
#include "YmDB_set_perspective_projection_10015490.h"
#ifdef XI_STACK
#define YmDB_set_perspective_projection(sp, a0, a1, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(YmDB_set_perspective_projection)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmDB_set_perspective_projection(sp, a0, a1, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(YmDB_set_perspective_projection)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmDB_set_perspective_projection(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmDB_set_perspective_projection(sp, ...) (YmDB_set_perspective_projection)(__VA_ARGS__)
#endif
void YmDB_do_set_perspective_projection(struct o_10015430_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t param_10, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_edx = param_3;
    param_1->f_2f4 = param_2;
    param_1->f_2e4 = param_3;
    param_1->f_2e8 = param_4;
    param_1->f_2d8 = param_8;
    param_1->f_2d4 = param_7;
    param_1->f_2e0 = param_10;
    param_1->f_2dc = param_9;
    ((uint32_t)YmDB_set_perspective_projection(-4, (uintptr_t)param_1, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx));
    return;
}

#undef YmDB_set_perspective_projection

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_do_set_perspective_projection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) YmDB_do_set_perspective_projection((struct o_10015430_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
