/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014df90 */
#define XI_TYPED
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "Font_MeasureTextAll_1011d000.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t XiEvent_query_add_choice_object(struct o_1014df90_0 *self, struct o_100a3f10_v110 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x108u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1014e00e;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    *out_edx = edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = esi + 4u;
    *out_edx = t4;
    t5 = CTkMsgWinData_fn_101284f0((uintptr_t)arg1, esi + 4u, 0x80u, 0, 0u, reg_ebp, out_ecx);
    t6 = (*out_edx);
    ((struct o_1014df90_v5 *)esi)->f_106 = (uint8_t)((uint8_t)t5);
    ((struct o_1014df90_v5 *)esi)->f_104 = (uint16_t)((uint16_t)arg2);
    ((struct o_1014df90_v5 *)esi)->f_107 = (uint8_t)1u;
    *out_edx = t6;
    t7 = (XI_AT(-24) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(&self->a_0[0].f_14_4), esi, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-24) Font_MeasureTextAll(arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    if (((int16_t)self->a_0[0].f_34_2) >= ((int32_t)(t10 + 0x4cu)))
    {
        eax = t10 + 0x4cu;
    }
    else
    {
        eax = t10 + 0x4cu;
        self->a_0[0].f_34_2 = (uint16_t)((uint16_t)((uint32_t)eax));
    }
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)arg2);
L_1014e00e:;
    return (uint32_t)eax & 0xffff0000u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_query_add_choice_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) XiEvent_query_add_choice_object((struct o_1014df90_0 *)(uintptr_t)(a0), (struct o_100a3f10_v110 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
