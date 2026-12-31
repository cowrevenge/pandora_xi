/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269410 */
#define XI_TYPED
#include "CCmdQueue_Remove_10269410.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

/* not converted yet: CBaseList_RemoveI */
#ifdef XI_JUDGE32
#include "CBaseList_RemoveI_10269c30.h"
#ifdef XI_STACK
#define CBaseList_RemoveI(sp, a0, a1) ((uintptr_t)(uint32_t)(CBaseList_RemoveI)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CBaseList_RemoveI(sp, a0, a1) ((uintptr_t)(uint32_t)(CBaseList_RemoveI)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CBaseList_RemoveI(uintptr_t, uintptr_t);
#define CBaseList_RemoveI(sp, ...) (CBaseList_RemoveI)(__VA_ARGS__)
#endif
uint32_t CCmdQueue_Remove(struct o_10269410_0 *self, struct o_10269410_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10269410_v53 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    struct o_10269410_v53 *l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10328018;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_1c = in_ebx;
    l_20 = in_ebp;
    l_24 = in_esi;
    l_28 = in_edi;
    l_2c = (uintptr_t)(&self->p_8);
    l_10 = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    XI_CALL_AT(48, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_8));
    t2 = (uint32_t)(*out_edx);
    l_4 = 0u;
    l_14 = 0u;
    if (arg1->f_30 != 0u)
    {
        edx = t2;
        esi = (uintptr_t)(&self->f_38);
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)(&self->f_20);
    }
    l_18 = ((struct o_10269410_v12 *)esi)->f_0;
    if (((struct o_10269410_v12 *)esi)->f_0 == 0)
    {
        eax = (uintptr_t)((struct o_10269410_v12 *)esi)->f_0;
        ecx = 0u;
        goto L_10269490;
    }
    eax = (uintptr_t)((struct o_10269410_v12 *)esi)->f_0;
    loc_18 = (uintptr_t)((struct o_10269410_v12 *)esi)->f_0;
L_10269461:;
    l_2c = (uintptr_t)((struct o_10269320_v161 *)eax);
    *out_ecx = (uintptr_t)((struct o_10269410_v12 *)esi);
    *out_edx = (uint32_t)edx;
    t3 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269320_v161 *)eax), out_eax), (*out_eax));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == (uintptr_t)arg1)
    {
        ecx = t4;
        edx = t5;
        goto L_10269488;
    }
    edx = t5;
    l_2c = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)((struct o_10269410_v12 *)esi);
    *out_edx = (uint32_t)edx;
    (CBaseList_GetNextI((struct o_10269b20_v4 **)(&l_18), out_eax), (*out_eax));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (l_18 != 0)
    {
        eax = (uintptr_t)l_18;
        edx = t7;
        goto L_10269461;
    }
    eax = (uintptr_t)l_18;
    ecx = t6;
    edx = t7;
    esi = 0x80040216u;
L_102694b4:;
    l_2c = (uintptr_t)(&self->p_8);
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->p_8));
    t14 = (*out_edx);
    t15 = l_c;
    t16 = l_1c;
    t17 = l_20;
    t18 = l_24;
    t19 = l_28;
    *in_fs_base = t15;
    *out_ebx = t16;
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = t17;
    *out_edx = t14;
    return (uint32_t)esi;
L_10269488:;
    if (l_18 != 0)
    {
        eax = (uintptr_t)l_18;
        goto L_10269497;
    }
    eax = (uintptr_t)l_18;
L_10269490:;
    esi = 0x80040216u;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    goto L_102694b4;
L_10269497:;
    l_2c = (uintptr_t)((struct o_10269410_v53 *)eax);
    *out_edx = (uint32_t)edx;
    CBaseList_RemoveI(-48, (uintptr_t)((struct o_10269410_v12 *)esi), (uintptr_t)((struct o_10269410_v53 *)eax));
    t8 = (uint32_t)(*out_edx);
    l_2c = (uintptr_t)(&arg1->f_c);
    *out_eax = (uintptr_t)(&arg1->f_c);
    *out_edx = t8;
    t9 = XI_CALL_AT(-40, (uintptr_t)arg1->f_c->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_c, (uintptr_t)(&arg1->f_c));
    t10 = (*out_edx);
    t11 = (XI_AT(-44) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)self, t10, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = l_14;
    goto L_102694b4;
    return (uint32_t)eax;
}

#undef CBaseList_RemoveI
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_Remove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) CCmdQueue_Remove((struct o_10269410_0 *)(uintptr_t)(a0), (struct o_10269410_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
