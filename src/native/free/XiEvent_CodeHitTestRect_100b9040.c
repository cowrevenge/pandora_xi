/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9040 */
#define XI_TYPED
#include "XiEvent_CodeHitTestRect_100b9040.h"
#include "VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80.h"
#include "VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_eventgetcode_100afa90.h"

void XiEvent_CodeHitTestRect(struct o_100b3540_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10014390_v669 l_10;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    struct o_100b9040_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 1u;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    l_1c.f_0 = t1;
    t2 = ((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_a0;
    {
        reg_ecx = g_10631f24;
        t3 = VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((*out_eax), &reg_ecx, out_edx, t1);
    }
    if (g_10480af0.a_0[self->f_2_2] == 0)
    {
        eax = (uintptr_t)t3;
        edx = g_10480af0.a_0[self->f_2_2];
        goto L_100b90ca;
    }
    eax = (uintptr_t)t3;
    edx = g_10480af0.a_0[self->f_2_2];
    edi = t2;
    if (edi == 0)
    {
        goto L_100b90ca;
    }
    if (((struct o_100b9040_t3 *)eax) == 0)
    {
        goto L_100b90ca;
    }
    t4 = ((struct o_100983a0_v17 *)edi)->f_34;
    l_10.f_0 = t4;
    t5 = ((struct o_100983a0_v17 *)edi)->f_38;
    *(&l_10.a_4[0]) = t5;
    t6 = ((struct o_100983a0_v17 *)edi)->f_3c;
    *(&l_10.a_4[1]) = t6;
    t7 = ((struct o_100983a0_v17 *)edi)->f_40;
    l_4.f_0 = t7;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)((struct o_100b9040_t3 *)eax);
    *out_eax = (uintptr_t)((struct o_100b9040_t3 *)eax);
    *out_edx = (uintptr_t)(&l_10);
    {
        reg_ecx = g_10631f24;
        t8 = (XI_AT(-40) VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((*out_eax), &reg_ecx, out_edx, ((struct o_100b9040_t3 *)eax), (struct o_10054f80_0 *)(&l_10), (struct o_10054f80_0 *)(&l_10)));
    }
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100b90ca;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
L_100b90ca:;
    l_1c.f_0 = 5u;
    *out_eax = eax;
    t10 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 5u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)t10);
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeHitTestRect(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiEvent_CodeHitTestRect((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
