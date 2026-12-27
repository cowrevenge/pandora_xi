/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230b00 */
#define XI_TYPED
#include "quest_window_draw_text_inner_step_b_10230b00.h"

uint32_t quest_window_draw_text_inner_step_b(uintptr_t self)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if ((g_104807ec.f_0_1 & 4u) != 0u)
    {
        goto L_10230b0e;
    }
    return 0u;
L_10230b0e:;
    eax = 0u;
    ecx = self;
    esi = 0u;
    loc_4 = self;
L_10230b14:;
    ecx = 0u;
    edx = g_104805e0[(int32_t)esi];
    cf = 0u;
    pf = PARITY(g_104805e0[(int32_t)esi]);
    zf = g_104805e0[(int32_t)esi] == 0u;
    sf = ((int32_t)g_104805e0[(int32_t)esi]) < 0;
    of = 0u;
    loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | g_104805e0[(int32_t)esi];
L_10230b2a:;
    if ((edx & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)
    {
        eax = eax + 1u;
    }
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 8)
    {
        cf = (((uint32_t)ecx) + 1u) < 8u;
        pf = PARITY((uint8_t)(((uint32_t)ecx) - 7u));
        zf = ((uint32_t)ecx) == 7u;
        sf = ((int32_t)(((uint32_t)ecx) - 7u)) < 0;
        of = (((((uint32_t)ecx) + 1u) ^ 8u) & ((((uint32_t)ecx) + 1u) ^ (((uint32_t)ecx) - 7u))) >> 0x1fu;
        ecx = ((uint32_t)ecx) + 1u;
        goto L_10230b2a;
    }
    ecx = ((uint32_t)ecx) + 1u;
    if (((int32_t)(esi + 1u)) < 371)
    {
        esi = esi + 1u;
        goto L_10230b14;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_draw_text_inner_step_b(a0) quest_window_draw_text_inner_step_b((uintptr_t)(uintptr_t)(a0))
