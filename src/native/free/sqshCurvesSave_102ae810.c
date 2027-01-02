/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae810 */
#define XI_TYPED
#include "sqshCurvesSave_102ae810.h"
#include "fn_10311f70_10311f70.h"
#include "sqIOWrite_10292200.h"
#include "sqVtxSave_102a9dd0.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void sqshCurvesSave(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_102ae810_10 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct x_YmMcb l_50;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    struct o_102ac2a0_v146 *t10;
    void *t11;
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
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ae824;
        case 2:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ae82f;
        case 3:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ae837;
        case 4:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ae85e;
        case 5:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ae87f;
        case 6:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ae884;
        case 7:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ae886;
        case 8:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ae8f7;
        default:
            break;
    }
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (((struct o_102ae810_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ae810_10 *)arg_0x4)->f_34;
        ecx = (uintptr_t)self;
        goto L_102ae8f7;
    }
    eax = (uintptr_t)((struct o_102ae810_10 *)arg_0x4)->f_34;
    edi = (uintptr_t)((struct o_102ae810_10 *)arg_0x4);
E_102ae824:;
    if (((struct o_100c42f0_v75 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
        goto L_102ae8f7;
    }
    ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
E_102ae82f:;
    if (arg2 != 0)
    {
        goto L_102ae85e;
    }
E_102ae837:;
    l_5c.f_0 = 0x4e9u;
    l_60.f_0 = (uintptr_t)(&g_103bef68);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103bef68);
        t1 = sq_debug_printf(-104, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&g_103bebac);
    {
        l_64.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-108, (uintptr_t)(&g_103bebac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bebac));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102ae85e:;
E_102ae85e:;
    l_5c.f_0 = arg2;
    l_60.f_0 = 1u;
    l_64.f_0 = 4u;
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = 1u;
    (XI_AT(-108) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&arg_at_4), 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_102ac2a0_v94 *)edi)->f_34 == 0)
    {
    E_102ae884:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_102ac2a0_v94 *)edi)->f_34;
    E_102ae87f:;
        eax = ((struct o_100c42f0_v75 *)eax)->f_14;
    }
E_102ae886:;
    l_5c.f_0 = in_ebx;
    t4 = ((struct o_102ae810_v85 *)edi)->f_44;
    l_60.f_0 = t4;
    l_64.f_0 = eax;
    t5 = arg_0x4;
    l_68.f_0 = t5;
    l_6c.f_0 = (uintptr_t)(&g_103bf1f4);
    l_70.f_0 = (uintptr_t)(&l_50);
    *out_ebx = (uintptr_t)(&((struct o_102ae810_v85 *)edi)->f_44);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = t5;
    {
        l_68.f_0 = t5;
        l_64.f_0 = eax;
        l_60.f_0 = t4;
        pnx_callee_eax = (*out_eax);
        t6 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103bf1f4), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103bf1f4)));
    }
    t7 = (uint32_t)(*out_edx);
    l_74.f_0 = arg2;
    l_78.f_0 = 0x50u;
    l_7c.f_0 = 1u;
    l_80.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)(&l_50);
    t8 = (XI_AT(-132) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_50), 1u, 0x50u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    l_84.f_0 = arg2;
    t10 = ((struct o_102ae810_v85 *)edi)->f_34;
    l_88.f_0 = (uintptr_t)t10;
    *out_ecx = t9;
    *out_edx = (uintptr_t)t10;
    {
        l_80.f_0 = (uintptr_t)(&l_50);
        l_7c.f_0 = 1u;
        l_78.f_0 = 0x50u;
        l_74.f_0 = arg2;
        l_70.f_0 = (uintptr_t)(&l_50);
        l_6c.f_0 = (uintptr_t)(&g_103bf1f4);
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        (XI_AT(-140) sqVtxSave(in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)t10, arg2, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_8c.f_0 = arg2;
    l_90.f_0 = 1u;
    l_94.f_0 = 4u;
    l_98.f_0 = (uintptr_t)(&((struct o_102ae810_v85 *)edi)->p_4c);
    *out_eax = (uintptr_t)(&((struct o_102ae810_v85 *)edi)->p_4c);
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = (XI_AT(-156) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_102ae810_v85 *)edi)->p_4c), 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (uintptr_t)((void *)(*out_ecx));
    t15 = (*out_edx);
    l_9c.f_0 = arg2;
    l_a0.f_0 = 1u;
    l_a4.f_0 = 4u;
    l_a8.f_0 = (uintptr_t)(&((struct o_102ae810_v85 *)edi)->f_44);
    t16 = (XI_AT(-172) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_102ae810_v85 *)edi)->f_44), 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_60.f_0 = arg2;
    t17 = ((struct o_102ae810_v85 *)edi)->f_44;
    l_64.f_0 = t17;
    l_68.f_0 = 4u;
    t18 = ((struct o_102ae810_v85 *)edi)->f_48;
    l_6c.f_0 = t18;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (XI_AT(-112) sqIOWrite(0u, (void *)(*out_ecx), arg2, t18, 4u, t17, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_70.f_0 = arg2;
    *out_edi = (uintptr_t)((struct o_102ae810_v85 *)edi);
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = 4u;
        (XI_AT(-116) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)arg2, (*out_edi), t21, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    return;
L_102ae8f7:;
E_102ae8f7:;
    l_5c.f_0 = 0x4e6u;
    l_60.f_0 = (uintptr_t)(&g_103bef68);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103bef68);
        t22 = sq_debug_printf(-104, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&g_103beb6c);
    l_6c.f_0 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    {
        l_68.f_0 = (uintptr_t)(&g_103beb6c);
        sq_debug_printf(-112, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef arg_at_4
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
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqshCurvesSave(((a0) == 0x102ae824u ? 1u : (a0) == 0x102ae82fu ? 2u : (a0) == 0x102ae837u ? 3u : (a0) == 0x102ae85eu ? 4u : (a0) == 0x102ae87fu ? 5u : (a0) == 0x102ae884u ? 6u : (a0) == 0x102ae886u ? 7u : (a0) == 0x102ae8f7u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_102ae810_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
