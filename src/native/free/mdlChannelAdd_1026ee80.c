/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ee80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlChannelAdd_1026ee80.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "mdlChannelAdd_step_sqTimerNow_1027dc30.h"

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
uint32_t mdlChannelAdd(uint32_t pnx_entry, uint32_t arg1, void *arg2, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026ee90;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026ee94;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eea9;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eeb5;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eeba;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eec4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eee3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026eeeb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026eef6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026eefe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026ef0d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1026ef18;
        default:
            break;
    }
    if (((int32_t)g_1099aed8) < 0)
    {
        eax = g_1099aed8;
        ecx = g_1099aed4;
        goto L_1026ef0d;
    }
    eax = g_1099aed8;
    ecx = g_1099aed4;
E_1026ee90:;
    if (((int32_t)eax) >= ((int32_t)ecx))
    {
        goto L_1026ef0d;
    }
E_1026ee94:;
    t1 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)eax)) * XI_BY(192, 212)));
    *out_ecx = t1;
    {
        pnx_callee_eax = (*out_eax);
        (SqChannelDefaults_InitDefaults((struct o_1027db00_0 *)t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t2;
    esi = (uint32_t)eax * 0xc0u;
E_1026eea9:;
    if (arg1 == 0xffffffffu)
    {
        goto L_1026eeba;
    }
E_1026eeb5:;
    if (arg1 != 0xfffffffeu)
    {
        goto L_1026eec4;
    }
L_1026eeba:;
E_1026eeba:;
    t3 = g_1099aedc;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)((uint32_t)esi)))) = (uint32_t)((*(uint32_t *)&(*(uint8_t *)((unsigned char *)t3 + ((int32_t)((uint32_t)esi))))) | 0x40u);
    ecx = t3;
L_1026eec4:;
E_1026eec4:;
    t4 = g_1099aedc;
    *(uint32_t *)(esi + t4 + 148) = arg1;
    t5 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)esi))));
    *out_eax = g_1099aedc;
    t6 = g_1099aedc;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-20) mdlChannelAdd_step_sqTimerNow(0u, ((void *)ecx), (struct o_1027dc30_2 *)t5, 0u, in_cf, in_df, reg_ebp, reg_ebx, (uint32_t)(*out_edi), t4, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1026eee3:;
    if (eax != 0)
    {
        goto L_1026eefe;
    }
E_1026eeeb:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_8.f_0 = (uintptr_t)arg2;
        t10 = sq_debug_printf(-16, (uintptr_t)(&g_103b1a9c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1a9c));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1026eef6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026eefe:;
E_1026eefe:;
    t12 = g_1099aed8 + 1u;
    g_1099aed8 = t12;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_1026ef0d:;
E_1026ef0d:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = ecx;
        t13 = sq_debug_printf(-16, (uintptr_t)(&g_103b1a5c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1a5c));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1026ef18:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlChannelAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) mdlChannelAdd(((a0) == 0x1026ee90u ? 1u : (a0) == 0x1026ee94u ? 2u : (a0) == 0x1026eea9u ? 3u : (a0) == 0x1026eeb5u ? 4u : (a0) == 0x1026eebau ? 5u : (a0) == 0x1026eec4u ? 6u : (a0) == 0x1026eee3u ? 7u : (a0) == 0x1026eeebu ? 8u : (a0) == 0x1026eef6u ? 9u : (a0) == 0x1026eefeu ? 10u : (a0) == 0x1026ef0du ? 11u : (a0) == 0x1026ef18u ? 12u : 0u), (a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
