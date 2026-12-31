/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf030 */
#define XI_TYPED
#include "CXiSkeletonActor_SetAttack_SchStatus_100cf030.h"

/* not converted yet: CXiSchStatus_fn_1018ca20 */
#ifdef XI_JUDGE32
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#ifdef XI_STACK
#define CXiSchStatus_fn_1018ca20(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CXiSchStatus_fn_1018ca20)((struct CXiSchStatus *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CXiSchStatus_fn_1018ca20(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CXiSchStatus_fn_1018ca20)((struct CXiSchStatus *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CXiSchStatus_fn_1018ca20(uintptr_t, uintptr_t, uintptr_t *);
#define CXiSchStatus_fn_1018ca20(sp, ...) (CXiSchStatus_fn_1018ca20)(__VA_ARGS__)
#endif
uintptr_t CXiSkeletonActor_SetAttack_SchStatus(struct o_1008b060_v22 **self, struct o_100cf030_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    struct o_1008b060_v22 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_eax = (uintptr_t)arg1->f_c;
    *out_edx = in_edx;
    t1 = (uintptr_t)arg1->f_c;
    t2 = *self;
    t3 = arg1->f_c->f_10;
    t4 = CXiSchStatus_fn_1018ca20(-20, (uintptr_t)arg1, 0u, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = XI_CALL_AT(0, (uintptr_t)t2->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t3, (uintptr_t)t4, (uintptr_t)arg1);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}

#undef CXiSchStatus_fn_1018ca20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetAttack_SchStatus(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CXiSkeletonActor_SetAttack_SchStatus((struct o_1008b060_v22 **)(uintptr_t)(a0), (struct o_100cf030_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
