/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmoKeyChannel_Sample_10292dd0.h"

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
struct o_10292dd0_13 *sqmoKeyChannel_Sample(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10292dd0_11 *machine_ebx, struct o_10292dd0_12 *machine_edi, struct o_10292dd0_13 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d13;
    double d17;
    double d18;
    double d22;
    double d23;
    double d27;
    double d28;
    double d31;
    double d33;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10028cd0_v255 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10028cd0_v255 *t19;
    struct o_10292dd0_13 *t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10028cd0_v255 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10292dd0_v326 *t29;
    uint32_t t3;
    struct o_10292dd0_v249 *t30;
    uintptr_t t32;
    struct o_10292dd0_13 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t4;
    struct o_10292dd0_v249 *t5;
    struct o_10292aa0_v187 *t6;
    uintptr_t t7;
    struct o_10292dd0_v249 *t8;
    struct o_10292dd0_v278 *t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292de3;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292dec;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292df3;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e00;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e04;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e0d;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e25;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e33;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e3a;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e41;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e48;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e4f;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e53;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e5c;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e74;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e76;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e81;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292e82;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292eb5;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292ec4;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f1a;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f1e;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f23;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f25;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f29;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f4f;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f5c;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f5f;
        case 29:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10292f6a;
        default:
            break;
    }
    if (((int32_t)arg2) < 0)
    {
        ebx = (uintptr_t)((struct o_10292dd0_11 *)arg_0x4);
        goto L_10292f6a;
    }
    ebx = (uintptr_t)((struct o_10292dd0_11 *)arg_0x4);
E_10292de3:;
    if (((int32_t)arg2) >= ((int32_t)((struct o_10292dd0_v191 *)ebx)->f_24))
    {
        goto L_10292f6a;
    }
E_10292dec:;
    if (((struct o_10292dd0_v192 *)ebx)->f_2c == 0u)
    {
        goto L_10292e00;
    }
    eax = ((struct o_10292dd0_v192 *)ebx)->f_2c;
E_10292df3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (struct o_10292dd0_13 *)XI_NARROW((uint32_t)eax + (((uint32_t)((struct o_101bae30_0 *)ebx)->f_1c * (uint32_t)arg2) * 4u));
L_10292e00:;
E_10292e00:;
    if (arg2 != 0)
    {
        goto L_10292e33;
    }
E_10292e04:;
    if (((int32_t)((struct o_101bae30_0 *)ebx)->f_1c) <= 0)
    {
        goto L_10292e25;
    }
    eax = 0u;
L_10292e0d:;
E_10292e0d:;
    t1 = *(uint32_t *)((unsigned char *)(*(struct o_10028cd0_v255 **)((unsigned char *)(((struct o_10292dd0_v204 *)ebx)->f_34) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))));
    *(uintptr_t *)((unsigned char *)(((struct o_10292dd0_v204 *)ebx)->f_38) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = t1;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_10292dd0_v204 *)ebx)->f_1c))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10292e0d;
    }
L_10292e25:;
E_10292e25:;
    t2 = ((struct o_10292dd0_v211 *)ebx)->f_38;
    ((struct o_10292dd0_v211 *)ebx)->f_48 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t2;
L_10292e33:;
E_10292e33:;
    if (arg2 != ((struct o_10292dd0_v219 *)ebx)->f_48)
    {
        eax = ((struct o_10292dd0_v219 *)ebx)->f_48;
        goto L_10292e41;
    }
E_10292e3a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (struct o_10292dd0_13 *)((struct o_10292dd0_v225 *)ebx)->f_38;
L_10292e41:;
E_10292e41:;
    if (arg2 != (uint32_t)eax - 1u)
    {
        goto L_10292e4f;
    }
E_10292e48:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((struct o_10292dd0_v232 *)ebx)->f_3c;
L_10292e4f:;
E_10292e4f:;
    if (((int32_t)arg2) < ((int32_t)eax))
    {
    E_10292e53:;
        if (((int32_t)((struct o_101bae30_0 *)ebx)->f_1c) <= 0)
        {
            goto L_10292e74;
        }
        eax = 0u;
    L_10292e5c:;
    E_10292e5c:;
        t3 = *(uint32_t *)((unsigned char *)(*(struct o_10028cd0_v255 **)((unsigned char *)(((struct o_10292dd0_v204 *)ebx)->f_34) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))));
        *(uintptr_t *)((unsigned char *)(((struct o_10292dd0_v204 *)ebx)->f_38) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) = t3;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)((struct o_10292dd0_v204 *)ebx)->f_1c))
        {
            eax = (uint32_t)eax + 1u;
            goto L_10292e5c;
        }
    L_10292e74:;
    E_10292e74:;
        eax = 0u;
    }
E_10292e76:;
    if (((int32_t)eax) >= ((int32_t)arg2))
    {
        loc_4 = self;
    }
    else
    {
        ebp = eax;
    E_10292e81:;
        loc_4 = self;
    L_10292e82:;
    E_10292e82:;
        t4 = ((struct o_10292dd0_v246 *)ebx)->f_44;
        t5 = ((struct o_10292dd0_v246 *)ebx)->f_38;
        t6 = ((struct o_10292dd0_v246 *)ebx)->f_3c;
        esi = (uintptr_t)t5;
        edi = (uintptr_t)t6;
        ecx = t4 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10292dd0_v253 *)edi)->f_0 = ((struct o_10292dd0_v253 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t4 & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_10292dd0_v262 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10292dd0_v262 *)esi)->a_0[0].f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t7 = ((struct o_10292dd0_v246 *)ebx)->f_1c;
        t8 = ((struct o_10292dd0_v246 *)ebx)->f_38;
        t9 = ((struct o_10292dd0_v246 *)ebx)->f_34;
        arg_0x4 = 0u;
        if (((int32_t)((uint32_t)(((int32_t)((uint32_t)t7 + (((uint32_t)(((int32_t)t7) >> 0x1fu)) & 3u))) >> 2u))) <= 0)
        {
            ecx = 0u;
        }
        else
        {
            eax = (uint32_t)(((int32_t)((uint32_t)t7 + (((uint32_t)(((int32_t)t7) >> 0x1fu)) & 3u))) >> 2u);
            edx = ((uint32_t)(((int32_t)t7) >> 0x1fu)) & 3u;
            esi = (uintptr_t)t8;
            edi = (uintptr_t)t9;
        E_10292eb5:;
            arg_0x4 = (uint32_t)eax * 4u;
            ecx = (uint32_t)eax * 4u;
            loc_4 = eax;
        L_10292ec4:;
        E_10292ec4:;
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)((struct o_10292dd0_v283 *)edi)->f_0->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            d13 = xi_fr(pnx_fcw, d12 + ((double)((struct o_10292dd0_v287 *)esi)->f_0_4));
            ((struct o_10292dd0_v287 *)esi)->f_0_4 = (float)((float)d13);
            t14 = ((struct o_10292dd0_v283 *)edi)->f_4;
            *out_edx = t11;
            XI_CALL_AT(-36, (uintptr_t)t14->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            d17 = xi_fpop(pnx_st, pnx_top);
            d18 = xi_fr(pnx_fcw, d17 + ((double)((struct o_10292dd0_v287 *)esi)->f_4));
            ((struct o_10292dd0_v287 *)esi)->f_4 = (float)((float)d18);
            t19 = ((struct o_10292dd0_v283 *)edi)->f_8;
            *out_edx = t16;
            XI_CALL_AT(-44, (uintptr_t)t19->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 0u);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            d22 = xi_fpop(pnx_st, pnx_top);
            d23 = xi_fr(pnx_fcw, d22 + ((double)((struct o_10292dd0_v287 *)esi)->f_8));
            ((struct o_10292dd0_v287 *)esi)->f_8 = (float)((float)d23);
            t24 = ((struct o_10292dd0_v283 *)edi)->f_c;
            *out_edx = t21;
            XI_CALL_AT(-52, (uintptr_t)t24->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            d27 = xi_fpop(pnx_st, pnx_top);
            d28 = xi_fr(pnx_fcw, d27 + ((double)((struct o_10292dd0_v287 *)esi)->f_c));
            ((struct o_10292dd0_v287 *)esi)->f_c = (float)((float)d28);
            if (loc_4 != 1u)
            {
                ecx = t25;
                edx = t26;
                esi = (uintptr_t)((((struct o_10292dd0_v287 *)esi) + (1)));
                edi = (uintptr_t)((((struct o_10292dd0_v283 *)edi) + (1)));
                loc_4 = (uint32_t)loc_4 - 1u;
                goto L_10292ec4;
            }
            loc_4 = (uint32_t)loc_4 - 1u;
        E_10292f1a:;
            ecx = arg_0x4;
        }
    E_10292f1e:;
        if (((int32_t)ecx) < ((int32_t)((struct o_10292dd0_v246 *)ebx)->f_1c))
        {
        E_10292f23:;
        L_10292f29:;
        E_10292f29:;
            t29 = (struct o_10292dd0_v326 *)(*(struct o_10028cd0_v255 **)((unsigned char *)(((struct o_10292dd0_v246 *)ebx)->f_34) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
            t30 = ((struct o_10292dd0_v246 *)ebx)->f_38;
            XI_CALL_AT(-28, (uintptr_t)t29->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            d31 = xi_fpop(pnx_st, pnx_top);
            t32 = (uint32_t)arg_0x4 + 1u;
            d33 = xi_fr(pnx_fcw, d31 + ((double)(*(float *)((unsigned char *)t30 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)))));
            arg_0x4 = t32;
            *(float *)((unsigned char *)t30 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)) = (float)((float)d33);
            if (((int32_t)t32) < ((int32_t)((struct o_10292dd0_v246 *)ebx)->f_1c))
            {
                goto L_10292f25;
            }
        }
    E_10292f4f:;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg2))
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_10292e82;
        }
    E_10292f5c:;
    }
E_10292f5f:;
    t34 = ((struct o_10292dd0_v211 *)ebx)->f_38;
    ((struct o_10292dd0_v211 *)ebx)->f_48 = arg2;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t34;
L_10292f25:;
E_10292f25:;
    ecx = arg_0x4;
    goto L_10292f29;
L_10292f6a:;
E_10292f6a:;
    *out_ebx = (uintptr_t)((struct o_10292dd0_v346 *)ebx);
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103bb254);
        sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    t37 = ((struct o_10292dd0_v346 *)ebx)->f_24;
    *out_ebx = (uintptr_t)((struct o_10292dd0_v346 *)ebx);
    {
        l_20.f_0 = arg2;
        sq_debug_printf(-40, (uintptr_t)(&g_103bb414), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb414));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannel_Sample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) sqmoKeyChannel_Sample(((a0) == 0x10292de3u ? 1u : (a0) == 0x10292decu ? 2u : (a0) == 0x10292df3u ? 3u : (a0) == 0x10292e00u ? 4u : (a0) == 0x10292e04u ? 5u : (a0) == 0x10292e0du ? 6u : (a0) == 0x10292e25u ? 7u : (a0) == 0x10292e33u ? 8u : (a0) == 0x10292e3au ? 9u : (a0) == 0x10292e41u ? 10u : (a0) == 0x10292e48u ? 11u : (a0) == 0x10292e4fu ? 12u : (a0) == 0x10292e53u ? 13u : (a0) == 0x10292e5cu ? 14u : (a0) == 0x10292e74u ? 15u : (a0) == 0x10292e76u ? 16u : (a0) == 0x10292e81u ? 17u : (a0) == 0x10292e82u ? 18u : (a0) == 0x10292eb5u ? 19u : (a0) == 0x10292ec4u ? 20u : (a0) == 0x10292f1au ? 21u : (a0) == 0x10292f1eu ? 22u : (a0) == 0x10292f23u ? 23u : (a0) == 0x10292f25u ? 24u : (a0) == 0x10292f29u ? 25u : (a0) == 0x10292f4fu ? 26u : (a0) == 0x10292f5cu ? 27u : (a0) == 0x10292f5fu ? 28u : (a0) == 0x10292f6au ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10292dd0_11 *)(uintptr_t)(a11), (struct o_10292dd0_12 *)(uintptr_t)(a12), (struct o_10292dd0_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
