/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0860 */
#define XI_TYPED
#include "sqshIOSaveFile_102b0860.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqshCurvesSave_102ae810.h"
#include "sqshPointsSave_102ace60.h"
#include "sqshQuadMeshSave_102b6610.h"
#include "sqshTriMeshSave_102b5b90.h"
#include "sqshTriStripSave_102ac2a0.h"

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
/* not converted yet: sqSQOWriteHeader */
#ifdef XI_JUDGE32
#include "sqSQOWriteHeader_1029cd60.h"
#ifdef XI_STACK
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define sqSQOWriteHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(sqSQOWriteHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t sqSQOWriteHeader(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqSQOWriteHeader(sp, ...) (sqSQOWriteHeader)(__VA_ARGS__)
#endif
void sqshIOSaveFile(uint32_t pnx_entry, void *self, struct o_102b0860_2 *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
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
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b087b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b08a1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b08b5;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b08e1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b08ee;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b08f5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b090c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0923;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b093a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0951;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102b0968;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-24) mdlview_printf_to_output(0u, (uintptr_t)self, arg2, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = t1;
        goto L_102b08a1;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_102b087b:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf7ac);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ebx = arg2;
    {
        l_1c.f_0 = arg2;
        sq_debug_printf(-36, (uintptr_t)(&g_103b99c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99c8));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b08a1:;
E_102b08a1:;
    *out_edx = (uint32_t)edx;
    t7 = arg1->f_0;
    {
        l_10.f_0 = (uint32_t)t7;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t8 = sqSQOWriteHeader(-24, 0x0u, (uintptr_t)((void *)ecx), in_df, t7, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, esi);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        ecx = (uintptr_t)t9;
        edx = t10;
        goto L_102b08e1;
    }
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_102b08b5:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf7ac);
        t11 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ebx = arg2;
    *out_ecx = t12;
    *out_edx = t13;
    {
        l_1c.f_0 = arg2;
        t14 = sq_debug_printf(-36, (uintptr_t)(&g_103b99b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b99b4));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_20.f_0 = (uintptr_t)(&g_103b99b4);
        l_1c.f_0 = arg2;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t16, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b08e1:;
E_102b08e1:;
    if (((uint32_t)arg1->f_0 - 0xa0002u) > 7u)
    {
        eax = (uint32_t)arg1->f_0 - 0xa0002u;
        ebx = arg1->f_0;
        goto L_102b0968;
    }
    eax = (uint32_t)arg1->f_0 - 0xa0002u;
    ebx = arg1->f_0;
E_102b08ee:;
    switch ((uint32_t)eax)
    {
        case 7:
            goto L_102b08f5;
        case 5:
            goto L_102b090c;
        case 6:
            goto L_102b0923;
        case 3:
            goto L_102b093a;
        case 0:
            goto L_102b0951;
        case 1:
            ;
        case 2:
            ;
        case 4:
            goto L_102b0968;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102b08f5:;
E_102b08f5:;
    *out_eax = (uintptr_t)((struct o_100d8340_9 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        t30 = ((XI_AT(-24) sqshTriStripSave(0u, ((void *)(*out_ecx)), esi, in_df, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t *)(*out_ebx), (struct o_102ac2a0_10 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t32, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b090c:;
E_102b090c:;
    *out_eax = (uintptr_t)((struct o_100d8340_9 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        t27 = ((XI_AT(-24) sqshQuadMeshSave(0u, ((void *)(*out_ecx)), esi, in_df, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t *)(*out_ebx), (struct o_102b5b90_10 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t29, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0923:;
E_102b0923:;
    *out_eax = (uintptr_t)((struct o_100d8340_9 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        t24 = ((XI_AT(-24) sqshTriMeshSave(0u, ((void *)(*out_ecx)), esi, in_df, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (uintptr_t *)(*out_ebx), (struct o_102b5b90_10 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t26, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b093a:;
E_102b093a:;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)((struct o_100d8340_9 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        t21 = ((XI_AT(-24) sqshPointsSave(0u, ((void *)(*out_ecx)), esi, in_df, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (struct o_102ace60_9 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t23, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0951:;
E_102b0951:;
    *out_eax = (uintptr_t)((struct o_100d8340_9 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100d8340_9 *)(*out_eax));
        t18 = ((XI_AT(-24) sqshCurvesSave(0u, ((void *)(*out_ecx)), esi, in_df, (uint32_t)reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (*out_ebx), (struct o_102ae810_10 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t20, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102b0968:;
E_102b0968:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bf7ac);
        t33 = sq_debug_printf(-28, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ebx = ebx;
    *out_ecx = t34;
    *out_edx = t35;
    {
        l_1c.f_0 = ebx;
        t36 = sq_debug_printf(-36, (uintptr_t)(&g_103bf7fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf7fc));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_edi = (uintptr_t)arg1;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t38, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef sqSQOWriteHeader
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIOSaveFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) sqshIOSaveFile(((a0) == 0x102b087bu ? 1u : (a0) == 0x102b08a1u ? 2u : (a0) == 0x102b08b5u ? 3u : (a0) == 0x102b08e1u ? 4u : (a0) == 0x102b08eeu ? 5u : (a0) == 0x102b08f5u ? 6u : (a0) == 0x102b090cu ? 7u : (a0) == 0x102b0923u ? 8u : (a0) == 0x102b093au ? 9u : (a0) == 0x102b0951u ? 10u : (a0) == 0x102b0968u ? 11u : 0u), (void *)(uintptr_t)(a1), (struct o_102b0860_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
