/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027a60 */
#define XI_TYPED
#include "Mat4_PostScale_10027a60.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, ...);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uint32_t Mat4_PostScale(void *self, struct o_1000f790_1 *arg1, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100279b0_0 *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_44;
    struct o_100279b0_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = (uintptr_t)self;
    (matrix44_set_identity(&l_40), 0u);
    t1 = (*out_edx);
    l_40.f_0 = arg1->f_0;
    t2 = arg1->f_4;
    *(&l_40.f_14) = t2;
    t3 = arg1->f_8;
    *(&l_40.f_28) = t3;
    t4 = arg1->f_c;
    *(&l_40.f_3c) = t4;
    l_44 = (uintptr_t)(&l_40);
    return ((uint32_t)KzObject_fn_10027d10(-72, t1, (uintptr_t)(&l_40), 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_edx, (uintptr_t)(&l_40)));
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_PostScale(a0, a1, a2, a3) (XI_SP(a2) Mat4_PostScale((void *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
