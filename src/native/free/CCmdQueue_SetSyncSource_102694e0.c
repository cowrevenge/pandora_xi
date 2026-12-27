/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102694e0 */
#define XI_TYPED
#include "CCmdQueue_SetSyncSource_102694e0.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_SetSyncSource(struct o_102694e0_0 *self, struct o_1025cd50_v1 **arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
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
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10328038;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_ebp;
    l_18 = in_esi;
    l_1c = in_edi;
    l_20 = (uintptr_t)(&self->p_8);
    l_10 = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    XI_CALL_AT(40, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_8));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (arg1 == 0)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_20 = (uintptr_t)arg1;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-28, (uintptr_t)(*arg1)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)ecx), (uintptr_t)arg1);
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
            l_20 = ecx;
            l_24 = (uintptr_t)((struct o_10263550_v2 **)eax);
            *out_edx = (uintptr_t)(*((struct o_10263550_v2 **)eax));
            t5 = *((struct o_10263550_v2 **)eax);
            XI_CALL_AT(-28, (uintptr_t)t5->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)((struct o_10263550_v2 **)eax), (uintptr_t)ecx);
            t6 = (*out_edx);
            self->f_54 = 0u;
            edx = t6;
        }
        t7 = self->f_60;
        l_20 = (uintptr_t)t7;
        *out_eax = (uintptr_t)t7;
        *out_edx = edx;
        t8 = XI_CALL_AT(-28, (uintptr_t)(*t7)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*t7), (uintptr_t)t7);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    self->f_60 = (struct o_10263550_v2 **)arg1;
    *out_eax = eax;
    t10 = (uint32_t)((uint32_t)((XI_AT(-32) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)self, edx, out_ecx, out_edx)), 0u));
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_20 = (uintptr_t)(&self->p_8);
    *out_edx = t12;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)(&self->p_8));
    t13 = (*out_edx);
    t14 = l_c;
    *in_fs_base = t14;
    *out_edx = t13;
    return 0u;
    return (uint32_t)eax;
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
#define CCmdQueue_SetSyncSource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CCmdQueue_SetSyncSource((struct o_102694e0_0 *)(uintptr_t)(a0), (struct o_1025cd50_v1 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
