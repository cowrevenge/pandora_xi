/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4280 */
#define XI_TYPED
#include "XiEvent_CodeReqSetWait2_100b4280.h"
#include "SearchUniqueID_100b3660.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_GetReqLevel_100b3690.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeReqSetWait2(struct o_100b4280_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100b39a0_v79 *edi;
    uintptr_t t1;
    struct o_100b39a0_v79 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100b39a0_v79 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2)));
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 2u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_1c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-32) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(((struct o_10001520_v17 *)((unsigned char *)&l_8.f_0 + 2))), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b433a;
    }
    ecx = t4;
    t5 = l_4.f_0;
    l_14.f_0 = t5;
    *out_ecx = ecx;
    *out_edx = t5;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        t6 = ((struct o_100b39a0_v79 *)SearchUniqueID(t5, (*out_edx), out_edx));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = self->f_8;
    l_18.f_0 = t9;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = l_8.f_0;
        t10 = ((struct o_100b39a0_v79 *)SearchUniqueID(t9, (*out_edx), out_edx));
    }
    if (t6 == 0)
    {
        goto L_100b433a;
    }
    eax = (uintptr_t)t10;
    edi = t6;
    if (((struct o_100b39a0_v79 *)eax) == 0)
    {
        goto L_100b433a;
    }
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi->a_0[0].f_0_4)] == 0)
    {
        goto L_100b433a;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)edi->a_0[0].f_0_4)];
    if (g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)] == 0)
    {
        goto L_100b433a;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((struct o_100b39a0_v79 *)eax)->a_0[0].f_0_4)];
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 7u) & 1u))
    {
        goto L_100b433a;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u) & 1u))
    {
        goto L_100b433a;
    }
    eax = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 7u;
    if (((int8_t)((struct o_10077950_v12 *)ecx)->f_120_1) >= 0)
    {
        goto L_100b433a;
    }
    l_14.f_0 = in_ebx;
    t11 = self->f_20->a_1[self->f_256];
    l_18.f_0 = t11;
    t12 = (uintptr_t)self->f_20;
    t13 = XiEvent_GetReqLevel((struct o_100b3690_0 *)((struct o_10077950_v12 *)ecx)->f_d4, t11);
    if (t13 != 0u)
    {
        goto L_100b433a;
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
L_100b433a:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeReqSetWait2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiEvent_CodeReqSetWait2((struct o_100b4280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
