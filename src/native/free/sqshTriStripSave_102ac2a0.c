/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac2a0 */
#define XI_TYPED
#include "sqshTriStripSave_102ac2a0.h"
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
void sqshTriStripSave(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *machine_ebx, struct o_102ac2a0_10 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ac2b4;
        case 2:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ac2bf;
        case 3:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ac2c7;
        case 4:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ac2ee;
        case 5:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ac30f;
        case 6:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ac314;
        case 7:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ac316;
        case 8:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ac357;
        case 9:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102ac374;
        case 10:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ac392;
        default:
            break;
    }
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (((struct o_102ac2a0_10 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ac2a0_10 *)arg_0x4)->f_34;
        ecx = (uintptr_t)self;
        goto L_102ac392;
    }
    eax = (uintptr_t)((struct o_102ac2a0_10 *)arg_0x4)->f_34;
    edi = (uintptr_t)((struct o_102ac2a0_10 *)arg_0x4);
E_102ac2b4:;
    if (((struct o_100c42f0_v75 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
        goto L_102ac392;
    }
    ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
E_102ac2bf:;
    if (arg2 != 0)
    {
        goto L_102ac2ee;
    }
E_102ac2c7:;
    l_5c.f_0 = 0x4c9u;
    l_60.f_0 = (uintptr_t)(&g_103be980);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103be980);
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
L_102ac2ee:;
E_102ac2ee:;
    l_5c.f_0 = arg2;
    l_60.f_0 = 1u;
    l_64.f_0 = 4u;
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = 2u;
    (XI_AT(-108) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&arg_at_4), 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_102ac2a0_v94 *)edi)->f_34 == 0)
    {
    E_102ac314:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_102ac2a0_v94 *)edi)->f_34;
    E_102ac30f:;
        eax = ((struct o_100c42f0_v75 *)eax)->f_14;
    }
E_102ac316:;
    l_5c.f_0 = in_ebx;
    l_60.f_0 = eax;
    t4 = (uintptr_t)((struct o_102ac2a0_v99 *)edi)->f_4c;
    l_64.f_0 = t4;
    t5 = ((struct o_102ac2a0_v99 *)edi)->f_44;
    l_68.f_0 = t5;
    t6 = arg_0x4;
    l_6c.f_0 = t6;
    l_70.f_0 = (uintptr_t)(&g_103beb74);
    l_74.f_0 = (uintptr_t)(&l_50);
    *out_ebx = (uintptr_t)(&((struct o_102ac2a0_v99 *)edi)->f_4c);
    *out_eax = t6;
    *out_ecx = (uintptr_t)(&l_50);
    {
        l_6c.f_0 = t6;
        l_68.f_0 = t5;
        l_64.f_0 = t4;
        pnx_callee_eax = (*out_eax);
        t7 = ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103beb74), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103beb74)));
    }
    t8 = ((void *)(*out_ecx));
    l_78.f_0 = arg2;
    l_7c.f_0 = 0x50u;
    l_80.f_0 = 1u;
    l_84.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)t8;
    *out_edx = (uintptr_t)(&l_50);
    (XI_AT(-136) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_50), 1u, 0x50u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_88.f_0 = arg2;
    t11 = ((struct o_102ac2a0_v99 *)edi)->f_34;
    l_8c.f_0 = t11;
    *out_eax = t11;
    *out_ecx = t9;
    *out_edx = t10;
    {
        l_84.f_0 = (uintptr_t)(&l_50);
        l_80.f_0 = 1u;
        l_7c.f_0 = 0x50u;
        l_78.f_0 = arg2;
        l_74.f_0 = (uintptr_t)(&l_50);
        l_70.f_0 = (uintptr_t)(&g_103beb74);
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        t12 = (XI_AT(-144) sqVtxSave(in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t11, arg2, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
        ebx = (uintptr_t)(&((struct o_102ac2a0_v99 *)edi)->f_4c);
    E_102ac357:;
        l_60.f_0 = arg2;
        l_64.f_0 = 1u;
        l_68.f_0 = 4u;
        l_6c.f_0 = (uintptr_t)((uintptr_t *)ebx);
        *out_eax = eax;
        t15 = (XI_AT(-112) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)((uintptr_t *)ebx), 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        l_70.f_0 = arg2;
        l_74.f_0 = *((uintptr_t *)ebx);
        l_78.f_0 = 4u;
        t16 = ((struct o_102ac2a0_v199 *)edi)->f_48;
        l_7c.f_0 = t16;
        *out_ecx = *((uintptr_t *)ebx);
        *out_edx = t16;
        t17 = *((uintptr_t *)ebx);
        t18 = (XI_AT(-128) sqIOWrite(0u, (void *)(*out_ecx), arg2, t16, 4u, t17, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
    }
E_102ac374:;
    l_60.f_0 = arg2;
    l_64.f_0 = 1u;
    l_68.f_0 = 4u;
    l_6c.f_0 = (uint32_t)((uint32_t)edi + 0x50u);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = (XI_AT(-112) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uint32_t)edi + 0x50u, 4u, 1u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_70.f_0 = arg2;
    *out_edi = (uint32_t)edi + 0x50u;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = 4u;
        (XI_AT(-116) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)arg2, (*out_edi), t23, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_5c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    return;
L_102ac392:;
E_102ac392:;
    l_5c.f_0 = 0x4c6u;
    l_60.f_0 = (uintptr_t)(&g_103be980);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103be980);
        t24 = sq_debug_printf(-104, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqshTriStripSave(((a0) == 0x102ac2b4u ? 1u : (a0) == 0x102ac2bfu ? 2u : (a0) == 0x102ac2c7u ? 3u : (a0) == 0x102ac2eeu ? 4u : (a0) == 0x102ac30fu ? 5u : (a0) == 0x102ac314u ? 6u : (a0) == 0x102ac316u ? 7u : (a0) == 0x102ac357u ? 8u : (a0) == 0x102ac374u ? 9u : (a0) == 0x102ac392u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a9), (struct o_102ac2a0_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
