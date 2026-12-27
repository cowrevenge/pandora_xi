/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029e50 */
#define XI_TYPED
#include "KzOSM_fn_10029e50_10029e50.h"

/* not converted yet: KzOSM_fn_1002a0c0 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#ifdef XI_STACK
#define KzOSM_fn_1002a0c0(sp, a0, a1, a3) (KzOSM_fn_1002a0c0)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define KzOSM_fn_1002a0c0(sp, a0, a1, a3) (KzOSM_fn_1002a0c0)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void KzOSM_fn_1002a0c0(uintptr_t, uintptr_t, uintptr_t *);
#define KzOSM_fn_1002a0c0(sp, ...) (KzOSM_fn_1002a0c0)(__VA_ARGS__)
#endif
/* not converted yet: KzObject_GetColliObjPos */
#ifdef XI_JUDGE32
#include "KzObject_GetColliObjPos_100342a0.h"
#ifdef XI_STACK
#define KzObject_GetColliObjPos(sp, a0, a1, a3, a4, a5) (KzObject_GetColliObjPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KzObject_GetColliObjPos(sp, a0, a1, a3, a4, a5) (KzObject_GetColliObjPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KzObject_GetColliObjPos(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_GetColliObjPos(sp, ...) (KzObject_GetColliObjPos)(__VA_ARGS__)
#endif
void KzOSM_fn_10029e50(struct o_10029e50_0 *param_1, uintptr_t param_2, struct o_10029d30_v14 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_c = param_2;
    (KzObject_GetColliObjPos(-4, (uintptr_t)((struct o_10029e50_4 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    (KzOSM_fn_1002a0c0(-4, (uintptr_t)in_esi, (*out_edx), &pnx_callee_edx), 0u);
    return;
}

#undef KzOSM_fn_1002a0c0
#undef KzObject_GetColliObjPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029e50(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzOSM_fn_10029e50((struct o_10029e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10029d30_v14 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
