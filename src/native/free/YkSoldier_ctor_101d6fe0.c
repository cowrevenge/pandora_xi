/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6fe0 */
#define XI_TYPED
#include "YkSoldier_ctor_101d6fe0.h"

/* not converted yet: YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1 */
#ifdef XI_JUDGE32
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_101d6e70.h"
#define YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1)((a0), (struct YkSoldier *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkSoldier_ctor(uintptr_t *param_1, uint32_t param_2, struct x_KzFQuat *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    *param_1 = (uintptr_t)c_103385d0;
    ((uint32_t)YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(0x0u, 0u, (uintptr_t)param_1, param_2, *out_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_ctor(a0, a1, a2, a3, a4, a5, a6, a7) YkSoldier_ctor((uintptr_t *)(uintptr_t)(a0), (a1), (struct x_KzFQuat *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
