/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c9b0 */
#define XI_TYPED
#include "OcclusionMng_Prepare_1006c9b0.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"

uint32_t OcclusionMng_Prepare(struct o_1006c9b0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005720_v4 ***)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005720_v4 **l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1006b3b0_v31 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10005720_v4 **t3;
    uintptr_t t4;
    struct o_10005720_v4 **t5;
    struct o_102634d0_v53 **t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_esi;
    if (g_1047c004->f_c != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_1047c004->f_c;
        ecx = g_1047c004;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-44) CMoOcclusionMng_OcclusionMng_CreateTarget(0u, (struct o_1006c220_1 *)ecx, (*out_edx), reg_esi, (struct o_1006c220_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        }
        t1 = (*out_edx);
        edx = t1;
    }
    if (self->a_4[0] == 0)
    {
        l_2c.f_0 = (uintptr_t)(&l_24);
        l_30.f_0 = 0u;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_194;
        l_34.f_0 = t2;
        XI_CALL_AT(-40, (uintptr_t)(*((struct o_100035b0_v27 **)t2))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100035b0_v27 **)t2)), (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)(&l_24));
        l_2c.f_0 = (uintptr_t)(&l_20);
        t3 = l_24;
        l_30.f_0 = (uintptr_t)t3;
        *out_edx = (uintptr_t)(&l_20);
        XI_CALL_AT(-40, (uintptr_t)(*t3)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*t3), (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)(&l_20));
        t4 = (*out_edx);
        t5 = l_24;
        l_2c.f_0 = (uintptr_t)t5;
        XI_CALL_AT(-40, (uintptr_t)(*t5)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t5), (uintptr_t)0u, 1u, (uintptr_t)t5);
        t6 = g_1047c004->f_18;
        t7 = (uintptr_t)g_1047c004;
        t8 = (uintptr_t)g_1047c004->f_18;
        self->a_4[0] = (uintptr_t)t6;
        if (t8 == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
            l_2c.f_0 = (uintptr_t)((struct o_102634d0_v53 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-40, (uintptr_t)(*((struct o_102634d0_v53 **)eax))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102634d0_v53 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_102634d0_v53 **)eax));
            t9 = (*out_edx);
            edx = t9;
        }
        self->f_0 = (uint16_t)0u;
    }
    *out_edx = edx;
    return reg_eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define OcclusionMng_Prepare(a0, a1, a2, a3, a4) (XI_SP(a3) OcclusionMng_Prepare((struct o_1006c9b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
