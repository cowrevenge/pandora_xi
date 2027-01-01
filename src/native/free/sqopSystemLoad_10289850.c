/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289850 */
#define XI_TYPED
#include "sqopSystemLoad_10289850.h"
#include "SqopTrack_Reset_10289b60.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "sqopSystemLoad_step_sqop_read_u32_10289d10.h"
#include "sqopSystemPreallocate_102897e0.h"
#include "sqop_read_u32_10289580.h"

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
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
uint32_t sqopSystemLoad(uint32_t pnx_entry, void *self, struct o_10289850_2 *arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10289850_18 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define a_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    uintptr_t l_30;
    struct o_10010020_4 l_2c;
    uintptr_t l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct x_menu_conf1 l_10;
    uint8_t l_8;
    struct o_10002760_0 a_8;
    a_8.f_0 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10289850_18 *t17;
    uintptr_t t18;
    void *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028986e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10289878;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102898a3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102898bf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102898f6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10289910;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1028992b;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&g_1036bf68);
    l_24.f_0 = arg2;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-40, 0x0u, (uintptr_t)self, arg2, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        ebx = t1;
        goto L_10289878;
    }
    eax = t1;
    edx = t2;
E_1028986e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_10289878:;
E_10289878:;
    l_20.f_0 = ebx;
    l_24.f_0 = 1u;
    l_28 = 8u;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t3 = ((XI_AT(-48) fn_103121bf((uintptr_t)(&l_10), 8u, 1u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_8 = (uint8_t)0u;
    esi = (uintptr_t)(&l_10);
    edi = (uintptr_t)(&g_103b95b4);
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = t3;
        goto L_102898bf;
    }
E_102898a3:;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)(&g_103b9588);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = 0u;
    {
        l_20.f_0 = (uintptr_t)(&l_10);
        t4 = sq_debug_printf(-40, (uintptr_t)(&g_103b9588), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9588));
    }
    t5 = (*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t5;
    return 0xffffffffu;
L_102898bf:;
E_102898bf:;
    l_20.f_0 = in_ebp;
    l_24.f_0 = ebx;
    l_28 = (uintptr_t)(&arg1->a_0[5]);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg1->a_0[5]);
    {
        l_20.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = 0u;
        t6 = ((XI_AT(-44) sqop_read_u32((uintptr_t)(&arg1->a_0[5]), ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    l_2c.f_0 = ebx;
    l_30 = (uintptr_t)(&arg1->a_0[6]);
    *out_ecx = t7;
    {
        l_28 = (uintptr_t)(&arg1->a_0[5]);
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&arg1->a_0[6]);
        ((XI_AT(-52) sqop_read_u32((uintptr_t)(&arg1->a_0[6]), ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_34.f_0 = ebx;
    l_38.f_0 = (uintptr_t)(&a_8);
    *out_eax = (uintptr_t)(&a_8);
    *out_ecx = t8;
    {
        l_30 = (uintptr_t)(&arg1->a_0[6]);
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        t10 = ((XI_AT(-60) sqop_read_u32((uintptr_t)(&a_8), ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_3c.f_0 = ebx;
    l_40 = (uintptr_t)(&arg1->f_20);
    *out_ecx = t11;
    {
        l_38.f_0 = (uintptr_t)(&a_8);
        pnx_callee_eax = (*out_eax);
        *out_edx = t12;
        ((XI_AT(-68) sqop_read_u32((uintptr_t)(&arg1->f_20), ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((int32_t)arg1->f_20) <= 0)
    {
        eax = arg1->f_20;
        ecx = (uintptr_t)t13;
        edx = t14;
        edi = (uintptr_t)(&arg1->f_20);
    }
    else
    {
        eax = arg1->f_20;
        ecx = (uintptr_t)t13;
        edx = t14;
    E_102898f6:;
        l_24.f_0 = eax;
        l_28 = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            (XI_AT(-44) sqopSystemPreallocate(((void *)(*out_ecx)), in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uintptr_t)arg1, eax, out_ecx, out_edx));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        t17 = arg1->f_24;
        arg1->f_1c = arg2;
        if (((int32_t)arg2) <= 0)
        {
            eax = arg2;
            ecx = t15;
            edx = t16;
            edi = (uintptr_t)t17;
            goto L_1028992b;
        }
        eax = arg2;
        ecx = t15;
        edx = t16;
        ebp = 0u;
        edi = (uintptr_t)t17;
    L_10289910:;
    E_10289910:;
        l_24.f_0 = (uintptr_t)((struct o_10289850_v242 *)edi);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (SqopTrack_Reset((struct o_10289b60_0 *)((struct o_10289850_v242 *)edi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        l_28 = ebx;
        l_2c.f_0 = (uintptr_t)((struct o_10289850_v242 *)edi);
        *out_ecx = (uintptr_t)t19;
        *out_edx = t20;
        {
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) sqopSystemLoad_step_sqop_read_u32(0u, (uintptr_t)((void *)(*out_ecx)), (struct o_10289d10_2 *)((struct o_10289850_v242 *)edi), ebx, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = arg1->f_1c;
            ecx = t21;
            edx = t22;
            ebp = ebp + 1u;
            edi = (uintptr_t)((((struct o_10289850_v242 *)edi) + (1)));
            goto L_10289910;
        }
        eax = arg1->f_1c;
        ecx = t21;
        edx = t22;
        edi = (uintptr_t)((((struct o_10289850_v242 *)edi) + (1)));
    }
L_1028992b:;
E_1028992b:;
    l_24.f_0 = ebx;
    *out_edi = edi;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t23 = (uint32_t)(*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t23;
    return 0u;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) sqopSystemLoad(((a0) == 0x1028986eu ? 1u : (a0) == 0x10289878u ? 2u : (a0) == 0x102898a3u ? 3u : (a0) == 0x102898bfu ? 4u : (a0) == 0x102898f6u ? 5u : (a0) == 0x10289910u ? 6u : (a0) == 0x1028992bu ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10289850_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (struct o_10289850_18 *)(uintptr_t)(a18), (a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
