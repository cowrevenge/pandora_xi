/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095430 */
#define XI_TYPED
#include "ZoneSetUp_step_GetTableValue_10095430.h"
#include "Scene_GetTableValue_1025b580.h"
#include "ZoneSetUp_step_GetTableValue_step_ResolveOrExit_10095530.h"

uintptr_t ZoneSetUp_step_GetTableValue_10095430(uintptr_t self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    t1 = Scene_GetTableValue(0x67u, in_edx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit(&g_10487e6c, t1, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    t7 = Scene_GetTableValue(0x66u, t6, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e68), t7, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    t13 = Scene_GetTableValue(0x65u, t12, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    t16 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e64), t13, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    t19 = Scene_GetTableValue(0x63u, t18, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e58), t19, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    t25 = Scene_GetTableValue(0x64u, t24, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ecx = t26;
    *out_edx = t27;
    t28 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e5c), t25, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    t31 = Scene_GetTableValue(0x68u, t30, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e70), t31, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    {
        l_c.f_0 = (uintptr_t)(&g_10487e70);
        t37 = (XI_AT(-28) ZoneSetUp_step_GetTableValue_step_ResolveOrExit(&g_10487e74, 0x1b78u, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    {
        l_18.f_0 = (uintptr_t)(&g_10487e74);
        t40 = (XI_AT(-40) ZoneSetUp_step_GetTableValue_step_ResolveOrExit(&g_10487e78, 0x1b7cu, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    t43 = Scene_GetTableValue(0x69u, t42, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e7c), t43, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ecx = t47;
    t49 = Scene_GetTableValue(0x6au, t48, out_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    t52 = (XI_AT(-16) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(&g_10487e80), t49, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    return t52;
}

#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_step_GetTableValue_10095430(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ZoneSetUp_step_GetTableValue_10095430((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
