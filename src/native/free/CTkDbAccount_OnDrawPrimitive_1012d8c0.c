/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d8c0 */
#define XI_TYPED
#include "CTkDbAccount_OnDrawPrimitive_1012d8c0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "mojishadow_10129f00.h"

/* not converted yet: CTkDbAccount__displayLine */
#ifdef XI_JUDGE32
#include "CTkDbAccount__displayLine_1012dd70.h"
#ifdef XI_STACK
#define CTkDbAccount__displayLine(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CTkDbAccount__displayLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CTkDbAccount__displayLine(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CTkDbAccount__displayLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CTkDbAccount__displayLine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkDbAccount__displayLine(sp, ...) (CTkDbAccount__displayLine)(__VA_ARGS__)
#endif
uintptr_t CTkDbAccount_OnDrawPrimitive(struct o_1012d8c0_0 *self, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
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
    struct o_1012d8c0_v79 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1012d8c0_v79 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1012d8c0_v79 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    l_10 = in_edi;
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 1u;
    l_20 = (uintptr_t)(&l_8);
    t1 = self->a_0[0].f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t2 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t1, 1u, (struct o_1003e450_2 *)(&l_8), 1u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f6c4);
    t3 = (uint32_t)((int16_t)l_6);
    l_20 = t3;
    t4 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t4;
    *out_edx = t4;
    ((XI_AT(-40) mojishadow(t4, t3, (uintptr_t)(&g_1036f6c4), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t5 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 2u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t6 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 2u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f6b8);
    t7 = (uint32_t)((int16_t)l_6);
    l_20 = t7;
    t8 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t8;
    *out_edx = t8;
    ((XI_AT(-40) mojishadow(t8, t7, (uintptr_t)(&g_1036f6b8), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t9 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 3u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t10 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 3u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f6ac);
    t11 = (uint32_t)((int16_t)l_6);
    l_20 = t11;
    t12 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t12;
    *out_edx = t12;
    ((XI_AT(-40) mojishadow(t12, t11, (uintptr_t)(&g_1036f6ac), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t13 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 4u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t14 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 4u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f6a0);
    t15 = (uint32_t)((int16_t)l_6);
    l_20 = t15;
    t16 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t16;
    *out_edx = t16;
    ((XI_AT(-40) mojishadow(t16, t15, (uintptr_t)(&g_1036f6a0), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t17 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 5u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t18 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 5u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f694);
    t19 = (uint32_t)((int16_t)l_6);
    l_20 = t19;
    t20 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t20;
    *out_edx = t20;
    ((XI_AT(-40) mojishadow(t20, t19, (uintptr_t)(&g_1036f694), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t21 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 6u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t22 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 6u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f688);
    t23 = (uint32_t)((int16_t)l_6);
    l_20 = t23;
    t24 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t24;
    *out_edx = t24;
    ((XI_AT(-40) mojishadow(t24, t23, (uintptr_t)(&g_1036f688), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t25 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 7u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t26 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 7u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f67c);
    t27 = (uint32_t)((int16_t)l_6);
    l_20 = t27;
    t28 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t28;
    *out_edx = t28;
    ((XI_AT(-40) mojishadow(t28, t27, (uintptr_t)(&g_1036f67c), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t29 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 8u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t30 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 8u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f670);
    t31 = (uint32_t)((int16_t)l_6);
    l_20 = t31;
    t32 = ((uint32_t)((int16_t)l_8)) - 0x6eu;
    l_24 = t32;
    *out_edx = t32;
    ((XI_AT(-40) mojishadow(t32, t31, (uintptr_t)(&g_1036f670), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t33 = (*out_edx);
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 9u;
    l_20 = (uintptr_t)(&l_8);
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t34 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8, 1u, (struct o_1003e450_2 *)(&l_8), 9u, 1u, 0u, 0u, (*out_edx), out_edx));
    l_14 = 0x80808080u;
    l_18 = 0u;
    l_1c = (uintptr_t)(&g_1036f668);
    t35 = (uint32_t)((int16_t)l_6);
    l_20 = t35;
    t36 = (uint32_t)((int16_t)l_8);
    l_24 = t36;
    *out_edx = t36;
    ((XI_AT(-40) mojishadow(t36, t35, (uintptr_t)(&g_1036f668), 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t37 = (*out_edx);
    t38 = self->f_138;
    l_14 = (uintptr_t)t38;
    l_18 = 1u;
    *out_eax = (uintptr_t)t38;
    *out_edx = t37;
    t39 = (CTkDbAccount__displayLine(-28, (uintptr_t)self, 1u, (uintptr_t)t38, 0u, 0u, (*out_edx), in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx), (*out_eax));
    t40 = (*out_edx);
    t41 = self->f_13c;
    l_14 = (uintptr_t)t41;
    l_18 = 2u;
    t42 = (CTkDbAccount__displayLine(-28, (uintptr_t)self, 2u, (uintptr_t)t41, 0u, 0u, (*out_edx), in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx), (*out_eax));
    t43 = self->f_140;
    l_14 = t43;
    l_18 = 3u;
    *out_edx = t43;
    (CTkDbAccount__displayLine(-28, (uintptr_t)self, 3u, t43, 0u, 0u, (*out_edx), in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx), (*out_eax));
    t44 = (*out_edx);
    t45 = self->f_144;
    l_14 = (uintptr_t)t45;
    l_18 = 4u;
    *out_eax = (uintptr_t)t45;
    *out_edx = t44;
    t46 = (CTkDbAccount__displayLine(-28, (uintptr_t)self, 4u, (uintptr_t)t45, 0u, 0u, (*out_edx), in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx), (*out_eax));
    t47 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t47;
    return t46;
    return 0u;
}

#undef CTkDbAccount__displayLine
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkDbAccount_OnDrawPrimitive((struct o_1012d8c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
