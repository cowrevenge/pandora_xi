/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8e90 */
#define XI_TYPED
#include "XiEvent_CodeLOADWAIT_100b8e90.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeLOADWAIT(struct o_100b0380_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b8f23;
    }
    if (g_10480af0.a_0[(uint16_t)l_8] == 0)
    {
        goto L_100b8f23;
    }
    eax = g_10480af0.a_0[(uint16_t)l_8];
    t4 = ((struct o_10077950_v12 *)eax)->f_120_4;
    if (!(((uint32_t)t4 >> 7u) & 1u))
    {
        goto L_100b8f23;
    }
    ecx = t4;
    edx = (uint32_t)t4 >> 7u;
    if (((uint32_t)ecx >> 9u) & 1u)
    {
        goto L_100b8eee;
    }
    self->f_25a = (uint8_t)1u;
    return;
L_100b8eee:;
    if (((struct o_10077950_v12 *)eax)->f_a0 == 0)
    {
        goto L_100b8f23;
    }
    ecx = ((struct o_10077950_v12 *)eax)->f_a0;
    if (((uint32_t)((int8_t)((struct o_10077950_v12 *)eax)->f_ee)) == 3u)
    {
        goto L_100b8f23;
    }
    eax = (uint32_t)((int8_t)((struct o_10077950_v12 *)eax)->f_ee);
    if (eax == 4u)
    {
        goto L_100b8f23;
    }
    if (eax == 5u)
    {
        goto L_100b8f23;
    }
    t5 = (XI_AT(-16) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)ecx, eax, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t5) != 0u)
    {
        goto L_100b8f23;
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    return;
L_100b8f23:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADWAIT(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_CodeLOADWAIT((struct o_100b0380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
