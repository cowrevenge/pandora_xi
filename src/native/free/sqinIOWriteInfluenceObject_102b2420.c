/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2420 */
#define XI_TYPED
#include "sqinIOWriteInfluenceObject_102b2420.h"
#include "sqIOWrite_10292200.h"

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
void sqinIOWriteInfluenceObject(uint32_t pnx_entry, void *self, struct o_102b2420_2 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-120)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float **)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-88)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_n23005 l_78;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    uintptr_t l_60;
    float *l_5c;
    struct o_10001520_v178 l_58;
    uint8_t l_9;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d33;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    struct o_10001520_v178 *t4;
    uint32_t t40;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_102b2433;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2447;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2451;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebx = l_68.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_102b245b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2486;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24ad;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24bc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24c8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24d3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24e1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24ea;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b24fd;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2505;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2510;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b251b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2524;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b253c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b2544;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b254f;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102b255a;
        default:
            break;
    }
E_102b2420:;
    l_4.f_0 = in_ebp;
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    if (arg2 != 0)
    {
        goto L_102b245b;
    }
E_102b2433:;
    *(&l_78.f_4) = 0x330u;
    l_78.f_0 = (uintptr_t)(&g_103bf904);
    l_7c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-128, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b2447:;
    l_80.f_0 = (uintptr_t)(&g_103bebac);
    *out_eax = sq_debug_printf(-132, (uintptr_t)(&g_103bebac), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bebac));
E_102b2451:;
    *out_ebx = l_68.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102b245b:;
E_102b245b:;
    *(&l_78.f_4) = arg2;
    l_78.f_0 = 1u;
    l_7c.f_0 = 4u;
    l_80.f_0 = (uintptr_t)(&l_64);
    t4 = arg1->f_30;
    l_60 = (uintptr_t)t4;
    t5 = arg1->a_38[0].f_0;
    l_5c = (float *)t5;
    l_64.f_0 = 2u;
    *out_edx = (uintptr_t)t5;
    t6 = arg1->f_50;
    *out_eax = (XI_AT(-132) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, arg2, 4u, 1u, in_df, in_ebp, ebx, edi, edx, in_esi, (struct o_1027d6e0_3 *)ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    edx = t7;
    ebx = t6;
E_102b2486:;
    l_84.f_0 = ebx;
    edi = (uintptr_t)(&l_58);
    eax = 0u;
    ecx = 0x14u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_88.f_0 = 2u;
    l_8c.f_0 = (uintptr_t)(&g_103bfbe4);
    l_90.f_0 = (uintptr_t)(&l_58);
    l_9 = (uint8_t)0xau;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)(&l_58);
    t8 = fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&l_58), (uintptr_t)(&g_103bfbe4), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_58), (uintptr_t)(&g_103bfbe4));
    t9 = ((void *)(*out_ecx));
    eax = t8;
    ecx = (uintptr_t)t9;
E_102b24ad:;
    l_94.f_0 = arg2;
    l_98.f_0 = 0x50u;
    l_9c.f_0 = 1u;
    l_a0.f_0 = (uintptr_t)(&l_58);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_58);
    t10 = (XI_AT(-164) sqIOWrite(0u, ((void *)(*out_ecx)), arg2, arg2, 1u, 0x50u, in_df, in_ebp, ebx, edi, edx, in_esi, (struct o_1027d6e0_3 *)ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102b24bc:;
    l_a4.f_0 = ebx;
    l_a8.f_0 = (uintptr_t)(&g_103bfbd4);
    l_ac.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t13 = fn_10314d95(-176, (*out_ecx), arg2, (uintptr_t)(&g_103bfbd4), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfbd4));
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102b24c8:;
    l_b0.f_0 = (uintptr_t)(&g_103bfbc8);
    l_b4.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t16 = fn_10314d95(-184, (*out_ecx), arg2, (uintptr_t)(&g_103bfbc8), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bfbc8));
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102b24d3:;
    *(&l_78.f_4) = (uintptr_t)(&g_103bf9c4);
    l_78.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t19 = fn_10314d95(-124, (*out_ecx), arg2, (uintptr_t)(&g_103bf9c4), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9c4));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102b24e1:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_102b2505;
    }
    edi = 0u;
L_102b24ea:;
E_102b24ea:;
    t22 = ((uint32_t *)l_60)[(int32_t)((uint32_t)edi)];
    *(&l_78.f_4) = t22;
    l_78.f_0 = (uintptr_t)(&g_103ba458);
    l_7c.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = l_60;
    *out_ecx = t22;
    t23 = l_60;
    t24 = fn_10314d95(-128, (*out_ecx), arg2, (uintptr_t)(&g_103ba458), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba458));
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_102b24fd:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
    {
        edi = (uint32_t)edi + 1u;
        goto L_102b24ea;
    }
L_102b2505:;
E_102b2505:;
    *(&l_78.f_4) = (uintptr_t)(&g_103bb5c4);
    l_78.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t27 = fn_10314d95(-124, (*out_ecx), arg2, (uintptr_t)(&g_103bb5c4), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bb5c4));
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_102b2510:;
    l_7c.f_0 = (uintptr_t)(&g_103bf9c0);
    l_80.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t30 = fn_10314d95(-132, (*out_ecx), arg2, (uintptr_t)(&g_103bf9c0), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9c0));
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102b251b:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_102b2544;
    }
    edi = 0u;
L_102b2524:;
E_102b2524:;
    d33 = (double)l_5c[(int32_t)((uint32_t)edi)];
    *(double *)((unsigned char *)&l_78) = (double)d33;
    l_7c.f_0 = (uintptr_t)(&g_103bf9bc);
    l_80.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t34 = (uintptr_t)l_5c;
    t35 = fn_10314d95(-132, (*out_ecx), arg2, (uintptr_t)(&g_103bf9bc), ebx, edi, t34, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bf9bc));
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102b253c:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
    {
        edi = (uint32_t)edi + 1u;
        goto L_102b2524;
    }
L_102b2544:;
E_102b2544:;
    *(&l_78.f_4) = (uintptr_t)(&g_103bb5c4);
    l_78.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    t38 = ((uint32_t)fn_10314d95(-124, (*out_ecx), arg2, (uintptr_t)(&g_103bb5c4), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103bb5c4)));
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_102b254f:;
    l_7c.f_0 = (uintptr_t)(&g_103b3238);
    l_80.f_0 = arg2;
    *out_ebx = ebx;
    *out_eax = ((uint32_t)fn_10314d95(-132, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), ebx, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
E_102b255a:;
    *out_ebx = l_68.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_4.f_0;
    return;
}

#undef sq_debug_printf
#undef fn_10312031
#undef fn_10314d95
#undef l_4
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_9
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOWriteInfluenceObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) sqinIOWriteInfluenceObject(((a0) == 0x102b2433u ? 1u : (a0) == 0x102b2447u ? 2u : (a0) == 0x102b2451u ? 3u : (a0) == 0x102b245bu ? 4u : (a0) == 0x102b2486u ? 5u : (a0) == 0x102b24adu ? 6u : (a0) == 0x102b24bcu ? 7u : (a0) == 0x102b24c8u ? 8u : (a0) == 0x102b24d3u ? 9u : (a0) == 0x102b24e1u ? 10u : (a0) == 0x102b24eau ? 11u : (a0) == 0x102b24fdu ? 12u : (a0) == 0x102b2505u ? 13u : (a0) == 0x102b2510u ? 14u : (a0) == 0x102b251bu ? 15u : (a0) == 0x102b2524u ? 16u : (a0) == 0x102b253cu ? 17u : (a0) == 0x102b2544u ? 18u : (a0) == 0x102b254fu ? 19u : (a0) == 0x102b255au ? 20u : 0u), (void *)(uintptr_t)(a1), (struct o_102b2420_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
