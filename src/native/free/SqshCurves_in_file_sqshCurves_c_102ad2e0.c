/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad2e0 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_c_102ad2e0.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_102b51c0.h"
#include "fn_103149e0_103149e0.h"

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
void SqshCurves_in_file_sqshCurves_c(uint32_t pnx_entry, void *self, struct o_102ad2e0_2 *arg1, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_10003710_t3 *machine_edi, uintptr_t machine_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10014390_v713 l_c;
    float l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d15;
    double d16;
    double d17;
    double d7;
    double d9;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    double loc_4_f;
    uintptr_t loc_8;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad2f6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad301;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad308;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad31c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad326;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad331;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad338;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad34c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad356;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad361;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad374;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad385;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad38a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad39a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad3c2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad3c5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad3cf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad3d4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad3e2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad405;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad407;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad40c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c_f = l_c.f_0;
            goto E_102ad436;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad43c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad43e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            loc_4_f = l_4.f_0;
            goto E_102ad44e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18;
            goto E_102ad456;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad46a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ad479;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102ad47c;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)self;
        goto L_102ad456;
    }
    eax = (uintptr_t)arg1->f_34;
E_102ad2f6:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102ad456;
    }
E_102ad301:;
    if (((struct o_10055780_v108 *)eax)->f_54 != 0u)
    {
        ecx = ((struct o_10055780_v108 *)eax)->f_54;
        goto L_102ad331;
    }
    ecx = ((struct o_10055780_v108 *)eax)->f_54;
E_102ad308:;
    l_20.f_0 = 0xe5u;
    l_24.f_0 = (uintptr_t)(&g_103bef68);
    l_28.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t1 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102ad31c:;
    l_2c.f_0 = (uintptr_t)(&g_103bf050);
    *out_ebx = (uintptr_t)arg1;
    {
        l_28.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-48, (uintptr_t)(&g_103bf050), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf050));
    }
E_102ad326:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_102ad331:;
E_102ad331:;
    if (((struct o_102ad2e0_v216 *)eax)->f_5c != 0)
    {
        edi = (uintptr_t)((struct o_102ad2e0_v216 *)eax)->f_5c;
        goto L_102ad361;
    }
E_102ad338:;
    l_20.f_0 = 0xe9u;
    l_24.f_0 = (uintptr_t)(&g_103bef68);
    l_28.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t4 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102ad34c:;
    l_2c.f_0 = (uintptr_t)(&g_103bf080);
    *out_ebx = (uintptr_t)arg1;
    {
        l_28.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-48, (uintptr_t)(&g_103bf080), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf080));
    }
E_102ad356:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_102ad361:;
E_102ad361:;
    *(uint32_t *)&l_8 = 0u;
    if (((int32_t)arg1->f_44) <= 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_102ad47c;
    }
    ecx = arg1->f_44;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
L_102ad374:;
E_102ad374:;
    d7 = (double)arg_0x8;
    if (d7 != g_1032a108)
    {
    E_102ad39a:;
        *(uint32_t *)&l_8 = (uint32_t)((uint32_t)ecx - 1u);
        l_20.f_0 = arg3;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) / ((double)((int32_t)((uint32_t)ecx - 1u)))) * ((double)arg_0x8));
        l_8 = (float)((float)((double)((float)d9)));
        l_2c.f_0 = (uint32_t)cow_f2bits((double)((float)d9));
        {
            l_1c.f_0 = loc_1c;
            l_18 = loc_18;
            l_14.f_0 = loc_14;
            l_10.f_0 = loc_10;
            *(uint32_t *)&l_c.f_0 = *(uint32_t *)&l_c.f_0;
            *(uint32_t *)&l_8 = (uint32_t)cow_f2bits((double)((float)d9));
            (XI_AT(-48) SqshCurves_in_file_sqshCurves_c_inner_step(0u, (*out_esi), (*out_esi), cow_f2bits((double)((float)d9)), 0u, 0u, arg3, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi));
        }
        d10 = xi_fpop(pnx_st, pnx_top);
        x0 = d10;
    E_102ad3c2:;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, g_1032a108, (*pnx_top), 0u, in_fswx));
    E_102ad385:;
        *out_eax = eax;
        t8 = (XI_AT(-32) fn_103149e0((void *)ecx, edx, out_edx));
        eax = t8;
    E_102ad38a:;
        *(uint32_t *)&l_8 = (uint32_t)eax;
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10340be0));
    }
E_102ad3c5:;
    if (arg1->f_48[(int32_t)ebp] == 0)
    {
        eax = arg1->f_48[(int32_t)ebp];
        edx = (uintptr_t)arg1->f_48;
    E_102ad43c:;
    }
    else
    {
        eax = arg1->f_48[(int32_t)ebp];
        edx = (uintptr_t)arg1->f_48;
    E_102ad3cf:;
        if (eax != 1u)
        {
        E_102ad3e2:;
            *(uint32_t *)&l_c.f_0 = 0u;
            *(uint32_t *)&l_8 = (uint32_t)((uint32_t)eax - 1u);
            d11 = xi_fr(pnx_fcw, g_1032a100 / ((double)((int32_t)((uint32_t)eax - 1u))));
            l_4.f_0 = (float)((float)((double)((float)d11)));
            if (((int32_t)eax) > 0)
            {
                ecx = (uint32_t)eax - 1u;
                loc_4_f = (double)((float)d11);
            E_102ad405:;
                ebx = eax;
            L_102ad407:;
            E_102ad407:;
                *out_eax = eax;
                t12 = (XI_AT(-32) fn_103149e0((void *)ecx, edx, out_edx));
                t13 = (*out_ecx);
                t14 = (uint32_t)(*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
            E_102ad40c:;
                *(uint32_t *)&l_8 = (uint32_t)eax;
                d15 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10340be0));
                ((struct o_10297340_2 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0 = (float)((float)d15);
                d16 = (double)l_c.f_0;
                ((struct o_10297340_2 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4 = (float)((float)d16);
                d17 = xi_fr(pnx_fcw, ((double)l_4.f_0) + ((double)l_c.f_0));
                l_c.f_0 = (float)((float)((double)((float)d17)));
                if (ebx != 1u)
                {
                    ebx = (uint32_t)ebx - 1u;
                    esi = (uint32_t)esi + 1u;
                    loc_4_f = (double)l_4.f_0;
                    goto L_102ad407;
                }
                esi = (uint32_t)esi + 1u;
                loc_c_f = (double)((float)d17);
            E_102ad436:;
            }
        }
        else
        {
        E_102ad3d4:;
            ((struct o_10297340_2 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_0 = (float)((float)x0);
            *(uint32_t *)&((struct o_10297340_2 *)edi)->a_0[(int32_t)((uint32_t)esi)].f_4 = 0u;
            esi = (uint32_t)esi + 1u;
        }
    }
E_102ad43e:;
    *(uint32_t *)&l_8 = (uint32_t)(ebp + 1u);
    if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_44))
    {
        ecx = arg1->f_44;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18;
        loc_1c = l_1c.f_0;
        loc_8 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_102ad374;
    }
E_102ad44e:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_102ad456:;
E_102ad456:;
    l_20.f_0 = 0xdeu;
    l_24.f_0 = (uintptr_t)(&g_103bef68);
    l_28.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_24.f_0 = (uintptr_t)(&g_103bef68);
        t18 = sq_debug_printf(-44, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102ad46a:;
    l_2c.f_0 = (uintptr_t)(&g_103bf06c);
    l_30.f_0 = (uintptr_t)(&g_103beaa4);
    *out_ebx = (uintptr_t)arg1;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bf06c);
        sq_debug_printf(-52, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
E_102ad479:;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18;
    loc_1c = l_1c.f_0;
L_102ad47c:;
E_102ad47c:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a14) SqshCurves_in_file_sqshCurves_c(((a0) == 0x102ad2f6u ? 1u : (a0) == 0x102ad301u ? 2u : (a0) == 0x102ad308u ? 3u : (a0) == 0x102ad31cu ? 4u : (a0) == 0x102ad326u ? 5u : (a0) == 0x102ad331u ? 6u : (a0) == 0x102ad338u ? 7u : (a0) == 0x102ad34cu ? 8u : (a0) == 0x102ad356u ? 9u : (a0) == 0x102ad361u ? 10u : (a0) == 0x102ad374u ? 11u : (a0) == 0x102ad385u ? 12u : (a0) == 0x102ad38au ? 13u : (a0) == 0x102ad39au ? 14u : (a0) == 0x102ad3c2u ? 15u : (a0) == 0x102ad3c5u ? 16u : (a0) == 0x102ad3cfu ? 17u : (a0) == 0x102ad3d4u ? 18u : (a0) == 0x102ad3e2u ? 19u : (a0) == 0x102ad405u ? 20u : (a0) == 0x102ad407u ? 21u : (a0) == 0x102ad40cu ? 22u : (a0) == 0x102ad436u ? 23u : (a0) == 0x102ad43cu ? 24u : (a0) == 0x102ad43eu ? 25u : (a0) == 0x102ad44eu ? 26u : (a0) == 0x102ad456u ? 27u : (a0) == 0x102ad46au ? 28u : (a0) == 0x102ad479u ? 29u : (a0) == 0x102ad47cu ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_102ad2e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_10003710_t3 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
