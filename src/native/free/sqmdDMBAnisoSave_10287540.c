/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287540 */
#define XI_TYPED
#include "sqmdDMBAnisoSave_10287540.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBMaterialSave_10287300.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBWordSave_10285fb0.h"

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
/* not converted yet: sqmdDMBAnisoSave_shared_step */
#ifdef XI_JUDGE32
#include "sqmdDMBAnisoSave_shared_step_10287240.h"
#define sqmdDMBAnisoSave_shared_step(a0, a1, a2) (sqmdDMBAnisoSave_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqmdDMBAnisoSave_shared_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBAnisoSave(void *self, struct o_10286fb0_2 *arg1, struct o_10287540_2 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    void *t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    void *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-24) fn_10313de9(arg3, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        {
            l_18.f_0 = t1;
            l_14.f_0 = arg3;
            l_10.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-36, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b87c4), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b87c4)));
        }
        t4 = ((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t6 = ((XI_AT(-24) fn_10313de9(arg3, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = ((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    *out_ebx = t6;
    *out_ecx = (uintptr_t)t7;
    {
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-32) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)arg2, arg3, reg_edi, t8, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    *out_ebx = t6;
    {
        l_1c.f_0 = (uintptr_t)arg2;
        l_18.f_0 = arg3;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        (XI_AT(-40) sqmdDMBMaterialSave(((void *)(*out_ecx)), (uintptr_t)(&arg2->a_14[0]), arg3, (*out_ebx), reg_edi, t10, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t11 = (*out_edx);
    t12 = arg2->f_4c;
    *out_ecx = t12;
    {
        l_24.f_0 = (uintptr_t)(&arg2->a_14[0]);
        l_20.f_0 = arg3;
        l_1c.f_0 = (uintptr_t)arg2;
        l_18.f_0 = arg3;
        l_14.f_0 = arg3;
        (XI_AT(-48) sqmdDMBWordSave((void *)(*out_ecx), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, t12, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = ((void *)(*out_ecx));
    t14 = arg2->f_50;
    *out_ecx = (uintptr_t)t13;
    *out_edx = t14;
    {
        l_2c.f_0 = t12;
        l_28.f_0 = arg3;
        l_24.f_0 = (uintptr_t)(&arg2->a_14[0]);
        l_20.f_0 = arg3;
        l_1c.f_0 = (uintptr_t)arg2;
        (XI_AT(-56) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, t14, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    t17 = arg2->f_54;
    *out_edx = t16;
    {
        l_34.f_0 = t14;
        l_30.f_0 = arg3;
        l_2c.f_0 = t12;
        l_28.f_0 = arg3;
        l_24.f_0 = (uintptr_t)(&arg2->a_14[0]);
        (XI_AT(-64) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, t17, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (uint32_t)(*out_edx);
    t19 = arg2->f_58;
    *out_ecx = t19;
    *out_edx = t18;
    {
        l_3c.f_0 = t17;
        l_38.f_0 = arg3;
        l_34.f_0 = t14;
        l_30.f_0 = arg3;
        l_2c.f_0 = t12;
        (XI_AT(-72) sqmdDMBWordSave((void *)(*out_ecx), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, t19, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    arg2->f_5c = 0u;
    *out_ecx = (uintptr_t)t20;
    {
        l_44.f_0 = t19;
        l_40.f_0 = arg3;
        l_3c.f_0 = t17;
        l_38.f_0 = arg3;
        l_34.f_0 = t14;
        (XI_AT(-80) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = ((void *)(*out_ecx));
    t23 = arg2->f_60;
    *out_ecx = (uintptr_t)t22;
    *out_edx = t23;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t23, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = ((void *)(*out_ecx));
    t26 = (*out_edx);
    *out_ecx = (uintptr_t)t25;
    *out_edx = t26;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), 0u, (*out_ebx), reg_edi, (*out_edx), reg_esi, t24, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = ((void *)(*out_ecx));
    t28 = (uint32_t)(*out_edx);
    t29 = arg2->f_64;
    *out_ecx = (uintptr_t)t27;
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t29, &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (uintptr_t)((void *)(*out_ecx));
    t32 = (uint32_t)(*out_edx);
    *out_edx = t32;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), 0u, (*out_ebx), reg_edi, (*out_edx), reg_esi, t30, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t33 = (uint32_t)(*out_edx);
    t34 = arg2->f_68;
    *out_ecx = t34;
    *out_edx = t33;
    {
        l_18.f_0 = t30;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-36) sqmdDMBWordSave((void *)(*out_ecx), arg3, (*out_ebx), reg_edi, (*out_edx), reg_esi, t34, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_ecx);
    t36 = (uint32_t)(*out_edx);
    *out_ecx = t35;
    {
        l_20.f_0 = t34;
        l_1c.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        *out_edx = t36;
        t37 = ((XI_AT(-40) fn_10313de9(arg3, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_ecx);
    t39 = (uint32_t)(*out_edx);
    if (((uint32_t)t37 - (uint32_t)t6) == 0x6cu)
    {
        eax = (uint32_t)t37 - (uint32_t)t6;
        goto L_10287634;
    }
    eax = (uint32_t)t37 - (uint32_t)t6;
    ecx = t38;
    edx = t39;
    ebx = t6;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = in_edi;
        sq_debug_printf(-24, (uintptr_t)(&g_103b879c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b879c));
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    *out_ecx = t40;
    {
        l_14.f_0 = (uintptr_t)(&g_103b879c);
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t41;
        t42 = ((XI_AT(-28) fn_10313de9(arg3, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)t42 - (uint32_t)ebx;
    {
        l_20.f_0 = 0x6cu;
        t45 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    return (uint32_t)t45 & 0xffffff00u;
L_10287634:;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
}

#undef sq_debug_printf
#undef sqmdDMBAnisoSave_shared_step
#undef fn_10314d95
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
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBAnisoSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) sqmdDMBAnisoSave((void *)(uintptr_t)(a0), (struct o_10286fb0_2 *)(uintptr_t)(a1), (struct o_10287540_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
