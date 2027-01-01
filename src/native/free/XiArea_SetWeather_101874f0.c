/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101874f0 */
#define XI_TYPED
#include "XiArea_SetWeather_101874f0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"

/* not converted yet: ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native */
#ifdef XI_JUDGE32
#include "ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native_1018a7a0.h"
#ifdef XI_STACK
#define ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(sp, ...) (ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native)(__VA_ARGS__)
#endif
/* not converted yet: YmCombineWeather_Release */
#ifdef XI_JUDGE32
#include "YmCombineWeather_Release_1018abf0.h"
#ifdef XI_STACK
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define YmCombineWeather_Release(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) (YmCombineWeather_Release)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void YmCombineWeather_Release(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCombineWeather_Release(sp, ...) (YmCombineWeather_Release)(__VA_ARGS__)
#endif
uint32_t XiArea_SetWeather(uint32_t pnx_entry, struct o_101874f0_1 *self, struct o_10001e70_v187 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101874f0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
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
            self = ((struct o_101874f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_101874fd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_10187511;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_1018751d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_1018752d;
        case 5:
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_10187535;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_10187540;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1018754a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10187551;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1018756b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10187572;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_10187582;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_1018758a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_10187595;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_101875a5;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101874f0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4;
            *out_edi = l_8.f_0;
            goto E_101875b3;
        default:
            break;
    }
    if (self->f_14 != 0u)
    {
        goto L_10187511;
    }
    eax = self->f_14;
E_101874fd:;
    *out_eax = eax;
    t1 = ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t1 & 0xffffff00u;
L_10187511:;
E_10187511:;
    if (self->a_0[1] == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = self->a_0[1];
    E_1018751d:;
        *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
        *out_edx = arg2;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) XiArea_SetWeather(0u, (struct o_101874f0_1 *)ecx, arg1, arg2, arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        edx = t2;
    }
E_1018752d:;
    if (arg3 != 0)
    {
        eax = arg3;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
    E_10187535:;
        *out_eax = arg3;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XiArea_GetCurrentWeatherID((struct o_101880b0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_edx);
        if (t3 == (uintptr_t)arg1)
        {
            eax = t3;
            edx = t4;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            edx = t4;
        E_10187540:;
            if (self->f_10 == 0)
            {
                eax = (uintptr_t)self->f_10;
            }
            else
            {
                eax = (uintptr_t)self->f_10;
            E_1018754a:;
                if (((struct o_100030c0_v5 *)eax)->f_8 == 0u)
                {
                    goto L_1018756b;
                }
                esi = ((struct o_100030c0_v5 *)eax)->f_8;
            L_10187551:;
            E_10187551:;
                *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
                *out_ebp = (uintptr_t)arg1;
                *out_eax = eax;
                *out_edx = edx;
                t5 = (YmCombineWeather_Release(-20, 0x0u, (uintptr_t)((struct o_101874f0_v130 *)esi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                t6 = (*out_ecx);
                t7 = (*out_edx);
                *out_edx = t7;
                Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_101874f0_v130 *)esi), out_edx);
                t8 = (*out_edx);
                if (self->f_10->f_8 != 0u)
                {
                    eax = (uintptr_t)self->f_10;
                    edx = t8;
                    esi = self->f_10->f_8;
                    goto L_10187551;
                }
                eax = (uintptr_t)self->f_10;
                edx = t8;
            }
        L_1018756b:;
        E_1018756b:;
            if (self->f_10 != 0)
            {
                esi = (uintptr_t)self->f_10;
            E_10187572:;
                *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
                *out_ebp = (uintptr_t)arg1;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (YmCombineWeather_Release(-20, 0x0u, (uintptr_t)((struct o_101874f0_v130 *)esi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_101874f0_v130 *)esi), out_edx);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        E_10187582:;
            self->f_10 = 0;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
    }
E_1018758a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XiArea_GetCurrentWeatherID((struct o_101880b0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == (uintptr_t)arg1)
    {
        eax = t14;
    }
    else
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    E_10187595:;
        *out_eax = eax;
        *out_edx = edx;
        t17 = (XI_AT(-20) Mem_AllocDefault(0x46u, (*out_edx), out_ecx, out_edx));
        t18 = (*out_edx);
        if (t17 == 0)
        {
            eax = t17;
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        }
        else
        {
            eax = t17;
            edx = t18;
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        E_101875a5:;
            *out_eax = eax;
            t19 = ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(-28, eax, (uintptr_t)self, arg3, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)self, (uintptr_t)arg1, arg3);
            eax = t19;
        }
    }
E_101875b3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native
#undef YmCombineWeather_Release
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_SetWeather(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) XiArea_SetWeather(((a0) == 0x101874fdu ? 1u : (a0) == 0x10187511u ? 2u : (a0) == 0x1018751du ? 3u : (a0) == 0x1018752du ? 4u : (a0) == 0x10187535u ? 5u : (a0) == 0x10187540u ? 6u : (a0) == 0x1018754au ? 7u : (a0) == 0x10187551u ? 8u : (a0) == 0x1018756bu ? 9u : (a0) == 0x10187572u ? 10u : (a0) == 0x10187582u ? 11u : (a0) == 0x1018758au ? 12u : (a0) == 0x10187595u ? 13u : (a0) == 0x101875a5u ? 14u : (a0) == 0x101875b3u ? 15u : 0u), (struct o_101874f0_1 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101874f0_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
