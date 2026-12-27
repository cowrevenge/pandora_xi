/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e0f0 */
#define XI_TYPED
#include "Chn_ReleaseIfSet_1027e0f0.h"

/* not converted yet: SqMatrixConnect_ReleaseConnection */
#ifdef XI_JUDGE32
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#ifdef XI_STACK
#define SqMatrixConnect_ReleaseConnection(sp, a0, a1, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(SqMatrixConnect_ReleaseConnection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define SqMatrixConnect_ReleaseConnection(sp, a0, a1, a3, a4, a5, a6, ...) ((uintptr_t)(uint32_t)(SqMatrixConnect_ReleaseConnection)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t SqMatrixConnect_ReleaseConnection(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SqMatrixConnect_ReleaseConnection(sp, ...) (SqMatrixConnect_ReleaseConnection)(__VA_ARGS__)
#endif
uint32_t Chn_ReleaseIfSet(struct o_1027e0f0_0 *param_1, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    if (param_1->f_1c == 0)
    {
        return 0;
    }
    return ((uint32_t)SqMatrixConnect_ReleaseConnection(0, (*out_ecx), 0u, arg_0x4, out_eax, &pnx_callee_ecx, out_edx, arg_0x4));
    return 1;
    return 0;
    return 0u;
}

#undef SqMatrixConnect_ReleaseConnection

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_ReleaseIfSet(a0, a1, a2, a3, a4, a5) (XI_SP(a1) Chn_ReleaseIfSet((struct o_1027e0f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
