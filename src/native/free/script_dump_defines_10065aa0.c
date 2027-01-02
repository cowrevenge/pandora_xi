/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065aa0 */
#define XI_TYPED
#include "script_dump_defines_10065aa0.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_define_list_pop_1006bb40.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"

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
/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
uint32_t script_dump_defines(struct o_10065aa0_0 *self, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-544)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_208 (*(uint8_t *)(uintptr_t)(xi_my + (-520)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_n23005 l_220;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    uint8_t l_208;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m20c;
    uintptr_t al_m210;
    uintptr_t al_m214;
    uintptr_t al_m218;
    uintptr_t al_m21c;
    double d14;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    struct o_10064230_v97 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    struct o_10064230_v97 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    l_210.f_0 = (uintptr_t)(&l_4);
    l_214.f_0 = in_esi;
    l_218.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(script_dump_defines_reset_member_helper((struct o_10039410_0 *)(&self->f_10c)), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (script_define_list_pop((struct o_10064230_1 *)(&self->f_10c), out_eax), (*out_eax));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (script_define_list_pop((struct o_10064230_1 *)(&self->f_10c), out_eax), ((struct o_10064230_v97 *)(*out_eax)));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        ecx = t6;
        edx = t7;
        ebp = 0u;
        goto L_10065b4e;
    }
    eax = (uintptr_t)t5;
    edx = t7;
    ebp = 0u;
L_10065ad0:;
    if (((struct o_10065aa0_v19 *)eax)->f_10 > 4u)
    {
        goto L_10065bae;
    }
    ecx = ((struct o_10065aa0_v19 *)eax)->f_10;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_10065ae3;
        case 4:
            goto L_10065af7;
        case 1:
            goto L_10065b0f;
        case 2:
            goto L_10065b72;
        case 3:
            goto L_10065b97;
        default:
            XI_TRAP(0x065adcu, "switch");
    }
    return 0;
L_10065ae3:;
    *(&l_220.f_4) = (uintptr_t)(&g_10353bec);
    l_220.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)(&l_208);
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t29 = ((uint32_t)fn_10312031(-560, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_10353bec), ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_10353bec)));
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
L_10065b2d:;
    if (l_208 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | l_208;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | l_208;
        *(&l_220.f_4) = (uintptr_t)(&l_208);
        *out_eax = eax;
        t32 = ((uint32_t)fn_10313cef(-536, ecx, (uintptr_t)(&l_208), 0u, in_edi, (uintptr_t)(&l_208), in_esi, out_eax, out_ecx, out_edx, (uintptr_t)(&l_208)));
        t33 = (uint32_t)(*out_edx);
        eax = t32;
        edx = t33;
        ebp = (uint32_t)ebp + 1u;
    }
L_10065b43:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = (script_define_list_pop((struct o_10064230_1 *)(&self->f_10c), out_eax), ((struct o_10064230_v97 *)(*out_eax)));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 != 0)
    {
        eax = (uintptr_t)t34;
        edx = t36;
        goto L_10065ad0;
    }
    ecx = t35;
    edx = t36;
L_10065b4e:;
    *(&l_220.f_4) = ebp;
    l_220.f_0 = (uintptr_t)(&g_10353bc8);
    l_224.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)(&l_208);
    *out_edx = edx;
    t37 = ((uint32_t)fn_10312031(-560, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_10353bc8), ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_10353bc8)));
    t38 = (*out_edx);
    l_228.f_0 = (uintptr_t)(&l_208);
    t39 = ((uint32_t)fn_10313cef(-540, (uintptr_t)(&l_208), (uintptr_t)(&l_208), 0u, in_edi, t38, in_esi, out_eax, out_ecx, out_edx, (uintptr_t)(&l_208)));
    t40 = (uint32_t)(*out_edx);
    *out_edx = t40;
    return t39;
L_10065af7:;
    t25 = ((struct o_10065aa0_v19 *)eax)->f_c;
    *(&l_220.f_4) = t25;
    l_220.f_0 = (uintptr_t)(&g_10353be0);
    l_224.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)((struct o_10065aa0_v19 *)eax);
    *out_ecx = t25;
    *out_edx = (uintptr_t)(&l_208);
    t26 = ((uint32_t)fn_10312031(-568, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_10353be0), ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_10353be0)));
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    goto L_10065b2d;
L_10065b0f:;
    *out_eax = (uintptr_t)((struct o_10065aa0_v19 *)eax);
    *out_edx = edx;
    t18 = ((struct o_10065aa0_v19 *)eax)->f_c;
    t19 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10065aa0_v19 *)eax), out_eax), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *(&l_220.f_4) = t19;
    l_220.f_0 = t18;
    l_224.f_0 = (uintptr_t)(&g_10353bd4);
    l_228.f_0 = (uintptr_t)(&l_208);
    eax = (uintptr_t)(&l_208);
    ecx = t20;
    edx = t21;
    al_m214 = t19;
    al_m218 = t18;
    al_m21c = (uintptr_t)(&g_10353bd4);
L_10065b25:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = ((uint32_t)fn_10312031(-560, 0x0u, (*out_ecx), (uintptr_t)(&l_208), al_m21c, ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), al_m21c));
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    goto L_10065b2d;
L_10065b72:;
    *out_eax = (uintptr_t)((struct o_10065aa0_v19 *)eax);
    *out_edx = edx;
    t11 = ((struct o_10065aa0_v19 *)eax)->f_c;
    t12 = script_define_get_float((struct o_100496f0_v3486 *)((struct o_10065aa0_v19 *)eax), pnx_st, pnx_top, 0u);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    *(double *)((unsigned char *)&l_220) = (double)d14;
    l_224.f_0 = t11;
    l_228.f_0 = (uintptr_t)(&g_10353bbc);
    l_22c.f_0 = (uintptr_t)(&l_208);
    *out_ecx = (uintptr_t)(&l_208);
    *out_edx = t13;
    t15 = ((uint32_t)fn_10312031(-556, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_10353bbc), ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_10353bbc)));
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_10065b2d;
L_10065b97:;
    t9 = ((struct o_10065aa0_v19 *)eax)->f_18;
    *(&l_220.f_4) = t9;
    t10 = ((struct o_10065aa0_v19 *)eax)->f_c;
    l_220.f_0 = t10;
    l_224.f_0 = (uintptr_t)(&g_10353bb0);
    l_228.f_0 = (uintptr_t)(&l_208);
    eax = t10;
    ecx = (uintptr_t)(&l_208);
    edx = t9;
    al_m214 = t9;
    al_m218 = t10;
    al_m21c = (uintptr_t)(&g_10353bb0);
    goto L_10065b25;
L_10065bae:;
    l_208 = (uint8_t)0u;
    loc_4 = in_ebp;
    al_m20c = in_esi;
    al_m210 = in_edi;
    goto L_10065b43;
}

#undef fn_10312031
#undef fn_10313cef
#undef l_208
#undef l_210
#undef l_214
#undef l_218
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_dump_defines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) script_dump_defines((struct o_10065aa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
