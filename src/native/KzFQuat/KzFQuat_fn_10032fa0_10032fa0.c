/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032fa0 */
#define XI_TYPED
#include "KzFQuat_fn_10032fa0_10032fa0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
void KzFQuat_fn_10032fa0(struct x_KzFQuat *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10034330_v9 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10034330_v9 l_40;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    l_44.f_0 = in_esi;
    *out_edx = in_edx;
    (MathVector_ReturnThis((uintptr_t)(&l_40), out_eax), (uint32_t)(*out_eax));
    t1 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t1;
    t2 = (BoneShadow_FromQuat((struct o_10032a80_0 *)self, (struct o_10032fe0_1 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&l_40);
    *out_edx = t3;
    t4 = ((uint32_t)KzObject_fn_10027d10(-76, arg1, (uintptr_t)(&l_40), 0u, 0u, in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx));
    t5 = (uint32_t)(*out_edx);
    (MathVector_Nop(), 0u);
    return;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_fn_10032fa0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KzFQuat_fn_10032fa0((struct x_KzFQuat *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
