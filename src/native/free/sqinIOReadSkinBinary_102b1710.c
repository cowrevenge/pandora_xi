/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b1710 */
#define XI_TYPED
#include "sqinIOReadSkinBinary_102b1710.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "sqIOReadItems_10292420.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: SqinSkin_ResizeItemArray */
#ifdef XI_JUDGE32
#include "SqinSkin_ResizeItemArray_1029a350.h"
#ifdef XI_STACK
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqinSkin_ResizeItemArray(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqinSkin_ResizeItemArray(sp, ...) (SqinSkin_ResizeItemArray)(__VA_ARGS__)
#endif
void sqinIOReadSkinBinary(void *self, struct o_1029abf0_2 *arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    struct o_10010020_4 l_84;
    struct o_10010020_4 l_80;
    struct o_10010020_4 l_7c;
    struct o_10010020_4 l_78;
    struct o_10010020_4 l_74;
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_100013c0_t3 l_60;
    uint32_t l_5c;
    uintptr_t l_58;
    uintptr_t l_54;
    struct x_YmMcb l_50;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_103bf904 *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    if (arg2 != 0)
    {
        goto L_102b1748;
    }
    l_70.f_0 = 0x229u;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        t1 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_7c.f_0 = (uintptr_t)(&g_103bfb10);
    {
        l_78.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-128, (uintptr_t)(&g_103bfb10), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfb10));
    }
    return;
L_102b1748:;
    if (arg_0xc == 2u)
    {
        goto L_102b1778;
    }
    l_70.f_0 = 0x22fu;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        t4 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_7c.f_0 = (uintptr_t)(&g_103b4228);
    {
        l_78.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-128, (uintptr_t)(&g_103b4228), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4228));
    }
    return;
L_102b1778:;
    l_70.f_0 = arg2;
    l_74.f_0 = 0x50u;
    l_78.f_0 = 1u;
    l_7c.f_0 = (uintptr_t)(&l_50);
    {
        l_6c.f_0 = in_edi;
        l_68.f_0 = in_esi;
        l_64.f_0 = in_ebp;
        l_60.f_0 = in_ebx;
        l_5c = l_5c;
        l_58 = l_58;
        l_54 = l_54;
        (XI_AT(-128) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    l_80.f_0 = arg2;
    l_84.f_0 = 1u;
    l_88.f_0 = 4u;
    l_8c.f_0 = (uintptr_t)(&a_8);
    *out_ecx = (uintptr_t)(&a_8);
    {
        l_7c.f_0 = (uintptr_t)(&l_50);
        l_78.f_0 = 1u;
        l_74.f_0 = 0x50u;
        l_70.f_0 = arg2;
        l_6c.f_0 = in_edi;
        l_68.f_0 = in_esi;
        l_64.f_0 = in_ebp;
        (XI_AT(-144) sqIOReadItems((void *)((struct o_10001e70_v187 *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&a_8), 4u, 1u, (*out_edi), t7, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((int32_t)arg2) > 0)
    {
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_102b17d8;
    }
    ecx = (uintptr_t)t8;
    edx = t9;
    l_70.f_0 = 0x238u;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = arg2;
    *out_ecx = ecx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        t10 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t11 = (*out_ecx);
    l_7c.f_0 = arg2;
    l_80.f_0 = (uintptr_t)(&g_103bfae4);
    {
        l_7c.f_0 = arg2;
        sq_debug_printf(-132, (uintptr_t)(&g_103bfae4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfae4));
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_102b17d8:;
    l_70.f_0 = arg2;
    l_74.f_0 = 1u;
    l_78.f_0 = 4u;
    l_7c.f_0 = (uintptr_t)(&l_5c);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c = l_5c;
        l_58 = l_58;
        l_54 = l_54;
        (XI_AT(-128) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&l_5c), 4u, 1u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)l_5c) > 0)
    {
        ecx = t12;
        goto L_102b1820;
    }
    eax = l_5c;
    ecx = t12;
    edx = t13;
    l_70.f_0 = 0x23eu;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        t14 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_edx);
    t16 = l_5c;
    l_7c.f_0 = t16;
    l_80.f_0 = (uintptr_t)(&g_103bfac0);
    {
        l_7c.f_0 = t16;
        sq_debug_printf(-132, (uintptr_t)(&g_103bfac0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfac0));
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_102b1820:;
    l_70.f_0 = arg2;
    l_74.f_0 = (uintptr_t)arg1;
    *out_edx = arg2;
    {
        l_6c.f_0 = l_6c.f_0;
        ((uint32_t)SqinSkin_ResizeItemArray(-120, (uintptr_t)arg1, arg2, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi)));
    }
    t17 = (*out_edx);
    arg_0xc = 0u;
    if (((int32_t)arg2) <= 0)
    {
        goto L_102b19c7;
    }
    edx = t17;
    edi = 0u;
L_102b184a:;
    l_70.f_0 = arg2;
    l_74.f_0 = 2u;
    l_78.f_0 = 4u;
    l_7c.f_0 = (uintptr_t)(&l_58);
    *out_ecx = (uintptr_t)(&l_58);
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c = l_5c;
        l_58 = l_58;
        l_54 = l_54;
        (XI_AT(-128) sqIOReadItems((void *)((uintptr_t *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&l_58), 4u, 2u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)l_58) < 0)
    {
        eax = l_58;
        ecx = t18;
        edx = t19;
        goto L_102b199b;
    }
    ecx = t18;
    edx = t19;
    if (((int32_t)l_54) <= 0)
    {
        eax = l_54;
        goto L_102b199b;
    }
    eax = l_54;
    l_70.f_0 = 0x254u;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = 4u;
    l_7c.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_6c.f_0 = l_6c.f_0;
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-128) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103bf904), 0x254u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = ((struct o_103bf904 *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
        goto L_102b193d;
    }
    ecx = (uintptr_t)t21;
    ebx = t20;
    l_70.f_0 = arg2;
    t23 = l_54;
    l_74.f_0 = t23;
    l_78.f_0 = 4u;
    l_7c.f_0 = ebx;
    *out_ecx = (uintptr_t)((struct o_103bf904 *)ecx);
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c = l_5c;
        l_58 = l_58;
        l_54 = l_54;
        (XI_AT(-128) sqIOReadItems((void *)((struct o_103bf904 *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, ebx, 4u, t23, (*out_edi), t23, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_80.f_0 = 0x25eu;
    l_84.f_0 = (uintptr_t)(&g_103bf904);
    l_88.f_0 = 4u;
    t26 = l_54;
    l_8c.f_0 = t26;
    *out_ecx = t24;
    *out_edx = t25;
    {
        l_7c.f_0 = l_7c.f_0;
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-144) SqMem_AllocZeroed(t26, 4u, (uintptr_t)(&g_103bf904), 0x25eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_102b196c;
    }
    edx = t29;
    esi = t27;
    l_70.f_0 = arg2;
    t30 = l_54;
    l_74.f_0 = t30;
    l_78.f_0 = 4u;
    l_7c.f_0 = esi;
    *out_ecx = t30;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c = l_5c;
        l_58 = l_58;
        l_54 = l_54;
        (XI_AT(-128) sqIOReadItems((void *)(*out_ecx), (struct o_100de9a0_0 *)arg2, esi, 4u, t30, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    t32 = l_58;
    l_80.f_0 = t32;
    l_84.f_0 = (uintptr_t)arg1;
    *out_ecx = t31;
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (sqskSkeleton_GetNodeByIndex((struct o_1029a440_0 *)arg1, t32, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
        edi = t33;
        {
            pnx_callee_eax = (*out_eax);
            t36 = ((XI_AT(-112) sqinClusterNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t37 = l_54;
        ((struct o_1029abf0_v317 *)t36)->f_9c = edi;
        l_70.f_0 = t36;
        l_74.f_0 = (uintptr_t)arg1;
        ((struct o_1029abf0_v317 *)t36)->f_50 = t37;
        ((struct o_1029abf0_v317 *)t36)->a_0[12] = ebx;
        ((struct o_1029abf0_v317 *)t36)->a_0[14] = esi;
        ((struct o_1029abf0_v317 *)t36)->a_0[15] = 0u;
        ((struct o_1029abf0_v317 *)t36)->f_58 = (uint32_t)((uint32_t)edi + 0x24u);
        *out_edx = (uintptr_t)arg1;
        {
            l_6c.f_0 = l_6c.f_0;
            l_68.f_0 = l_68.f_0;
            l_64.f_0 = l_64.f_0;
            pnx_callee_eax = t36;
            ((XI_AT(-120) SqinSkinAppend_Append((struct o_1029a3a0_0 *)arg1, t36, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t38 = (*out_edx);
        edx = t38;
    }
    t39 = arg_0xc + 1u;
    t40 = arg_0xc;
    arg_0xc = t39;
    if (((int32_t)(t40 + 1u)) < ((int32_t)arg2))
    {
        goto L_102b1846;
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_102b1846:;
    edi = arg_0xc;
    goto L_102b184a;
L_102b193d:;
    l_70.f_0 = 0x256u;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    t46 = l_54;
    l_7c.f_0 = t46;
    l_80.f_0 = edi;
    l_84.f_0 = (uintptr_t)(&g_103bfa8c);
    {
        l_80.f_0 = edi;
        sq_debug_printf(-136, (uintptr_t)(&g_103bfa8c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfa8c));
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_102b196c:;
    l_70.f_0 = 0x260u;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        t41 = sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t42 = (*out_edx);
    t43 = l_54;
    l_7c.f_0 = t43;
    l_80.f_0 = edi;
    l_84.f_0 = (uintptr_t)(&g_103bfa54);
    {
        l_80.f_0 = edi;
        sq_debug_printf(-136, (uintptr_t)(&g_103bfa54), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfa54));
    }
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
L_102b199b:;
    l_70.f_0 = 0x24du;
    l_74.f_0 = (uintptr_t)(&g_103bf904);
    l_78.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-124, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t47 = (*out_ecx);
    t48 = l_54;
    l_7c.f_0 = t48;
    t49 = l_58;
    l_80.f_0 = t49;
    l_84.f_0 = edi;
    l_88.f_0 = (uintptr_t)(&g_103bfa28);
    {
        l_84.f_0 = edi;
        sq_debug_printf(-140, (uintptr_t)(&g_103bfa28), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfa28));
    }
L_102b19c7:;
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
}

#undef sq_debug_printf
#undef SqinSkin_ResizeItemArray
#undef a_8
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
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOReadSkinBinary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) sqinIOReadSkinBinary((void *)(uintptr_t)(a0), (struct o_1029abf0_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
