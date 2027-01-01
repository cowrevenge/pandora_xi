/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102873f0 */
#define XI_TYPED
#include "sqmdDMBSamplingSave_102873f0.h"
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
uint32_t sqmdDMBSamplingSave(uint32_t pnx_entry, void *self, struct o_10286fb0_2 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10286fb0_9 *machine_ebx, uintptr_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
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
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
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
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    void *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    void *t33;
    uintptr_t t34;
    void *t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    void *t42;
    uintptr_t t43;
    uint32_t t44;
    void *t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    void *t52;
    uintptr_t t53;
    void *t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    void *t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287408;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287422;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028748b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102874bb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287505;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10287531;
        default:
            break;
    }
    if (g_109a2788 == 0)
    {
        eax = g_109a2788;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = arg_0x8 + 0x14u;
        edi = arg_0x8;
    }
    else
    {
        eax = g_109a2788;
        ebx = arg_0x8 + 0x14u;
        edi = arg_0x8;
    E_10287408:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-24) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_eax = g_109a2788;
        *out_ecx = t2;
        t4 = g_109a2788;
        {
            l_18.f_0 = t1;
            l_14.f_0 = arg3;
            l_10.f_0 = in_edi;
            t5 = ((uint32_t)fn_10314d95(-36, (*out_ecx), t4, (uintptr_t)(&g_103b8778), (*out_ebx), (*out_edi), t3, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t4, (uintptr_t)(&g_103b8778)));
        }
        t6 = ((void *)(*out_ecx));
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    }
E_10287422:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t8 = ((XI_AT(-24) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    arg_0x8 = t8;
    *out_ebx = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
    *out_ecx = (uintptr_t)t9;
    {
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t11 = (XI_AT(-32) sqmdDMBObjectSlotsSave(((void *)(*out_ecx)), (struct o_102860e0_1 *)((struct o_102873f0_v98 *)edi), arg3, (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
    {
        l_1c.f_0 = (uintptr_t)((struct o_102873f0_v98 *)edi);
        l_18.f_0 = arg3;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        t14 = (XI_AT(-40) sqmdDMBMaterialSave(((void *)(*out_ecx)), (uintptr_t)((struct o_10286fb0_v127 *)ebx), arg3, (*out_ebx), (*out_edi), t13, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t15 = (*out_edx);
    t16 = ((struct o_102873f0_v98 *)edi)->f_4c;
    *out_ecx = t16;
    {
        l_24.f_0 = (uintptr_t)((struct o_10286fb0_v127 *)ebx);
        l_20.f_0 = arg3;
        l_1c.f_0 = (uintptr_t)((struct o_102873f0_v98 *)edi);
        l_18.f_0 = arg3;
        l_14.f_0 = arg3;
        t17 = (uint32_t)(XI_AT(-48) sqmdDMBWordSave((void *)(*out_ecx), arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t16, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = ((void *)(*out_ecx));
    t19 = ((struct o_102873f0_v98 *)edi)->f_50;
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t19, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    (XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t20, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = ((void *)(*out_ecx));
    t24 = (uint32_t)(*out_edx);
    t25 = ((struct o_102873f0_v98 *)edi)->f_54;
    *out_eax = t25;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (sqmdDMBAnisoSave_shared_step((uintptr_t)arg1, t25, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (uintptr_t)((void *)(*out_ecx));
    t28 = (uint32_t)(*out_edx);
    *out_edx = t28;
    t29 = (uint32_t)(XI_AT(-28) sqmdDMBWordSave(((void *)(*out_ecx)), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t26, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (uint32_t)(*out_edx);
    t31 = ((struct o_102873f0_v98 *)edi)->f_58;
    {
        l_18.f_0 = t26;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t32 = ((uint32_t)sqmdDMBFloatSave(-36, t31, t31, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t31), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = ((void *)(*out_ecx));
    eax = t32;
    ecx = (uintptr_t)t33;
    ebx = (uintptr_t)(&((struct o_102873f0_v98 *)edi)->a_60[0]);
    ebp = 0x10u;
L_1028748b:;
E_1028748b:;
    t34 = ((uintptr_t *)ebx)[-1];
    *out_edx = t34;
    ((uint32_t)sqmdDMBFloatSave(-28, (uintptr_t)((void *)ecx), t34, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t34), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t35 = ((void *)(*out_ecx));
    t36 = (uint32_t)(*out_edx);
    *out_eax = *((uintptr_t *)ebx);
    *out_edx = t36;
    t37 = *((uintptr_t *)ebx);
    {
        l_18.f_0 = t34;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t38 = ((uint32_t)sqmdDMBFloatSave(-36, (uintptr_t)t35, t37, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t37), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (uint32_t)(*out_edx);
    t40 = ((uintptr_t *)ebx)[1];
    {
        l_20.f_0 = t37;
        l_1c.f_0 = arg3;
        l_18.f_0 = t34;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        t41 = ((uint32_t)sqmdDMBFloatSave(-44, t40, t40, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t40), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t42 = ((void *)(*out_ecx));
    t43 = ((uintptr_t *)ebx)[2];
    *out_edx = t43;
    {
        l_28.f_0 = t40;
        l_24.f_0 = arg3;
        l_20.f_0 = t37;
        l_1c.f_0 = arg3;
        l_18.f_0 = t34;
        t44 = ((uint32_t)sqmdDMBFloatSave(-52, (uintptr_t)t42, t43, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t43), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = ((void *)(*out_ecx));
    t46 = (uint32_t)(*out_edx);
    if (ebp != 1u)
    {
        eax = t44;
        ecx = (uintptr_t)t45;
        ebx = (uintptr_t)(((uintptr_t *)ebx) + (4));
        ebp = (uint32_t)ebp - 1u;
        goto L_1028748b;
    }
    ecx = (uintptr_t)t45;
    edx = t46;
    ebx = (uintptr_t)(((uintptr_t *)ebx) + (4));
E_102874bb:;
    t47 = ((struct o_102873f0_v313 *)edi)->f_15c;
    *out_eax = t47;
    *out_edx = edx;
    t48 = ((uint32_t)sqmdDMBFloatSave(-28, (uintptr_t)((void *)ecx), t47, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t47), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t49 = (uint32_t)(*out_edx);
    t50 = ((struct o_102873f0_v313 *)edi)->f_160;
    {
        l_18.f_0 = t47;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t51 = ((uint32_t)sqmdDMBFloatSave(-36, t50, t50, arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t50), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t52 = ((void *)(*out_ecx));
    t53 = ((struct o_102873f0_v313 *)edi)->f_164;
    *out_ecx = (uintptr_t)t52;
    *out_edx = t53;
    {
        l_20.f_0 = t50;
        l_1c.f_0 = arg3;
        l_18.f_0 = t47;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        (XI_AT(-44) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t53, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = ((void *)(*out_ecx));
    t55 = (uint32_t)(*out_edx);
    t56 = ((struct o_102873f0_v313 *)edi)->f_168;
    *out_eax = t56;
    *out_ecx = (uintptr_t)t54;
    *out_edx = t55;
    {
        l_28.f_0 = t53;
        l_24.f_0 = arg3;
        l_20.f_0 = t50;
        l_1c.f_0 = arg3;
        l_18.f_0 = t47;
        t57 = (uint32_t)(XI_AT(-52) sqmdDMBWordSave(((void *)(*out_ecx)), arg3, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t56, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (*out_ecx);
    t59 = (uint32_t)(*out_edx);
    *out_ecx = t58;
    {
        l_30.f_0 = t56;
        l_2c.f_0 = arg3;
        pnx_callee_eax = (*out_eax);
        *out_edx = t59;
        t60 = ((XI_AT(-56) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (uint32_t)(*out_edx);
    if (((uint32_t)t60 - (uint32_t)arg_0x8) == 0x16cu)
    {
        eax = (uint32_t)t60 - (uint32_t)arg_0x8;
        goto L_10287531;
    }
    eax = (uint32_t)t60 - (uint32_t)arg_0x8;
    ecx = t61;
    edx = t62;
    edi = arg_0x8;
E_10287505:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t63 = sq_debug_printf(-24, (uintptr_t)(&g_103b874c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b874c));
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    *out_ecx = t64;
    {
        l_14.f_0 = (uintptr_t)(&g_103b874c);
        l_10.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t65;
        t66 = ((XI_AT(-28) fn_10313de9(arg3, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_eax = (uint32_t)t66 - (uint32_t)edi;
    {
        l_20.f_0 = 0x16cu;
        t69 = sq_debug_printf(-40, (uintptr_t)(&g_103b81e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b81e4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t69 & 0xffffff00u;
L_10287531:;
E_10287531:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef sq_debug_printf
#undef sqmdDMBAnisoSave_shared_step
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBSamplingSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) sqmdDMBSamplingSave(((a0) == 0x10287408u ? 1u : (a0) == 0x10287422u ? 2u : (a0) == 0x1028748bu ? 3u : (a0) == 0x102874bbu ? 4u : (a0) == 0x10287505u ? 5u : (a0) == 0x10287531u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_10286fb0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10286fb0_9 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
