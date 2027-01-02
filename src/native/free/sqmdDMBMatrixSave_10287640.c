/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287640 */
#define XI_TYPED
#include "sqmdDMBMatrixSave_10287640.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "sqmdDMBFloatSave_10287270.h"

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
uint32_t sqmdDMBMatrixSave(void *self, struct o_10287640_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    void *t12;
    uint32_t t13;
    void *t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0x8;
    }
    else
    {
        ebx = arg_0x8;
        *out_ecx = (uintptr_t)self;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-32) fn_10313de9(ebx, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        {
            l_20.f_0 = t1;
            l_1c.f_0 = ebx;
            l_18.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-44, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b8808), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b8808)));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        (XI_AT(-32) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), edx, reg_edi, ebx, out_ecx, out_edx, &pnx_callee_edi));
    }
    t6 = arg1->f_5c;
    t7 = arg1->f_58;
    t8 = arg1->f_5c;
    arg_0x8 = t6;
    if (((int32_t)t8) > ((int32_t)t7))
    {
        ecx = t7;
    }
    else
    {
        ecx = t7;
        arg_0x8 = ecx;
    }
    if (((int32_t)arg_0x8) <= 0)
    {
        eax = arg_0x8;
        goto L_10287703;
    }
    ebp = 0u;
L_10287697:;
    if (((int32_t)ebp) >= ((int32_t)arg1->f_58))
    {
        goto L_102876a5;
    }
    if ((arg1->f_54->a_0[(int32_t)((uint32_t)ebp)].f_0_1 & 0x20u) == 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        goto L_102876fa;
    }
    ecx = (uintptr_t)arg1->f_54;
L_102876a5:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t9 = (uintptr_t)arg1->f_50;
    t10 = arg1->f_50[(int32_t)((uint32_t)ebp)];
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        t11 = ((XI_AT(-32) fn_10313de9(ebx, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t12;
    edx = t13;
    esi = (uintptr_t)t10;
    loc_4 = t11;
    loc_8 = 4u;
L_102876c0:;
    edi = 4u;
L_102876c5:;
    *out_edx = (uint32_t)edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_ebx;
        l_8.f_0 = loc_8;
        (XI_AT(-36) sqmdDMBFloatSave(((void *)ecx), *((uintptr_t *)esi), ebx, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)(*((uintptr_t *)esi))), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = ((void *)(*out_ecx));
    t15 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        ecx = (uintptr_t)t14;
        edx = t15;
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        edi = edi - 1u;
        goto L_102876c5;
    }
    ecx = (uintptr_t)t14;
    edx = t15;
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        goto L_102876c0;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t16 = ((XI_AT(-32) fn_10313de9(ebx, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    if (((uint32_t)t16 - (uint32_t)loc_4) != 0x40u)
    {
        eax = (uint32_t)t16 - (uint32_t)loc_4;
        ecx = (uintptr_t)t17;
        edx = t18;
        esi = loc_4;
        goto L_1028770d;
    }
    ecx = (uintptr_t)t17;
L_102876fa:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg_0x8))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_10287697;
    }
    eax = arg_0x8;
L_10287703:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1028770d:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = ebp;
        sq_debug_printf(-36, (uintptr_t)(&g_103b87e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b87e4));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    {
        l_20.f_0 = (uintptr_t)(&g_103b87e4);
        l_1c.f_0 = ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = t20;
        t21 = ((XI_AT(-40) fn_10313de9(ebx, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)t21 - (uint32_t)esi;
    {
        l_2c.f_0 = 0x40u;
        t24 = sq_debug_printf(-52, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    return (uint32_t)t24 & 0xffffff00u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMatrixSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sqmdDMBMatrixSave((void *)(uintptr_t)(a0), (struct o_10287640_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
