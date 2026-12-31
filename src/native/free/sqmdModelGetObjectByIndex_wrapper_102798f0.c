/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102798f0 */
#define XI_TYPED
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"

/* not converted yet: sqmdModelGetObjectByIndex */
#ifdef XI_JUDGE32
#include "sqmdModelGetObjectByIndex_10279730.h"
#ifdef XI_STACK
#define sqmdModelGetObjectByIndex(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(sqmdModelGetObjectByIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqmdModelGetObjectByIndex(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(sqmdModelGetObjectByIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqmdModelGetObjectByIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelGetObjectByIndex(sp, ...) (sqmdModelGetObjectByIndex)(__VA_ARGS__)
#endif
void sqmdModelGetObjectByIndex_wrapper(struct o_10279850_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uintptr_t)((struct o_1024f920_v104 *)sqmdModelGetObjectByIndex(-16, (uintptr_t)((struct o_10279850_0 *)(*out_ecx)), (uintptr_t)((struct o_10279850_0 *)(*out_ecx)), 5u, (*out_eax), param_2, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

#undef sqmdModelGetObjectByIndex

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelGetObjectByIndex_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqmdModelGetObjectByIndex_wrapper((struct o_10279850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
