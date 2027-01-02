/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2200 */
#define XI_TYPED
#include "XiEvent_CodeMessageNoSpeaker_100b2200.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

void XiEvent_CodeMessageNoSpeaker(struct o_100b1de0_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    struct o_100b1de0_0 *t2;
    uintptr_t t3;
    struct o_10001520_v178 *t4;
    struct o_100b1de0_0 *t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    g_10488208 = (uint8_t)1u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_4);
    self->f_260->f_164 = (uint16_t)0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    g_10482f40.f_0_2 = (uint16_t)0u;
    g_104855aa = (uint16_t)0u;
    *out_eax = 0u;
    *out_edx = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-36) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = ((struct o_100b1de0_0 *)(*out_ecx));
    t3 = (*out_edx);
    l_20.f_0 = t1;
    l_24.f_0 = 1u;
    *out_ecx = (uintptr_t)t2;
    t4 = ((struct o_10001520_v178 *)(XI_AT(-40) battle_message_dispatch_by_kind(1u, t1, t3, &pnx_callee_eax, out_edx)));
    t5 = ((struct o_100b1de0_0 *)(*out_ecx));
    t6 = (*out_edx);
    l_20.f_0 = (uintptr_t)t4;
    l_24.f_0 = (uintptr_t)(&g_103d3c84);
    {
        l_10.f_0 = 0u;
        (XI_AT(-40) XiEvent_CreateAndAddIfListNotEmpty((void *)t5, (struct o_100ad5e0_1 *)(&l_4), 0u, 0u, (struct o_100ad660_4 *)(&g_103d3c84), t4, 0u, (uintptr_t)t4, t6, (uintptr_t)t4, out_ecx, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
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
#define XiEvent_CodeMessageNoSpeaker(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeMessageNoSpeaker((struct o_100b1de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
