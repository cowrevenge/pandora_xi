/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_maplist_menu_maplist_step_Set_b_101fc600.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"

uintptr_t menu_maplist_menu_maplist_step_Set_b(struct o_101fc600_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_101fc600_v0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10130c00_2 *t8;
    uint32_t t9;
    t1 = self->f_64;
    t2 = g_104dfd98;
    t3 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    t4 = self->f_54;
    t5 = self->f_60;
    *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x4, 0x8) + ((int32_t)t4) * XI_BY(8, 16)) = 0xffffffffu;
    *(uintptr_t *)((unsigned char *)t1 + ((int32_t)t4) * XI_BY(8, 16)) = t3;
    *out_eax = (uintptr_t)t1;
    *out_edx = t3;
    t6 = StringPageDestroyAll(((void *)(*out_ecx)), 0x23u, (*out_edx), 9u, 0x23u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    t8 = (struct o_10130c00_2 *)XI_NARROW((t4 * 0x54u) + (uint32_t)t5);
    t9 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t8, 0x80808080u, 0u, 1u, t6, t7, out_edx);
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = StringPageDestroyAll(((void *)(*out_ecx)), 0x24u, (*out_edx), 9u, 0x24u, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    t14 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t8, 0x80808080u, 1u, 0x21u, t12, t13, out_edx);
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    t17 = (uintptr_t)(((unsigned char *)t1 + ((int32_t)t4) * XI_BY(8, 16)));
    t8->f_48 = t17;
    *out_edx = t16;
    t18 = StringPageDestroyAll(((void *)(*out_ecx)), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    t8->f_4c = t18;
    t20 = ((uint32_t)t18 & 0xffff0000u) | ((uint16_t)(self->f_54 + 1u));
    t21 = self->f_60;
    t22 = self->f_54 + 1u;
    self->f_54 = t22;
    *out_esi = (uintptr_t)self;
    *out_eax = t20;
    t23 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t21, t20, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_esi = in_esi;
    return t23;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_menu_maplist_step_Set_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_maplist_menu_maplist_step_Set_b((struct o_101fc600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
