/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265e80 */
#define XI_TYPED
#include "CMsgThread_dtor_10265e80.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "CGenericList_dtor_10269ac0.h"
#include "operator_delete_10311bf0.h"

uint32_t CMsgThread_dtor(struct o_10265e80_0 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10269b20_v4 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_10269b20_v4 *l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10265e80_v20 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327e26;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_18 = in_ebx;
    l_1c = in_esi;
    l_20 = in_edi;
    l_10 = (uintptr_t)self;
    l_4 = 1u;
    if (self->f_8 == 0u)
    {
        edx = in_edx;
        ebx = g_10329104;
        loc_c = t1;
    }
    else
    {
        eax = self->f_8;
        ebx = g_10329104;
        loc_c = t1;
        l_24 = 0xffffffffu;
        l_28 = (uint32_t)eax;
        *out_edx = in_edx;
        XI_CALL_AT(44, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)((uint32_t)eax), (uintptr_t)0xffffffffu);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        t4 = self->f_8;
        l_24 = t4;
        *out_edx = t3;
        XI_CALL_AT(44, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t4);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    t6 = self->f_c;
    l_14 = (struct o_10269b20_v4 *)t6;
    if (self->f_c == 0)
    {
        eax = (uintptr_t)t6;
        goto L_10265ef0;
    }
    loc_14 = (uintptr_t)t6;
L_10265ed3:;
    l_24 = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)(&self->f_c);
    *out_edx = (uint32_t)edx;
    t7 = (CBaseList_GetNextI(&l_14, out_eax), (*out_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_24 = t7;
    *out_edx = t9;
    (XI_AT(-40) operator_delete(t7, out_eax, out_ecx));
    t10 = (uint32_t)(*out_edx);
    if (l_14 != 0)
    {
        edx = t10;
        goto L_10265ed3;
    }
    eax = (uintptr_t)l_14;
    edx = t10;
L_10265ef0:;
    *out_edx = (uint32_t)edx;
    ((XI_AT(-36) CBaseList_RemoveAll((struct o_10269b20_0 *)(&self->f_c), eax, out_ecx, &pnx_callee_edi, out_edx)), 0u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (self->f_3c == 0u)
    {
        eax = self->f_3c;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = self->f_3c;
        ecx = t11;
        edx = t12;
        l_24 = eax;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t13 = XI_CALL_AT(-32, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    l_24 = (uintptr_t)(&self->p_24);
    *out_eax = eax;
    *out_edx = edx;
    t16 = XI_CALL_AT(-32, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->p_24));
    t17 = (uint32_t)(*out_edx);
    l_4 = 0xffffffffu;
    *out_edx = t17;
    t18 = ((XI_AT(-36) CGenericList_dtor((struct o_10269ac0_0 *)(&self->f_c), edx, 0u, 0, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t19 = (uint32_t)(*out_edx);
    t20 = l_c;
    t21 = l_18;
    t22 = l_1c;
    t23 = l_20;
    *in_fs_base = t20;
    *out_ebx = t21;
    *out_esi = t22;
    *out_edi = t23;
    *out_edx = t19;
    return t18;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) CMsgThread_dtor((struct o_10265e80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
