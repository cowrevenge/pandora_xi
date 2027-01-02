/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7c40 */
#define XI_TYPED
#include "XiEvent_CodeEMOT_100b7c40.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "event_play_emote_100a0b60.h"

void XiEvent_CodeEMOT(struct o_100b0380_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 1u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_1c.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-32) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_8), t2, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b7cb7;
    }
    t4 = l_8;
    if (g_10480af0.a_0[(uint16_t)t4] == 0)
    {
        goto L_100b7cb7;
    }
    eax = g_10480af0.a_0[(uint16_t)t4];
    edx = (uint16_t)t4;
    edi = t4;
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        goto L_100b7cb7;
    }
    ecx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
    if (((struct o_10077950_v12 *)eax)->f_1bc != 0u)
    {
        goto L_100b7cc5;
    }
    l_14.f_0 = 5u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-24) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    l_14.f_0 = 1u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uint32_t)((uint32_t)(((int32_t)t5) >> 8u));
    l_20.f_0 = (uint32_t)((uint8_t)t5);
    l_24.f_0 = edi;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8 = l_8;
        l_4.f_0 = l_4.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-40) event_play_emote(edi, (uint8_t)t5, (uint32_t)(((int32_t)t5) >> 8u), 0u, 1u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_100b7cb7:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
L_100b7cc5:;
    self->f_25a = (uint8_t)1u;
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
#define XiEvent_CodeEMOT(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_CodeEMOT((struct o_100b0380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
