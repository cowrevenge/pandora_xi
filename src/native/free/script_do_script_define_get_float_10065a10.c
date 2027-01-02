/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065a10 */
#define XI_TYPED
#include "script_do_script_define_get_float_10065a10.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_get_float_step_script_define_list_pop_10065990.h"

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
struct x_menu_conf1 *script_do_script_define_get_float(uintptr_t self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23005 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n23005 l_c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10065a10_v18 *t16;
    uintptr_t t17;
    struct o_10065a10_v18 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (arg1 != 0)
    {
        goto L_10065a24;
    }
    return (struct x_menu_conf1 *)(g_10353b90);
L_10065a24:;
    eax = arg1;
    ecx = self;
L_10065a28:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + self - arg1) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_10065a28;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    *(&l_c.f_4) = self;
    *out_eax = eax;
    *out_edx = (uint32_t)self - (uint32_t)arg1;
    t2 = ((struct o_10065a10_v18 *)script_do_script_define_get_float_step_script_define_list_pop((struct o_10065990_0 *)self, (struct o_10004f10_18 *)self, (*out_edx), out_edx));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        goto L_10065a9a;
    }
    eax = (uintptr_t)t2;
    edx = t3;
L_10065a3e:;
    if (((struct o_10065a10_v20 *)eax)->f_10 == 1u)
    {
        *out_eax = (uintptr_t)((struct o_10065a10_v20 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t11 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10065a10_v20 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *(&l_c.f_4) = t11;
        l_c.f_0 = (uintptr_t)(&g_10352ff0);
        l_10.f_0 = self;
        *out_edx = t13;
        {
            *(&l_c.f_4) = t11;
            pnx_callee_eax = (*out_eax);
            t14 = fn_10312031(-20, 0x0u, (*out_ecx), self, (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10352ff0));
        }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    else
    {
        ecx = ((struct o_10065a10_v20 *)eax)->f_10 - 1u;
        if (((uint32_t)ecx) == 1u)
        {
            *out_eax = (uintptr_t)((struct o_10065a10_v20 *)eax);
            *out_edx = edx;
            t5 = script_define_get_float((struct o_100496f0_v3486 *)((struct o_10065a10_v20 *)eax), pnx_st, pnx_top, pnx_fcw);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            d8 = xi_fpop(pnx_st, pnx_top);
            *(double *)((unsigned char *)&l_c) = (double)d8;
            l_10.f_0 = (uintptr_t)(&g_10353bac);
            l_14.f_0 = self;
            *out_edx = t7;
            {
                l_c.f_0 = (uint32_t)cow_dlo(d8);
                *(&l_c.f_4) = (uint32_t)cow_dhi(d8);
                l_4.f_0 = l_4.f_0;
                pnx_callee_eax = (*out_eax);
                t9 = fn_10312031(-24, 0x0u, (*out_ecx), self, (uintptr_t)(&g_10353bac), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10353bac));
            }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
        else
        {
            ecx = ((uint32_t)ecx) - 1u;
            if (((uint32_t)ecx) == 1u)
            {
                ecx = (uintptr_t)((struct o_10065a10_v20 *)eax)->f_18;
                edx = self;
            L_10065a4f:;
                t4 = *((uint8_t *)ecx);
                *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
                if (((uint8_t)t4) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | t4;
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    edx = (uintptr_t)(((uint8_t *)edx) + (1));
                    goto L_10065a4f;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | t4;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
            }
        }
    }
    *(&l_c.f_4) = self;
    *out_eax = eax;
    *out_edx = edx;
    t16 = ((struct o_10065a10_v18 *)script_do_script_define_get_float_step_script_define_list_pop((struct o_10065990_0 *)self, (struct o_10004f10_18 *)self, (*out_edx), out_edx));
    t17 = (*out_edx);
    if (t16 != 0)
    {
        eax = (uintptr_t)t16;
        edx = t17;
        goto L_10065a3e;
    }
L_10065a9a:;
    *out_esi = l_4.f_0;
    return (struct x_menu_conf1 *)self;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_define_get_float(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) script_do_script_define_get_float((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
