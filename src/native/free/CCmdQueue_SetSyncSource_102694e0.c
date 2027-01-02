/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102694e0 */
#define XI_TYPED
#include "CCmdQueue_SetSyncSource_102694e0.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_SetSyncSource(struct o_102694e0_0 *self, struct o_101bc8e0_v3 **arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10263550_v2 *t5;
    uintptr_t t6;
    struct o_10263550_v2 **t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10328038;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&self->a_0[2]);
    l_10.f_0 = (uintptr_t)(&self->a_0[2]);
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[2]));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (arg1 == 0)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_20.f_0 = (uintptr_t)arg1;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-28, (uintptr_t)(*arg1)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    if (self->f_60 == 0)
    {
        eax = (uintptr_t)self->f_60;
    }
    else
    {
        eax = (uintptr_t)self->f_60;
        if (self->f_54 != 0u)
        {
            ecx = self->f_54;
            l_20.f_0 = ecx;
            l_24.f_0 = (uintptr_t)((struct o_10263550_v2 **)eax);
            *out_edx = (uintptr_t)(*((struct o_10263550_v2 **)eax));
            t5 = *((struct o_10263550_v2 **)eax);
            XI_CALL_AT(-28, (uintptr_t)t5->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10263550_v2 **)eax), (uintptr_t)ecx);
            t6 = (*out_edx);
            self->f_54 = 0u;
            edx = t6;
        }
        t7 = self->f_60;
        l_20.f_0 = (uintptr_t)t7;
        *out_eax = (uintptr_t)t7;
        *out_edx = edx;
        t8 = XI_CALL_AT(-28, (uintptr_t)(*t7)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t7), (uintptr_t)0u, 1u, (uintptr_t)t7);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    self->f_60 = (struct o_10263550_v2 **)arg1;
    *out_eax = eax;
    t10 = (XI_AT(-32) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)self, edx, out_ecx, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&self->a_0[2]);
    *out_edx = t12;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[2]));
    t13 = (*out_edx);
    t14 = l_c.f_0;
    in_fs_base->f_0 = t14;
    *out_edx = t13;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_SetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CCmdQueue_SetSyncSource((struct o_102694e0_0 *)(uintptr_t)(a0), (struct o_101bc8e0_v3 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
