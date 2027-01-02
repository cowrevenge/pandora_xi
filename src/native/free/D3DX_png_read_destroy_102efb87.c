/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102efb87 */
#define XI_TYPED
#include "D3DX_png_read_destroy_102efb87.h"
#include "D3DX_inflateEnd_102f6ffe.h"
#include "D3DX_png_free_102f766d.h"
#include "D3DX_png_info_destroy_102f2146.h"

void D3DX_png_read_destroy(void *self, struct o_102efb87_1 *arg1, struct o_10001520_v178 *arg3, uintptr_t in_df, struct o_102efb87_4 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(void **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-68)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    void *l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10001520_v178 l_44;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10001520_v178 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_102efb87_4 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_102efb87_4 *t27;
    void *t28;
    uint32_t t29;
    uintptr_t t3;
    void *t30;
    struct o_102efb87_4 *t31;
    uint32_t t32;
    void *t33;
    uint32_t t34;
    uint32_t t35;
    void *t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_102efb87_4 *t4;
    struct o_102efb87_4 *t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (((struct o_10001520_v178 *)arg_0x8) == 0)
    {
        eax = (uintptr_t)in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_10001520_v178 *)arg_0x8);
        l_54 = (void *)t1;
        l_58.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)in_eax;
        *out_edx = in_edx;
        t2 = ((struct o_102efb87_4 *)D3DX_png_info_destroy((uintptr_t)arg1, t1, (*out_edx), out_ecx));
        t3 = (*out_edx);
        eax = (uintptr_t)t2;
        ecx = (uintptr_t)l_54;
        edx = t3;
    }
    if (arg3 != 0)
    {
        l_54 = (void *)arg3;
        l_58.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((struct o_102efb87_4 *)D3DX_png_info_destroy((uintptr_t)arg1, arg3, (*out_edx), out_ecx));
        t5 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = (uintptr_t)arg3;
        edx = t5;
    }
    t6 = arg1->f_9c;
    l_54 = t6;
    l_58.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)((struct o_102efb87_4 *)eax);
    t7 = (uint32_t)(XI_AT(-92) D3DX_png_free((uintptr_t)arg1, (uintptr_t)t6, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = arg1->f_dc;
    l_5c.f_0 = t10;
    l_60.f_0 = (uintptr_t)arg1;
    t11 = (uint32_t)(XI_AT(-100) D3DX_png_free((uintptr_t)arg1, t10, (*out_eax), t8, t9, &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = arg1->f_d8;
    l_64.f_0 = t14;
    l_68.f_0 = (uintptr_t)arg1;
    t15 = (uint32_t)(XI_AT(-108) D3DX_png_free((uintptr_t)arg1, t14, (*out_eax), t12, t13, &pnx_callee_eax, out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = arg1->f_174;
    l_6c.f_0 = t18;
    l_70.f_0 = (uintptr_t)arg1;
    t19 = (uint32_t)(XI_AT(-116) D3DX_png_free((uintptr_t)arg1, t18, (*out_eax), t16, t17, &pnx_callee_eax, out_ecx, out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    t22 = arg1->f_178;
    l_74.f_0 = t22;
    l_78.f_0 = (uintptr_t)arg1;
    t23 = (uint32_t)(XI_AT(-124) D3DX_png_free((uintptr_t)arg1, t22, (*out_eax), t20, t21, &pnx_callee_eax, out_ecx, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = arg1->f_138;
    l_7c.f_0 = t26;
    l_80.f_0 = (uintptr_t)arg1;
    t27 = ((struct o_102efb87_4 *)(XI_AT(-132) D3DX_png_free((uintptr_t)arg1, t26, (*out_eax), t24, t25, &pnx_callee_eax, out_ecx, out_edx)));
    t28 = ((void *)(*out_ecx));
    t29 = (uint32_t)(*out_edx);
    if ((arg1->f_5d & 0x10u) == 0u)
    {
        eax = (uintptr_t)t27;
        ecx = (uintptr_t)t28;
        edx = t29;
    }
    else
    {
        eax = (uintptr_t)t27;
        ecx = (uintptr_t)t28;
        edx = t29;
        t30 = arg1->f_104;
        l_54 = t30;
        l_58.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)((struct o_102efb87_4 *)eax);
        t31 = ((struct o_102efb87_4 *)(XI_AT(-92) D3DX_png_free((uintptr_t)arg1, (uintptr_t)t30, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx)));
        t32 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t31;
        ecx = (uintptr_t)l_54;
        edx = t32;
    }
    if ((arg1->f_5d & 0x20u) != 0u)
    {
        t33 = arg1->f_15c;
        l_54 = t33;
        l_58.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)((struct o_102efb87_4 *)eax);
        t34 = (uint32_t)(XI_AT(-92) D3DX_png_free((uintptr_t)arg1, (uintptr_t)t33, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
        t35 = (uint32_t)(*out_edx);
        eax = t34;
        ecx = (uintptr_t)l_54;
        edx = t35;
    }
    if (arg1->f_144 != 0)
    {
        l_54 = (void *)(intptr_t)8u;
        if (((int32_t)(1u << ((8u - arg1->f_12c) & 0x1fu))) <= 0)
        {
            ecx = 8u - arg1->f_12c;
            goto L_102efc58;
        }
        ecx = 8u - arg1->f_12c;
        esi = 1u << ((8u - arg1->f_12c) & 0x1fu);
        edi = 0u;
    L_102efc42:;
        t36 = arg1->f_144->a_0[(int32_t)((uint32_t)edi)];
        l_54 = t36;
        l_58.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1->f_144;
        t37 = (uintptr_t)arg1->f_144;
        t38 = (uint32_t)(XI_AT(-92) D3DX_png_free((uintptr_t)arg1, (uintptr_t)t36, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
        t39 = (uint32_t)(*out_edx);
        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)((uint32_t)esi)))
        {
            ecx = (uintptr_t)l_54;
            edx = t39;
            edi = ((uint32_t)edi) + 1u;
            goto L_102efc42;
        }
        eax = t38;
        ecx = (uintptr_t)l_54;
        edx = t39;
    L_102efc58:;
        t40 = arg1->f_144;
        l_54 = (void *)t40;
        l_58.f_0 = (uintptr_t)arg1;
        (XI_AT(-92) D3DX_png_free((uintptr_t)arg1, (uintptr_t)t40, (uintptr_t)((struct o_102efb87_4 *)(*out_eax)), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
        t41 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)l_54;
        edx = t41;
    }
    l_54 = (void *)(&arg1->a_64[0]);
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_102efb87_4 *)(*out_eax));
        (XI_AT(-88) D3DX_inflateEnd(0u, ((void *)ecx), (struct o_102f6ffe_2 *)(&arg1->a_64[0]), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    l_54 = (void *)(intptr_t)0x10u;
    l_54 = (void *)(intptr_t)0x67u;
    t42 = arg1->f_48;
    t43 = arg1->f_40;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&l_44);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t44 = arg1->f_44;
    arg_0x8 = t42;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0x67u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_54 = (void *)(intptr_t)0x10u;
    t45 = (uint32_t)arg_0x8;
    arg1->f_44 = t44;
    esi = (uintptr_t)(&l_44);
    edi = (uintptr_t)arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t46 = l_4c.f_0;
    t47 = l_50.f_0;
    arg1->f_40 = t43;
    arg1->f_48 = t45;
    *out_ebx = l_48.f_0;
    *out_esi = t46;
    *out_edi = t47;
    *out_ebp = l_4.f_0;
    *out_edx = t43;
    return;
}

#undef l_4
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) D3DX_png_read_destroy((void *)(uintptr_t)(a0), (struct o_102efb87_1 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_102efb87_4 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
