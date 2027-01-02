/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_10204140.h"
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"
#include "YkPartyListBase_OnInitialUpdatePrimitive_10202c30.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkPartyListBaseSubA_OnInitialUpdatePrimitive(struct o_10204140_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n22488 **t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_n22489 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    g_106643dc = 0u;
    *((uint8_t *)&g_10664390.p_16) = (uint8_t)0u;
    g_106643e4 = 0u;
    g_106643e8 = 0u;
    g_106643fc = 0u;
    g_106643ec = 0u;
    g_106643e0 = 0u;
    self->a_0[0].f_40_1 = (uint8_t)0u;
    self->a_0[0].f_42_1 = (uint8_t)0u;
    self->a_0[0].f_41_1 = (uint8_t)0u;
    self->a_0[0].f_46_2 = (uint16_t)0u;
    self->a_0[0].f_44_2 = (uint16_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x48, 0x90)) = 0u;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22488 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = (*t1)->f_114;
    t4 = (uintptr_t)(*t1);
    self->a_0[0].f_4c_4 = t3;
    *out_eax = t4;
    t5 = (get_font_by_index(0u, &pnx_callee_eax), ((struct o_n22489 **)pnx_callee_eax));
    t6 = (*t5)->f_1e8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x50, 0xa0)) = t6;
    t7 = (*t5)->f_1ec;
    self->a_0[0].f_54_4 = t7;
    t8 = (*t5)->f_1f0;
    t9 = (uintptr_t)(*t5);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x58, 0xb0)) = t8;
    *out_eax = t8;
    YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step();
    t10 = 0u;
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return (YkPartyListBase_OnInitialUpdatePrimitive((struct o_10202c30_0 *)self, &pnx_callee_eax), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkPartyListBaseSubA_OnInitialUpdatePrimitive((struct o_10204140_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
