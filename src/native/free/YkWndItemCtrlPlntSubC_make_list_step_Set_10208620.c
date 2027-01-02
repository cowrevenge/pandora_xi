/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208620 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_step_Set_10208620.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndItemCtrlPlntSubC_make_list_step_Set(struct o_10208620_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10142e80_v364 *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    struct o_n22503 **t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10142e80_v364 *t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (uint32_t)self->f_4 + 1u;
    t2 = self->f_4;
    t3 = self->f_c;
    self->f_4 = t1;
    *out_eax = (uint32_t)t2 * 0x15u;
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22503 **)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = (*t4)->f_204;
    t7 = (struct o_10142e80_v364 *)XI_NARROW(((uint32_t)t2 * 0x54u) + (uint32_t)t3);
    *out_eax = (uintptr_t)(*t4);
    t8 = (uintptr_t)(*t4);
    t9 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t7, 0x80808080u, 0u, 0xeu, t6, t5, out_edx);
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    t12 = StringPageDestroyAll(((void *)(*out_ecx)), 0x289u, (*out_edx), 0xeu, 0x289u, &pnx_callee_eax, out_ecx, out_edx);
    t7->f_4c = t12;
    t7->f_48 = 0xffffffffu;
    t13 = (uint32_t)self->f_4 + 1u;
    t14 = self->f_c;
    t15 = self->f_4;
    self->f_4 = t13;
    *out_eax = t14;
    *out_edx = (uint32_t)t15 * 0x15u;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0xe3u, (*out_edx), 9u, 0xe3u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = (struct o_10142e80_v364 *)XI_NARROW((uint32_t)t14 + ((uint32_t)t15 * 0x54u));
    t19 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t18, 0x80909040u, 1u, 1u, t16, t17, out_edx);
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x54u, (*out_edx), 0xcu, 0x54u, &pnx_callee_eax, out_ecx, out_edx);
    t18->f_4c = t22;
    t18->f_48 = 0xfffffffeu;
    return t22;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_step_Set(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndItemCtrlPlntSubC_make_list_step_Set((struct o_10208620_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
