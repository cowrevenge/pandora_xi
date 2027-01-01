/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b6a0 */
#define XI_TYPED
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "CYyModel_AppendBase_1002b630.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: KzOSM_fn_10029d30 */
#ifdef XI_JUDGE32
#include "KzOSM_fn_10029d30_10029d30.h"
#ifdef XI_STACK
#define KzOSM_fn_10029d30(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(KzOSM_fn_10029d30)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define KzOSM_fn_10029d30(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(KzOSM_fn_10029d30)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t KzOSM_fn_10029d30(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzOSM_fn_10029d30(sp, ...) (KzOSM_fn_10029d30)(__VA_ARGS__)
#endif
struct o_10029d30_v14 *CYyModel_CreateModelBase(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1002b6a0_v3 *t1;
    uintptr_t t2;
    struct o_10029d30_v14 *t3;
    struct o_10029d30_v14 *t4;
    *out_edx = in_edx;
    t1 = ((struct o_1002b6a0_v3 *)(XI_AT(-12) Mem_AllocDefault(0xc8u, (*out_edx), &reg_ecx, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1002b6c1;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_1002b6a0_v3 *)eax);
    t3 = ((struct o_10029d30_v14 *)KzOSM_fn_10029d30(-8, (uintptr_t)((struct o_1002b6a0_v3 *)eax), (*out_edx), &pnx_callee_eax, out_edx));
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        edx = (uintptr_t)t3;
        goto L_1002b6c5;
    }
L_1002b6c1:;
    return 0;
L_1002b6c5:;
    *out_edx = (uintptr_t)((struct o_10029d30_v14 *)edx);
    {
        reg_ecx = (uintptr_t)self;
        CYyModel_AppendBase((uintptr_t)((struct o_10029d30_v14 *)edx), (*out_eax), &reg_ecx, out_edx);
    }
    t4 = ((struct o_10029d30_v14 *)(*out_edx));
    return t4;
}

#undef KzOSM_fn_10029d30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_CreateModelBase(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CYyModel_CreateModelBase((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
