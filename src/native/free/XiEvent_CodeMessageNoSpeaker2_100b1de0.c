/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b1de0 */
#define XI_TYPED
#include "XiEvent_CodeMessageNoSpeaker2_100b1de0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
#endif
void XiEvent_CodeMessageNoSpeaker2(struct o_100b1de0_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_a (*(struct o_100af180_3 *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100ad5e0_1 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100af180_3 l_a;
    struct o_100ad5e0_1 l_8;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10001e70_v187 *t10;
    struct o_100b1de0_0 *t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100b1de0_0 *t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)(&l_a);
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 1u;
    self->f_260->f_164 = (uint16_t)0u;
    *out_edx = (uintptr_t)(&l_4);
    t1 = (uintptr_t)self->f_260;
    t2 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    l_1c.f_0 = t2;
    t4 = ((uint32_t)XiEvent_GetActorIndex(-32, 0x0u, (uintptr_t)self, t2, (uintptr_t)(&l_4), (uintptr_t)(&l_a), t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 1u)
    {
        eax = t4;
        edx = t5;
        g_10488208 = (uint8_t)((uint8_t)eax);
        t6 = l_a.f_0_2;
        g_10482f40.f_0_2 = (uint16_t)((uint16_t)t6);
        g_104855aa = (uint16_t)((uint16_t)t6);
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = (uintptr_t)(&l_8);
        l_24.f_0 = 0u;
        l_28.f_0 = 5u;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t7 = ((XI_AT(-44) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t8 = ((struct o_100b1de0_0 *)(*out_ecx));
        t9 = (*out_edx);
        l_28.f_0 = t7;
        l_2c.f_0 = 1u;
        *out_ecx = (uintptr_t)t8;
        t10 = ((struct o_10001e70_v187 *)(XI_AT(-48) battle_message_dispatch_by_kind(1u, t7, t9, &pnx_callee_eax, out_edx)));
        t11 = ((struct o_100b1de0_0 *)(*out_ecx));
        t12 = (*out_edx);
        l_28.f_0 = (uintptr_t)t10;
        l_2c.f_0 = (uintptr_t)(&g_103d3c84);
        {
            l_18.f_0 = 0u;
            (XI_AT(-48) XiEvent_CreateAndAddIfListNotEmpty((void *)t11, &l_8, 0u, 0u, (struct o_10078260_15 *)(&g_103d3c84), t10, 0u, (uintptr_t)t10, t12, (uintptr_t)t10, out_ecx, out_edx));
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMessageNoSpeaker2(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeMessageNoSpeaker2((struct o_100b1de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
