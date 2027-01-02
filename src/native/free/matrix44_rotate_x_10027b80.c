/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027b80 */
#define XI_TYPED
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_set_identity_100279b0.h"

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
uint32_t matrix44_rotate_x(void *self, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10003890_v407 l_40;
#endif
    double d1;
    double d2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = (uintptr_t)self;
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x4));
    (matrix44_set_identity(&l_40), 0u);
    t3 = (*out_edx);
    ((struct o_10005a40_v6653 *)&l_40.f_14)->f_0 = (float)((float)((double)((float)d1)));
    ((struct o_10005a40_v6653 *)&l_40.f_18)->f_0 = (float)((float)((double)((float)d2)));
    ((struct o_10005a40_v6653 *)&l_40.f_24)->f_0 = (float)((float)((double)((float)(-d2))));
    l_44.f_0 = (uintptr_t)(&l_40);
    ((struct o_10005a40_v6653 *)&l_40.f_28)->f_0 = (float)((float)((double)((float)d1)));
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t3;
    t4 = ((uint32_t)KzObject_fn_10027d10(-72, t3, (uintptr_t)(&l_40), 0u, 0u, 0u, pnx_st, pnx_top, 0u, out_eax, out_edx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define matrix44_rotate_x(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) matrix44_rotate_x((void *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
