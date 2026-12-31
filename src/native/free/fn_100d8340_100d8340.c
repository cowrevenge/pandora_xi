/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8340 */
#define XI_TYPED
#include "fn_100d8340_100d8340.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "remove_file_10327412.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
/* not converted yet: localtime */
#ifdef XI_JUDGE32
#include "localtime_10314dd1.h"
#ifdef XI_STACK
#define localtime(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(localtime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define localtime(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(localtime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t localtime(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define localtime(sp, ...) (localtime)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314f31 */
#ifdef XI_JUDGE32
#include "fn_10314f31_10314f31.h"
#ifdef XI_STACK
#define fn_10314f31(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (fn_10314f31)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define fn_10314f31(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (fn_10314f31)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void fn_10314f31(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314f31(sp, ...) (fn_10314f31)(__VA_ARGS__)
#endif
uint32_t fn_100d8340(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10023290_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n18153 *)(uintptr_t)(xi_my + (-36)))
#else
    uintptr_t l_5c;
    uintptr_t l_58;
    uintptr_t l_54;
    uintptr_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uintptr_t l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    struct x_YmMcb l_28;
    struct o_n18153 l_24;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_10023290_1 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_34;
            in_esi = l_30;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_34;
            *out_esi = l_30;
            goto E_100d8350;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d835a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d836b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d8376;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d8380;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d838f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d8398;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d83a1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d83a5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d83c1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d83f6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d83fc;
        default:
            break;
    }
E_100d8340:;
    l_2c = in_ebx;
    l_30 = in_esi;
    l_34 = in_edi;
    l_38 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    t1 = (fn_10314f31(-60, 0x0u, (uintptr_t)self, (uintptr_t)(&l_28), in_df, in_ebp, in_ebx, edi, in_edx, esi, edi, esi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_100d8350:;
    l_3c = (uintptr_t)(&l_28);
    *out_eax = eax;
    t3 = ((struct o_10023290_1 *)localtime(-64, (uintptr_t)(&l_28), (uintptr_t)(&l_28), edi, edx, esi, (uintptr_t)(&l_28), out_eax, out_ecx, out_edx, (uintptr_t)(&l_28)));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
E_100d835a:;
    l_40 = (uintptr_t)(&g_1035fcd4);
    l_44 = (uintptr_t)(&g_1035fcbc);
    *out_eax = (uintptr_t)((struct o_10023290_1 *)eax);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t6 = ((XI_AT(-72) fn_1031201e((uintptr_t)(&g_1035fcbc), (uintptr_t)(&g_1035fcd4), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    ecx = t7;
    edx = t8;
    edi = (uintptr_t)((struct o_10023290_1 *)eax);
    eax = t6;
E_100d836b:;
    if (eax != 0)
    {
        esi = eax;
        goto L_100d83a1;
    }
E_100d8376:;
    l_38 = (uintptr_t)(&g_1035fcb0);
    *out_eax = eax;
    t9 = (XI_AT(-60) remove_file(0u, (void *)ecx, (uintptr_t)(&g_1035fcb0), edx, out_eax, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_100d8380:;
    l_3c = (uintptr_t)(&g_1035fcd4);
    l_40 = (uintptr_t)(&g_1035fcbc);
    *out_eax = eax;
    t12 = ((XI_AT(-68) fn_1031201e((uintptr_t)(&g_1035fcbc), (uintptr_t)(&g_1035fcd4), out_eax, out_ecx, out_edx)), (*out_eax));
    eax = t12;
E_100d838f:;
    if (eax != 0)
    {
        esi = eax;
        goto L_100d83a1;
    }
E_100d8398:;
    *out_ebx = l_2c;
    *out_esi = l_30;
    *out_edi = l_34;
    return (uint32_t)eax & 0xffffff00u;
L_100d83a1:;
E_100d83a1:;
    if (edi == 0)
    {
    E_100d83a5:;
        *((uint32_t *)&l_24.p_14) = 0u;
        *((uint32_t *)&l_24.p_10) = 0u;
        *((uint32_t *)&l_24.p_c) = 0u;
        *((uint32_t *)&l_24.p_8) = 0u;
        *((uint32_t *)&l_24.p_4) = 0u;
        l_24.f_0 = 0u;
        edi = (uintptr_t)(&l_24);
    }
E_100d83c1:;
    l_38 = arg1;
    l_3c = ((struct o_100d8340_v125 *)edi)->f_0;
    t13 = ((struct o_100d8340_v125 *)edi)->f_4;
    l_40 = t13;
    t14 = ((struct o_100d8340_v125 *)edi)->f_8;
    l_44 = t14;
    t15 = ((struct o_100d8340_v125 *)edi)->f_c;
    l_48 = t15;
    t16 = ((struct o_100d8340_v125 *)edi)->f_10 + 1u;
    l_4c = t16;
    t17 = xi_divs(((struct o_100d8340_v125 *)edi)->f_14 + 0x76cu, 0x64u);
    t18 = xi_mods(((struct o_100d8340_v125 *)edi)->f_14 + 0x76cu, 0x64u);
    l_50 = t18;
    l_54 = (uintptr_t)(&g_1035fc8c);
    l_58 = esi;
    *out_ebx = 0u;
    *out_eax = t17;
    *out_ecx = 0x64u;
    t19 = ((uint32_t)fn_10314d95(-92, (*out_ecx), esi, (uintptr_t)(&g_1035fc8c), 0u, (uintptr_t)((struct o_100d8340_v125 *)edi), t18, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_1035fc8c)));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_100d83f6:;
    l_5c = esi;
    *out_edi = edi;
    *out_eax = eax;
    t22 = (XI_AT(-96) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    eax = t22;
E_100d83fc:;
    *out_ebx = l_2c;
    *out_esi = l_30;
    *out_edi = l_34;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef fn_10314d95
#undef localtime
#undef fn_10314f31
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100d8340(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) fn_100d8340(((a0) == 0x100d8350u ? 1u : (a0) == 0x100d835au ? 2u : (a0) == 0x100d836bu ? 3u : (a0) == 0x100d8376u ? 4u : (a0) == 0x100d8380u ? 5u : (a0) == 0x100d838fu ? 6u : (a0) == 0x100d8398u ? 7u : (a0) == 0x100d83a1u ? 8u : (a0) == 0x100d83a5u ? 9u : (a0) == 0x100d83c1u ? 10u : (a0) == 0x100d83f6u ? 11u : (a0) == 0x100d83fcu ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10023290_1 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
