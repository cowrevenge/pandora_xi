/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287300 */
#define XI_TYPED
#include "sqmdDMBMaterialSave_10287300.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBObjectSlotsSave_102860e0.h"
#include "sqmdDMBWordSave_10285fb0.h"

/* not converted yet: SqMem_HexDump */
#ifdef XI_JUDGE32
#include "SqMem_HexDump_102755e0.h"
#ifdef XI_STACK
#define SqMem_HexDump(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (SqMem_HexDump)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define SqMem_HexDump(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (SqMem_HexDump)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void SqMem_HexDump(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqMem_HexDump(sp, ...) (SqMem_HexDump)(__VA_ARGS__)
#endif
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
/* not converted yet: sqmdDMBFloatSave */
#ifdef XI_JUDGE32
#include "sqmdDMBFloatSave_10287270.h"
#ifdef XI_STACK
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define sqmdDMBFloatSave(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(sqmdDMBFloatSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t sqmdDMBFloatSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdDMBFloatSave(sp, ...) (sqmdDMBFloatSave)(__VA_ARGS__)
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
uint32_t sqmdDMBMaterialSave(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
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
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_48;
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
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    void *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    void *t24;
    uintptr_t t25;
    void *t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    void *t33;
    uintptr_t t34;
    uint32_t t35;
    void *t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-20) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        {
            l_14.f_0 = t1;
            l_10.f_0 = arg2;
            l_c.f_0 = in_edi;
            t5 = ((uint32_t)fn_10314d95(-32, (*out_ecx), t4, (uintptr_t)(&g_103b8728), (*out_ebx), reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8728)));
        }
        t6 = ((void *)(*out_ecx));
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-20) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    *out_ebx = t8;
    {
        l_10.f_0 = arg2;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t11 = (XI_AT(-28) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)arg1, arg2, reg_edi, t10, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (uint32_t)(*out_edx);
    t13 = ((struct o_10287300_1 *)arg1)->a_0[5];
    {
        l_18.f_0 = arg1;
        l_14.f_0 = arg2;
        l_10.f_0 = arg2;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t14 = ((uint32_t)sqmdDMBFloatSave(-36, t13, t13, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t13), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = ((void *)(*out_ecx));
    t16 = ((struct o_10287300_1 *)arg1)->a_0[6];
    *out_edx = t16;
    {
        l_20.f_0 = t13;
        l_1c.f_0 = arg2;
        l_18.f_0 = arg1;
        l_14.f_0 = arg2;
        l_10.f_0 = arg2;
        ((uint32_t)sqmdDMBFloatSave(-44, (uintptr_t)t15, t16, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t16), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = ((void *)(*out_ecx));
    t18 = (uint32_t)(*out_edx);
    t19 = ((struct o_10287300_1 *)arg1)->a_0[7];
    *out_eax = t19;
    *out_edx = t18;
    {
        l_28.f_0 = t16;
        l_24.f_0 = arg2;
        l_20.f_0 = t13;
        l_1c.f_0 = arg2;
        l_18.f_0 = arg1;
        t20 = ((uint32_t)sqmdDMBFloatSave(-52, (uintptr_t)t17, t19, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t19), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (uint32_t)(*out_edx);
    t22 = ((struct o_10287300_1 *)arg1)->a_0[8];
    {
        l_30.f_0 = t19;
        l_2c.f_0 = arg2;
        l_28.f_0 = t16;
        l_24.f_0 = arg2;
        l_20.f_0 = t13;
        t23 = ((uint32_t)sqmdDMBFloatSave(-60, t22, t22, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t22), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = ((void *)(*out_ecx));
    t25 = ((struct o_10287300_1 *)arg1)->a_0[9];
    *out_edx = t25;
    {
        l_38.f_0 = t22;
        l_34.f_0 = arg2;
        l_30.f_0 = t19;
        l_2c.f_0 = arg2;
        l_28.f_0 = t16;
        ((uint32_t)sqmdDMBFloatSave(-68, (uintptr_t)t24, t25, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t25), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = ((void *)(*out_ecx));
    t27 = (uint32_t)(*out_edx);
    t28 = ((struct o_10287300_1 *)arg1)->a_0[10];
    *out_eax = t28;
    *out_edx = t27;
    {
        l_40.f_0 = t25;
        l_3c.f_0 = arg2;
        l_38.f_0 = t22;
        l_34.f_0 = arg2;
        l_30.f_0 = t19;
        t29 = ((uint32_t)sqmdDMBFloatSave(-76, (uintptr_t)t26, t28, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t28), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (uint32_t)(*out_edx);
    t31 = ((struct o_10287300_1 *)arg1)->a_0[11];
    {
        l_48.f_0 = t28;
        l_44.f_0 = arg2;
        l_40.f_0 = t25;
        l_3c.f_0 = arg2;
        l_38.f_0 = t22;
        t32 = ((uint32_t)sqmdDMBFloatSave(-84, t31, t31, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t31), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = ((void *)(*out_ecx));
    t34 = ((struct o_10287300_1 *)arg1)->a_0[12];
    *out_edx = t34;
    t35 = ((uint32_t)sqmdDMBFloatSave(-24, (uintptr_t)t33, t34, arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t34), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = ((void *)(*out_ecx));
    t37 = (uint32_t)(*out_edx);
    if (((struct o_10287300_1 *)arg1)->f_34 == 0u)
    {
        ecx = (uintptr_t)t36;
        edx = t37;
        ebx = t8;
    }
    else
    {
        ecx = (uintptr_t)t36;
        edx = t37;
        ebx = t8;
        ((struct o_10287300_1 *)arg1)->f_34 = (uint8_t)1u;
    }
    t38 = ((struct o_10287300_1 *)arg1)->f_34;
    *out_eax = t38;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t39 = (uint32_t)(XI_AT(-24) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, (*out_ebx), reg_edi, (*out_edx), reg_esi, t38, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    *out_ecx = t40;
    {
        l_14.f_0 = t38;
        l_10.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        *out_edx = t41;
        t42 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    if (((uint32_t)t42 - (uint32_t)ebx) == 0x38u)
    {
        eax = (uint32_t)t42 - (uint32_t)ebx;
        goto L_102873ea;
    }
    eax = (uint32_t)t42 - (uint32_t)ebx;
    ecx = t43;
    edx = t44;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        t45 = sq_debug_printf(-20, (uintptr_t)(&g_103b86fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b86fc));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    {
        l_10.f_0 = (uintptr_t)(&g_103b86fc);
        l_c.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t47;
        t48 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)t48 - (uint32_t)ebx;
    *out_ecx = t49;
    *out_edx = t50;
    {
        l_1c.f_0 = 0x38u;
        t51 = sq_debug_printf(-36, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    t54 = (SqMem_HexDump(-44, arg1, 0x38u, (*out_ebx), reg_edi, t53, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    *out_ebx = in_ebx;
    return (uint32_t)t54 & 0xffffff00u;
L_102873ea:;
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
}

#undef SqMem_HexDump
#undef sq_debug_printf
#undef sqmdDMBFloatSave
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMaterialSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) sqmdDMBMaterialSave((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
