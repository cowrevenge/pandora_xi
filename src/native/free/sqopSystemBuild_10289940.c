/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289940 */
#define XI_TYPED
#include "sqopSystemBuild_10289940.h"
#include "SqopTrack_Reset_10289b60.h"
#include "sqopSystemBuild_step_ReadBlock_10289e40.h"
#include "sqopSystemPreallocate_102897e0.h"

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
/* not converted yet: SqScriptRead_ReadBlock */
#ifdef XI_JUDGE32
#include "SqScriptRead_ReadBlock_1028a110.h"
#ifdef XI_STACK
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SqScriptRead_ReadBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqScriptRead_ReadBlock(sp, ...) (SqScriptRead_ReadBlock)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t sqopSystemBuild(uint32_t pnx_entry, struct o_10289940_1 *arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10078260_v172 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    uintptr_t l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10010020_4 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    uintptr_t l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    uintptr_t l_34;
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    uintptr_t l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    uintptr_t l_1c;
    struct o_100013c0_t3 l_18;
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10078260_v172 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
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
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_18.f_0;
            goto E_10289973;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c;
            *out_esi = l_18.f_0;
            goto E_1028998f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102899e3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102899fd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10289a1a;
        default:
            break;
    }
    l_14 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c = in_edi;
    l_20.f_0 = 8u;
    l_24.f_0 = arg2;
    l_28 = (uintptr_t)(&l_10);
    t1 = fn_10312090((uintptr_t)(&l_10), arg2, 8u, (uintptr_t)(&l_10), (*out_edx), out_edx);
    l_8.f_0_1 = (uint8_t)0u;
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
        eax = t1;
        goto L_1028998f;
    }
E_10289973:;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)(&g_103b95c0);
    *out_ebx = arg2;
    *out_eax = (uintptr_t)(&l_10);
    {
        l_20.f_0 = (uintptr_t)(&l_10);
        t2 = sq_debug_printf(-40, (uintptr_t)(&g_103b95c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b95c0));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return 0xffffffffu;
L_1028998f:;
E_1028998f:;
    l_20.f_0 = in_ebp;
    l_24.f_0 = 0u;
    l_28 = (uint32_t)((uint32_t)arg2 + 8u);
    l_2c.f_0 = 1u;
    l_30.f_0 = 4u;
    l_34 = (uintptr_t)(&arg1->a_0[5]);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg1->a_0[5]);
    {
        l_20.f_0 = in_ebp;
        l_1c = in_edi;
        l_18.f_0 = in_esi;
        l_14 = in_ebx;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0_4 = l_8.f_0_4;
        l_4.f_0 = l_4.f_0;
        pnx_callee_eax = (*out_eax);
        t3 = (SqScriptRead_ReadBlock(-56, (uintptr_t)(&arg1->a_0[5]), 4u, 1u, (uint32_t)arg2 + 8u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    l_38.f_0 = 0u;
    l_3c.f_0 = t3;
    l_40.f_0 = 1u;
    l_44.f_0 = 4u;
    l_48 = (uintptr_t)(&arg1->a_0[6]);
    *out_ecx = t4;
    *out_edx = (uintptr_t)(&arg1->a_0[6]);
    {
        l_34 = (uintptr_t)(&arg1->a_0[5]);
        l_30.f_0 = 4u;
        l_2c.f_0 = 1u;
        l_28 = (uint32_t)((uint32_t)arg2 + 8u);
        l_24.f_0 = 0u;
        l_20.f_0 = in_ebp;
        l_1c = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t5 = (SqScriptRead_ReadBlock(-76, (uintptr_t)(&arg1->a_0[6]), 4u, 1u, t3, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_4c.f_0 = 0u;
    l_50.f_0 = t5;
    l_54.f_0 = 1u;
    l_58.f_0 = 4u;
    l_5c.f_0 = (uintptr_t)(&a_8);
    *out_eax = (uintptr_t)(&a_8);
    *out_ecx = t6;
    *out_edx = t7;
    {
        l_48 = (uintptr_t)(&arg1->a_0[6]);
        l_44.f_0 = 4u;
        l_40.f_0 = 1u;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = 0u;
        l_34 = (uintptr_t)(&arg1->a_0[5]);
        l_30.f_0 = 4u;
        l_2c.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t8 = (SqScriptRead_ReadBlock(-96, (uintptr_t)(&a_8), 4u, 1u, t5, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_60.f_0 = 0u;
    l_64.f_0 = t8;
    l_68.f_0 = 1u;
    l_6c.f_0 = 4u;
    l_70 = (uintptr_t)(&arg1->f_20);
    *out_ecx = t9;
    *out_edx = t10;
    {
        l_5c.f_0 = (uintptr_t)(&a_8);
        l_58.f_0 = 4u;
        l_54.f_0 = 1u;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = 0u;
        l_48 = (uintptr_t)(&arg1->a_0[6]);
        l_44.f_0 = 4u;
        l_40.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t11 = (SqScriptRead_ReadBlock(-116, (uintptr_t)(&arg1->f_20), 4u, 1u, t8, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)arg1->f_20) > 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t11;
        edi = arg1->f_20;
    E_102899e3:;
        l_24.f_0 = edi;
        l_28 = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_20.f_0 = l_20.f_0;
            l_1c = l_1c;
            l_18.f_0 = l_18.f_0;
            l_14 = l_14;
            (XI_AT(-44) sqopSystemPreallocate(((void *)(*out_ecx)), in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uintptr_t)arg1, edi, out_ecx, out_edx));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        t16 = arg1->f_24;
        arg1->f_1c = arg2;
        if (((int32_t)arg2) <= 0)
        {
            goto L_10289a1a;
        }
        eax = arg2;
        ecx = t14;
        edx = t15;
        ebp = 0u;
        edi = t16;
    L_102899fd:;
    E_102899fd:;
        l_24.f_0 = (uintptr_t)((struct o_10289940_v175 *)edi);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (SqopTrack_Reset((struct o_10289b60_0 *)((struct o_10289940_v175 *)edi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (*out_edx);
        l_28 = ebx;
        l_2c.f_0 = (uintptr_t)((struct o_10289940_v175 *)edi);
        *out_ecx = t18;
        *out_edx = t19;
        {
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c = l_1c;
            l_18.f_0 = l_18.f_0;
            l_14 = l_14;
            pnx_callee_eax = (*out_eax);
            t20 = (XI_AT(-48) sqopSystemBuild_step_ReadBlock(0u, (struct o_10289e40_1 *)((struct o_10289940_v175 *)edi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_1c))
        {
            eax = arg1->f_1c;
            ecx = t21;
            edx = t22;
            ebx = t20;
            ebp = ebp + 1u;
            edi = (uintptr_t)(&((struct o_10289940_v175 *)edi)->p_10);
            goto L_102899fd;
        }
    }
L_10289a1a:;
E_10289a1a:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c;
    *out_ebp = l_20.f_0;
    return 0u;
}

#undef sq_debug_printf
#undef SqScriptRead_ReadBlock
#undef fn_10312090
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
#undef l_4
#undef l_40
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopSystemBuild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) sqopSystemBuild(((a0) == 0x10289973u ? 1u : (a0) == 0x1028998fu ? 2u : (a0) == 0x102899e3u ? 3u : (a0) == 0x102899fdu ? 4u : (a0) == 0x10289a1au ? 5u : 0u), (struct o_10289940_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
