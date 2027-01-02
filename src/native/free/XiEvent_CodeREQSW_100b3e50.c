/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3e50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeREQSW_100b3e50.h"
#include "REQSet_100b39a0.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_GetReqStatus_100b36d0.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeREQSW(struct o_100b3e50_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_100b39a0_v79 *edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100b39a0_v79 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100b39a0_v79 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)self + XI_BY(0x3b, 0x53) + (self->f_258) * XI_BY(32, 36))))) == 0u)
    {
        goto L_100b3f57;
    }
    eax = (uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)self + XI_BY(0x3b, 0x53) + (self->f_258) * XI_BY(32, 36))));
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b3fa9;
    }
    l_18.f_0 = (uintptr_t)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2)));
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_4);
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_20.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2))), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b3fa9;
    }
    ecx = t4;
    edx = t5;
    t6 = l_4;
    l_18.f_0 = t6;
    *out_edx = edx;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        t7 = ((struct o_100b39a0_v79 *)SearchUniqueID(t6, (*out_edx), out_edx));
    }
    t8 = (*out_edx);
    if (t7 == 0)
    {
        goto L_100b3fa9;
    }
    edx = t8;
    edi = t7;
    t9 = self->f_8;
    l_18.f_0 = t9;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        t10 = ((struct o_100b39a0_v79 *)SearchUniqueID(t9, (*out_edx), out_edx));
    }
    if (t10 == 0)
    {
        goto L_100b3fa9;
    }
    eax = (uintptr_t)t10;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi->a_0[0].f_0_4)] == 0)
    {
        goto L_100b3fa9;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)edi->a_0[0].f_0_4)];
    if (g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)] == 0)
    {
        goto L_100b3fa9;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)];
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 7u) & 1u))
    {
        goto L_100b3fa9;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
    {
        goto L_100b3fa9;
    }
    eax = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u;
    if (((int8_t)((struct o_10077950_v12 *)ecx)->f_120_1) >= 0)
    {
        goto L_100b3fa9;
    }
    t11 = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    l_4 = t11;
    t12 = self->f_20->a_6[self->f_256];
    l_18.f_0 = t12;
    t13 = (uintptr_t)self->f_20;
    t14 = XiEvent_GetReqStatus((struct o_100b36d0_0 *)((struct o_10077950_v12 *)ecx)->f_d4, (uint32_t)t12);
    if (t14 == 0u)
    {
        goto L_100b3fa9;
    }
    eax = t14;
    ebx = l_4;
    if (((uint32_t)eax) == 0xffffffffu)
    {
        goto L_100b3fa9;
    }
    self->f_25a = (uint8_t)((uint8_t)ebx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100b3f57:;
    l_18.f_0 = (uintptr_t)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2)));
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_4);
    t15 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_edx);
    l_20.f_0 = t15;
    t17 = (uint32_t)(XI_AT(-36) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t15, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2))), t16, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t17) != 1u)
    {
        goto L_100b3fa9;
    }
    t18 = self->f_20->a_1[self->f_256];
    l_18.f_0 = t18;
    t19 = self->f_20->a_6[self->f_256];
    l_1c.f_0 = t19;
    t20 = self->f_8;
    l_20.f_0 = t20;
    t21 = l_4;
    l_24.f_0 = (uint32_t)t21;
    {
        pnx_callee_eax = reg_eax;
        t22 = (XI_AT(-40) REQSet(0u, ((void *)(*out_ecx)), t18, t21, t20, t19, (*out_edi), (*out_edx), (*out_esi), (struct o_100b39a0_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t22 == 1u)
    {
        goto L_100b3fc9;
    }
    eax = t22 - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100b3fd9;
    }
L_100b3fa9:;
    *(uint8_t *)((unsigned char *)self + XI_BY(0x3b, 0x53) + (self->f_258) * XI_BY(32, 36)) = (uint8_t)0u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
L_100b3fc9:;
    *(uint8_t *)((unsigned char *)self + XI_BY(0x3b, 0x53) + (self->f_258) * XI_BY(32, 36)) = (uint8_t)1u;
L_100b3fd9:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeREQSW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) XiEvent_CodeREQSW((struct o_100b3e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
