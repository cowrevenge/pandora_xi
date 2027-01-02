/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d7f0 */
#define XI_TYPED
#include "CTkDbAccount_OnDestroyPrimitive_1012d7f0.h"
#include "XiTextInputContext_getString_101c5e50.h"

uintptr_t CTkDbAccount_OnDestroyPrimitive(struct o_1012d7f0_0 *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10076ff0_v2252 *t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10076ff0_v2252 *t14;
    uint32_t t15;
    uint32_t t16;
    struct o_100057d0_v234 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10076ff0_v2252 *t2;
    struct o_1012d7f0_v71 *t20;
    struct o_100057d0_v234 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1012d7f0_v71 *t24;
    struct o_100057d0_v234 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1012d7f0_v71 *t28;
    struct o_100057d0_v234 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t4;
    uintptr_t t5;
    struct o_10076ff0_v2252 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)self->f_138;
    self->a_0[0].f_14_1 = (uint8_t)1u;
    t2 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t1, 0u, 0u, in_eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t3 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_14_4 + 2));
L_1012d809:;
    t4 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t4;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1012d809;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    t5 = (uintptr_t)self->f_13c;
    t6 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t5, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t7 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_34_4 + 2));
L_1012d822:;
    t8 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t8;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1012d822;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    t9 = (uintptr_t)self->f_140;
    t10 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t9, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t11 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t10;
    ecx = t11;
    edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_54_4 + 2));
L_1012d83b:;
    t12 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t12);
    if (((uint8_t)t12) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t12;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1012d83b;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    t13 = (uintptr_t)self->f_144;
    t14 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t13, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t15 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t14;
    ecx = t15;
    edx = (uintptr_t)(((unsigned char *)&self->a_0[0].f_74_4 + 2));
L_1012d854:;
    t16 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t16);
    if (((uint8_t)t16) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t16;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1012d854;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (self->f_138 != 0)
    {
        ecx = (uintptr_t)self->f_138;
        *out_eax = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
        *out_edx = edx;
        t17 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
        t18 = XI_CALL_AT(-8, (uintptr_t)t17->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d7f0_v71 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    t20 = self->f_13c;
    self->f_138 = 0;
    if (t20 != 0)
    {
        ecx = (uintptr_t)t20;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
        t21 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
        t22 = XI_CALL_AT(-8, (uintptr_t)t21->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d7f0_v71 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    t24 = self->f_140;
    self->f_13c = 0;
    if (t24 != 0)
    {
        ecx = (uintptr_t)t24;
        *out_eax = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
        t26 = XI_CALL_AT(-8, (uintptr_t)t25->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d7f0_v71 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
    t28 = self->f_144;
    self->f_140 = 0;
    if (t28 != 0)
    {
        ecx = (uintptr_t)t28;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
        t29 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
        t30 = XI_CALL_AT(-8, (uintptr_t)t29->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d7f0_v71 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
    self->f_144 = 0;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDbAccount_OnDestroyPrimitive((struct o_1012d7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
