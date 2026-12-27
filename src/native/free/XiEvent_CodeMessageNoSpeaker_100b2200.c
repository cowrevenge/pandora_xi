/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2200 */
#define XI_TYPED
#include "XiEvent_CodeMessageNoSpeaker_100b2200.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

void XiEvent_CodeMessageNoSpeaker(struct o_100b2200_0 *self, struct o_100af310_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    struct o_100964a0_v10 *t4;
    void *t5;
    uintptr_t t6;
    l_4 = (uintptr_t)self;
    l_8 = (uintptr_t)in_esi;
    g_10488208 = (uint8_t)1u;
    l_c = 0u;
    l_10 = 0u;
    l_14 = 0u;
    l_18 = (uintptr_t)(&l_4);
    self->f_260->f_164 = (uint16_t)0u;
    l_1c = 0u;
    l_20 = 1u;
    g_10482f40.f_0_2 = (uint16_t)0u;
    g_104855aa = (uint16_t)0u;
    *out_eax = 0u;
    *out_edx = (uintptr_t)(&l_4);
    t1 = (uint32_t)((uint32_t)(XiEvent_getwork((uintptr_t)self, in_esi, out_eax, out_ecx, out_edx), 0u));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_20 = t1;
    l_24 = 1u;
    *out_ecx = (uintptr_t)t2;
    t4 = ((struct o_100964a0_v10 *)battle_message_dispatch_by_kind(1u, t1, t3, out_eax, out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    l_20 = (uintptr_t)t4;
    l_24 = (uintptr_t)(&g_103d3c84);
    (XiEvent_CreateAndAddIfListNotEmpty(t5, (uintptr_t)(&g_103d3c84), t4, 0u, (uintptr_t)(&l_4), 0u, 0u, (uintptr_t)t4, t6, (uintptr_t)t4, out_ecx, out_edx), 0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMessageNoSpeaker(a0, a1, a2, a3, a4, a5) XiEvent_CodeMessageNoSpeaker((struct o_100b2200_0 *)(uintptr_t)(a0), (struct o_100af310_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
