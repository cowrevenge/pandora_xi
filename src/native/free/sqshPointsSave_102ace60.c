/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ace60 */
#define XI_TYPED
#include "sqshPointsSave_102ace60.h"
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
void sqshPointsSave(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_102ace60_9 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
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
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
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
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102ac2a0_v146 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ace74;
        case 2:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ace7f;
        case 3:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102ace87;
        case 4:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102aceae;
        case 5:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            goto E_102acecf;
        case 6:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            goto E_102aced4;
        case 7:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            goto E_102aced6;
        case 8:
            eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_102acf13;
        default:
            break;
    }
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (((struct o_102ace60_9 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ace60_9 *)arg_0x4)->f_34;
        ecx = (uintptr_t)self;
        goto L_102acf13;
    }
    eax = (uintptr_t)((struct o_102ace60_9 *)arg_0x4)->f_34;
    edi = (uintptr_t)((struct o_102ace60_9 *)arg_0x4);
E_102ace74:;
    if (((struct o_100c42f0_v75 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
        goto L_102acf13;
    }
    ecx = ((struct o_100c42f0_v75 *)eax)->f_14;
E_102ace7f:;
    if (arg2 != 0)
    {
        goto L_102aceae;
    }
E_102ace87:;
    l_5c.f_0 = 0xebu;
    l_60.f_0 = (uintptr_t)(&g_103bec10);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103bec10);
        t1 = sq_debug_printf(-104, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&g_103bebac);
    {
        l_64.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-108, (uintptr_t)(&g_103bebac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bebac));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102aceae:;
E_102aceae:;
    l_5c.f_0 = arg2;
    l_60.f_0 = 1u;
    l_64.f_0 = 4u;
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    arg_0x4 = 1u;
    (XI_AT(-108) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&arg_at_4), 4u, 1u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((struct o_102ac2a0_v94 *)edi)->f_34 == 0)
    {
    E_102aced4:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_102ac2a0_v94 *)edi)->f_34;
    E_102acecf:;
        eax = ((struct o_100c42f0_v75 *)eax)->f_14;
    }
E_102aced6:;
    l_5c.f_0 = eax;
    t4 = arg_0x4;
    l_60.f_0 = t4;
    l_64.f_0 = (uintptr_t)(&g_103becc8);
    l_68.f_0 = (uintptr_t)(&l_50);
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&l_50);
    {
        l_60.f_0 = t4;
        l_5c.f_0 = eax;
        l_58.f_0 = l_58.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        ((uint32_t)fn_10312031(-108, 0x0u, (*out_ecx), (uintptr_t)(&l_50), (uintptr_t)(&g_103becc8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_50), (uintptr_t)(&g_103becc8)));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    l_6c.f_0 = arg2;
    l_70.f_0 = 0x50u;
    l_74.f_0 = 1u;
    l_78.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = t6;
    t7 = (XI_AT(-124) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, (uintptr_t)(&l_50), 1u, 0x50u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_1027d6e0_3 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    l_7c.f_0 = arg2;
    t9 = ((struct o_102ac2a0_v94 *)edi)->f_34;
    l_80.f_0 = (uintptr_t)t9;
    *out_ecx = (uintptr_t)t9;
    *out_edx = t8;
    {
        l_78.f_0 = (uintptr_t)(&l_50);
        l_74.f_0 = 1u;
        l_70.f_0 = 0x50u;
        l_6c.f_0 = arg2;
        l_68.f_0 = (uintptr_t)(&l_50);
        l_64.f_0 = (uintptr_t)(&g_103becc8);
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        t10 = (XI_AT(-132) sqVtxSave(in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (uintptr_t)t9, arg2, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_84.f_0 = arg2;
    *out_edi = (uintptr_t)((struct o_102ac2a0_v94 *)edi);
    {
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = arg2;
        (XI_AT(-136) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)arg2, (*out_edi), t12, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    return;
L_102acf13:;
E_102acf13:;
    l_5c.f_0 = 0xe8u;
    l_60.f_0 = (uintptr_t)(&g_103bec10);
    l_64.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_60.f_0 = (uintptr_t)(&g_103bec10);
        t13 = sq_debug_printf(-104, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&g_103beb6c);
    l_6c.f_0 = (uintptr_t)(&g_103beaa4);
    {
        l_68.f_0 = (uintptr_t)(&g_103beb6c);
        sq_debug_printf(-112, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshPointsSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) sqshPointsSave(((a0) == 0x102ace74u ? 1u : (a0) == 0x102ace7fu ? 2u : (a0) == 0x102ace87u ? 3u : (a0) == 0x102aceaeu ? 4u : (a0) == 0x102acecfu ? 5u : (a0) == 0x102aced4u ? 6u : (a0) == 0x102aced6u ? 7u : (a0) == 0x102acf13u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_102ace60_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
