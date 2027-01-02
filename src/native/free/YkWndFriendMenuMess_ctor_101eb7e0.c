/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb7e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndFriendMenuMess_ctor_101eb7e0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "get_font_by_index_101c8c30.h"

void YkWndFriendMenuMess_ctor(struct o_101eb7e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_100bb620_v436 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100a45a0_0 **t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012bf60_v5 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10339de8;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_100bb620_v436 **)pnx_callee_eax));
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
    if (((struct o_100bb620_v436 **)eax) != 0)
    {
        t6 = (*((struct o_100bb620_v436 **)eax))->f_20c;
        t7 = (uintptr_t)(*((struct o_100bb620_v436 **)eax));
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x50, 0xa0)) = t6;
        *out_eax = t7;
        t8 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_100a45a0_0 **)pnx_callee_eax));
        eax = (uintptr_t)t8;
        t9 = (*((struct o_100a45a0_0 **)eax))->f_170;
        param_1->a_0[0].f_54_4 = t9;
    }
    param_1->a_0[0].f_58_2 = (uint16_t)0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_ctor(a0, a1, a2, a3, a4) YkWndFriendMenuMess_ctor((struct o_101eb7e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
