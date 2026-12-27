/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a60a0 */
#define XI_TYPED
#include "free_GetLine_102a60a0_102a60a0.h"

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
uintptr_t free_GetLine_102a60a0(void *self, struct o_102a60a0_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sq_debug_printf(-12, (uintptr_t)(&g_103be0b8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be0b8));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_eax = arg1->f_0;
    *out_edx = t2;
    t3 = arg1->f_0;
    t4 = sq_debug_printf(-12, (uintptr_t)(&g_103be0a4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be0a4));
    t5 = (*out_edx);
    t6 = arg1->f_4;
    *out_ecx = t6;
    t7 = sq_debug_printf(-20, (uintptr_t)(&g_103be090), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be090));
    t8 = (*out_ecx);
    t9 = arg1->f_8;
    *out_ecx = t8;
    *out_edx = t9;
    sq_debug_printf(-28, (uintptr_t)(&g_103be07c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be07c));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = arg1->f_c;
    *out_eax = t12;
    *out_edx = t11;
    t13 = sq_debug_printf(-36, (uintptr_t)(&g_103be068), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be068));
    t14 = (*out_edx);
    t15 = arg1->f_e;
    *out_ecx = t15;
    t16 = sq_debug_printf(-44, (uintptr_t)(&g_103be054), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be054));
    t17 = (*out_ecx);
    t18 = arg1->f_10;
    *out_ecx = t17;
    *out_edx = t18;
    sq_debug_printf(-52, (uintptr_t)(&g_103be040), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be040));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = arg1->f_11;
    *out_eax = t21;
    *out_edx = t20;
    t22 = sq_debug_printf(-60, (uintptr_t)(&g_103be02c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be02c));
    t23 = (*out_edx);
    t24 = arg1->f_12;
    *out_ecx = t24;
    t25 = sq_debug_printf(-68, (uintptr_t)(&g_103be014), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be014));
    t26 = (*out_ecx);
    t27 = arg1->f_13;
    *out_ecx = t26;
    *out_edx = t27;
    sq_debug_printf(-76, (uintptr_t)(&g_103be000), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be000));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = arg1->f_14;
    *out_eax = t30;
    *out_edx = t29;
    t31 = sq_debug_printf(-16, (uintptr_t)(&g_103bdfec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdfec));
    t32 = (*out_edx);
    t33 = arg1->f_16;
    *out_ecx = t33;
    t34 = sq_debug_printf(-24, (uintptr_t)(&g_103bdfd8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdfd8));
    t35 = (*out_ecx);
    t36 = arg1->f_18;
    *out_ecx = t35;
    *out_edx = t36;
    sq_debug_printf(-32, (uintptr_t)(&g_103bdfc0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdfc0));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = arg1->f_20;
    *out_eax = t39;
    *out_edx = t38;
    t40 = sq_debug_printf(-40, (uintptr_t)(&g_103bdfa8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdfa8));
    t41 = (*out_edx);
    t42 = arg1->f_28;
    *out_ecx = t42;
    t43 = sq_debug_printf(-48, (uintptr_t)(&g_103bdf90), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdf90));
    t44 = (*out_ecx);
    t45 = arg1->f_2c;
    *out_edx = t45;
    t46 = sq_debug_printf(-56, (uintptr_t)(&g_103bdf78), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bdf78));
    t47 = (*out_edx);
    *out_edx = t47;
    return t46;
    return 0u;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_GetLine_102a60a0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) free_GetLine_102a60a0((void *)(uintptr_t)(a0), (struct o_102a60a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
