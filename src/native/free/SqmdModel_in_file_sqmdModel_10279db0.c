/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279db0 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_10279db0.h"
#include "sqmdModelFindAuxTag_1027a040.h"
#include "sqmdModelFindShaderTag_10279ef0.h"
#include "sqmdModelFindShapeTag_10279fd0.h"
#include "sqmdModelFindTextureTag_10279e80.h"
#include "sqmdModelFindUpdaterTag_10279f60.h"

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
void SqmdModel_in_file_sqmdModel(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10279db0_0 *)param_1)->f_70 != 0u)
    {
        ecx = ((struct o_10279db0_0 *)param_1)->f_70;
        goto L_10279de1;
    }
    ecx = ((struct o_10279db0_0 *)param_1)->f_70;
    *out_eax = param_1;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        l_8.f_0 = 0x74bu;
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-24, (uintptr_t)(&g_103b3dd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3dd0));
    }
    t4 = (*out_edx);
    edx = t4;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_10279de1:;
    if (param_3 > 4u)
    {
        goto L_10279e41;
    }
    switch (param_3)
    {
        case 0:
            goto L_10279df1;
        case 1:
            goto L_10279e01;
        case 2:
            goto L_10279e11;
        case 3:
            goto L_10279e21;
        case 4:
            goto L_10279e31;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10279df1:;
    *out_eax = param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-16) sqmdModelFindTextureTag((struct o_10279e80_0 *)param_1, param_2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10279e01:;
    *out_eax = param_1;
    *out_edx = param_2;
    t12 = (XI_AT(-16) sqmdModelFindShaderTag(((void *)(*out_ecx)), (struct o_10278010_v1035 *)param_1, param_2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10279e11:;
    *out_eax = param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-16) sqmdModelFindUpdaterTag(0u, ((void *)(*out_ecx)), (struct o_10278010_v1125 *)param_1, param_2, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10279e21:;
    *out_eax = param_1;
    *out_edx = param_2;
    t8 = (XI_AT(-16) sqmdModelFindShapeTag(((void *)(*out_ecx)), (struct o_10279fd0_1 *)param_1, param_2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10279e31:;
    *out_eax = param_1;
    *out_edx = in_edx;
    t6 = (XI_AT(-16) sqmdModelFindAuxTag(((void *)(*out_ecx)), (struct o_10278010_v1395 *)param_1, param_2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10279e41:;
    *out_eax = param_1;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b37ec);
        l_8.f_0 = 0x75du;
        t16 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_edx = edx;
    {
        l_14.f_0 = param_3;
        sq_debug_printf(-28, (uintptr_t)(&g_103b3db8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3db8));
    }
    t19 = (*out_edx);
    edx = t19;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqmdModel_in_file_sqmdModel((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
