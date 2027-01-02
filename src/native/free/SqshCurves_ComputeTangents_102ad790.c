/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad790 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqshCurves_ComputeTangents_102ad790.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"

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
void SqshCurves_ComputeTangents(uintptr_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d19;
    double d25;
    double d33;
    uintptr_t eax;
    struct o_10299d80_v210 *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_102ad790_2 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ad790_2 *)arg_0x4)->f_34;
        ecx = (uintptr_t)((struct o_102ad790_2 *)arg_0x4);
        edx = in_edx;
        goto L_102ad937;
    }
    eax = (uintptr_t)((struct o_102ad790_2 *)arg_0x4)->f_34;
    ecx = (uintptr_t)((struct o_102ad790_2 *)arg_0x4);
    if (((struct o_102ad790_v6 *)eax)->f_14 == 0)
    {
        edx = ((struct o_102ad790_v6 *)eax)->f_14;
        goto L_102ad937;
    }
    edx = ((struct o_102ad790_v6 *)eax)->f_14;
    t1 = ((struct o_102ad790_v6 *)eax)->f_54;
    if (((struct o_102ad790_v6 *)eax)->f_54 != 0)
    {
        ebx = t1;
        loc_8 = t1;
        goto L_102ad7e7;
    }
    *out_eax = (uintptr_t)((struct o_102ad790_v6 *)eax);
    *out_ecx = (uintptr_t)((struct o_102ad790_2 *)ecx);
    *out_edx = edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t2 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103bf050);
    *out_edx = t4;
    {
        *out_ecx = t3;
        *out_edx = t4;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_102ad7e7:;
    if (((struct o_102ad790_v6 *)eax)->f_64 != 0)
    {
        ebp = ((struct o_102ad790_v6 *)eax)->f_64;
        goto L_102ad819;
    }
    *out_eax = (uintptr_t)((struct o_102ad790_v6 *)eax);
    *out_ecx = (uintptr_t)((struct o_102ad790_2 *)ecx);
    *out_edx = edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t5 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103bf118);
    *out_edx = t7;
    {
        *out_ecx = t6;
        *out_edx = t7;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_102ad819:;
    if (((int32_t)((struct o_102ad790_2 *)ecx)->f_44) <= 0)
    {
        goto L_102ad95d;
    }
    esi = 0u;
    edi = 0u;
    loc_4 = 0u;
L_102ad832:;
    t8 = ((struct o_102ad790_v46 *)ecx)->f_48[(int32_t)((uint32_t)edi)];
    if (((int32_t)((struct o_102ad790_v46 *)ecx)->f_48[(int32_t)((uint32_t)edi)]) >= 2)
    {
        loc_c = t8;
        t13 = (uint32_t)ebx + (esi * 0xcu);
        t14 = ((uint32_t)ebx + (esi * 0xcu)) + 0xcu;
        t15 = (uintptr_t)(((unsigned char *)ebp + ((int32_t)esi) * XI_BY(12, 16)));
        *out_eax = t14;
        *out_ecx = (uintptr_t)((struct o_102ad790_v46 *)ecx);
        *out_edx = (esi * 3u) + 3u;
        t16 = SqVec_Sub((struct o_10003890_v392 *)t15, (struct o_10003890_v392 *)t14, (struct o_10003890_v392 *)t13);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        SqVec_Normalize((struct o_10003890_v392 *)t15, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        if (((int32_t)(loc_c - 2u)) <= 0)
        {
            esi = esi + 1u;
        }
        else
        {
            eax = loc_c - 2u;
            esi = esi + 1u;
            ecx = (esi * 3u) + 3u;
            edx = loc_8;
            ebx = (uintptr_t)(((unsigned char *)ebp + ((int32_t)esi) * XI_BY(12, 16)));
            edi = ((esi * 0xcu) + (uint32_t)loc_8) + 0xcu;
            esi = ((uint32_t)eax) + esi;
            loc_c = (uint32_t)eax;
        L_102ad8cb:;
            *out_eax = (uint32_t)edi - 0x18u;
            *out_ecx = ecx;
            *out_edx = edx;
            t20 = SqVec_Sub((struct o_10003890_v392 *)ebx, (struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(edi - 24));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            *out_ecx = t21;
            *out_edx = t22;
            SqVec_Normalize((struct o_10003890_v392 *)ebx, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t23 = (*out_ecx);
            t24 = (uint32_t)(*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            if (loc_c != 1u)
            {
                ecx = t23;
                edx = t24;
                ebx = (uint32_t)ebx + 0xcu;
                edi = (uint32_t)edi + 0xcu;
                loc_c = loc_c - 1u;
                goto L_102ad8cb;
            }
            ebx = loc_8;
        }
        t26 = ((uint32_t)ebx + (esi * 0xcu)) - 0xcu;
        t27 = (uint32_t)ebx + (esi * 0xcu);
        t28 = (uintptr_t)(((unsigned char *)ebp + ((int32_t)esi) * XI_BY(12, 16)));
        *out_eax = esi * 0xcu;
        *out_ecx = t27;
        *out_edx = t26;
        t29 = SqVec_Sub((struct o_10003890_v392 *)t28, (struct o_10003890_v392 *)t27, (struct o_10003890_v392 *)t26);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        SqVec_Normalize((struct o_10003890_v392 *)t28, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t32 = (uint32_t)(*out_edx);
        d33 = xi_fpop(pnx_st, pnx_top);
        edx = t32;
        esi = esi + 1u;
        edi = loc_4;
    }
    else
    {
        eax = t8;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)((struct o_102ad790_v46 *)ecx);
        *out_edx = edx;
        {
            l_24.f_0 = (uintptr_t)(&g_103bef68);
            t9 = sq_debug_printf(-44, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        {
            l_28.f_0 = (uintptr_t)(&g_103b27fc);
            sq_debug_printf(-48, (uintptr_t)(&g_103bf0f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf0f4));
        }
        t12 = (*out_edx);
        *(uintptr_t *)((unsigned char *)ebp + ((int32_t)esi) * XI_BY(12, 16)) = 0u;
        *(uint32_t *)((unsigned char *)ebp + XI_BY(0x4, 0x8) + ((int32_t)esi) * XI_BY(12, 16)) = 0u;
        *(uint32_t *)((unsigned char *)ebp + XI_BY(0x8, 0xc) + ((int32_t)esi) * XI_BY(12, 16)) = 0x3f800000u;
        edx = t12;
    }
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)((struct o_102ad790_2 *)arg_0x4)->f_44))
    {
        loc_4 = ((uint32_t)edi) + 1u;
        edi = ((uint32_t)edi) + 1u;
        goto L_102ad82e;
    }
    return;
L_102ad82e:;
    ecx = (uintptr_t)((struct o_102ad790_2 *)arg_0x4);
    goto L_102ad832;
L_102ad937:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t34 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    {
        l_2c.f_0 = (uintptr_t)(&g_103bf0dc);
        sq_debug_printf(-52, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
L_102ad95d:;
    return;
}

#undef sq_debug_printf
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_ComputeTangents(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a1) SqshCurves_ComputeTangents((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
