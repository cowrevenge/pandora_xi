/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c140 */
#define XI_TYPED
#include "CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140.h"
#include "CAcc_ctor_1000cfb0.h"

uintptr_t CMoOcclusionMng_CMoOcclusionMng_ctor(struct o_1006c140_0 *self, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005720_v4 ***)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005720_v4 **l_24;
    struct o_n21801 l_20;
#endif
    uintptr_t t1;
    struct o_10005720_v4 **t2;
    uintptr_t t3;
    struct o_10005720_v4 **t4;
    uint32_t t5;
    uintptr_t t6;
    l_28.f_0 = in_esi;
    self->f_0 = (uintptr_t)c_103299f0;
    CAcc_ctor((struct o_1000cfb0_0 *)(&self->a_4[1]));
    self->f_0 = (uintptr_t)c_1032c1a0;
    l_2c.f_0 = (uintptr_t)(&l_24);
    l_30.f_0 = 0u;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_194;
    l_34.f_0 = t1;
    XI_CALL_AT(-40, (uintptr_t)(*((struct o_100035b0_v27 **)t1))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100035b0_v27 **)t1)), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)(&l_24));
    l_2c.f_0 = (uintptr_t)(&l_20);
    t2 = l_24;
    l_30.f_0 = (uintptr_t)t2;
    *out_edx = (uintptr_t)(&l_20);
    XI_CALL_AT(-40, (uintptr_t)(*t2)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*t2), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&l_20));
    t3 = (*out_edx);
    t4 = l_24;
    l_2c.f_0 = (uintptr_t)t4;
    XI_CALL_AT(-40, (uintptr_t)(*t4)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t4), (uintptr_t)0u, 1u, (uintptr_t)t4);
    l_2c.f_0 = (uintptr_t)(&self->f_18);
    l_30.f_0 = 1u;
    l_34.f_0 = 0u;
    t5 = l_20.f_0;
    l_38.f_0 = t5;
    l_3c.f_0 = 0x10u;
    l_40.f_0 = 0x10u;
    t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_44.f_0 = t6;
    XI_CALL_AT(-40, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 7u, (uintptr_t)t6, (uintptr_t)0x10u, (uintptr_t)0x10u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&self->f_18));
    return (uintptr_t)self;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOcclusionMng_CMoOcclusionMng_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMoOcclusionMng_CMoOcclusionMng_ctor((struct o_1006c140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
