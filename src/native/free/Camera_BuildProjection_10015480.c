/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015480 */
#define XI_TYPED
#include "Camera_BuildProjection_10015480.h"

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
uintptr_t Camera_BuildProjection(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return YmDB_set_perspective_projection(0, g_104568fc, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
}

#undef YmDB_set_perspective_projection

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_BuildProjection(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Camera_BuildProjection((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
