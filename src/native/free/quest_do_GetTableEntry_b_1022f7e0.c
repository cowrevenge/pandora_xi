/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f7e0 */
#define XI_TYPED
#include "quest_do_GetTableEntry_b_1022f7e0.h"
#include "Menu_GetTableEntry_10220cf0.h"

/* not converted yet: menu_button_draw_shape */
#ifdef XI_JUDGE32
#include "menu_button_draw_shape_101170f0.h"
#ifdef XI_STACK
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_button_draw_shape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(menu_button_draw_shape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_button_draw_shape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_button_draw_shape(sp, ...) (menu_button_draw_shape)(__VA_ARGS__)
#endif
/* not converted yet: menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_101171b0.h"
#ifdef XI_STACK
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_button_draw_text_shadow(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_button_draw_text_shadow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_button_draw_text_shadow(sp, ...) (menu_button_draw_text_shadow)(__VA_ARGS__)
#endif
void quest_do_GetTableEntry_b(uint32_t pnx_entry, struct o_1022f7e0_1 *self, struct o_1022f5c0_1 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1022f7e0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022f7ef;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1022f7e0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022f805;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022f816;
        default:
            break;
    }
E_1022f7e0:;
    if (arg2 == self->f_6e)
    {
        eax = self->f_6e;
    E_1022f805:;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t3 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
        loc_c = t3;
        loc_10 = 5u;
        loc_14 = 4u;
    }
    else
    {
        eax = self->f_6e;
    E_1022f7ef:;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = (uintptr_t)Menu_GetTableEntry(4u, 0xaau);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
        loc_c = t1;
        loc_10 = 1u;
        loc_14 = 0u;
    }
E_1022f816:;
    *out_edi = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((uint32_t)menu_button_draw_shape(-24, (uintptr_t)arg1, loc_14, loc_10, loc_c, 0u, 0u, 0u, edx, 0u, 0u, out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = XI_CALL_AT(-12, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)((uint32_t)((uint32_t)(arg2 + 0x1b8u))));
    t8 = (*out_edx);
    *out_edi = arg2 + 0x1b8u;
    ((uint32_t)menu_button_draw_text_shadow(-28, (uintptr_t)arg1, 0x18u, 0u, t7, arg3, 0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef menu_button_draw_shape
#undef menu_button_draw_text_shadow
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) quest_do_GetTableEntry_b(((a0) == 0x1022f7efu ? 1u : (a0) == 0x1022f805u ? 2u : (a0) == 0x1022f816u ? 3u : 0u), (struct o_1022f7e0_1 *)(uintptr_t)(a1), (struct o_1022f5c0_1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
