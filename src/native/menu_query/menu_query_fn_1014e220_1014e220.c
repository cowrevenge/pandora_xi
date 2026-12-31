/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e220 */
#define XI_TYPED
#include "menu_query_fn_1014e220_1014e220.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "menu_query_fn_101620d0_101620d0.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_choice_list_get_entry */
#ifdef XI_JUDGE32
#include "menu_choice_list_get_entry_10126670.h"
#ifdef XI_STACK
#define menu_choice_list_get_entry(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(menu_choice_list_get_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_choice_list_get_entry(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(menu_choice_list_get_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_choice_list_get_entry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define menu_choice_list_get_entry(sp, ...) (menu_choice_list_get_entry)(__VA_ARGS__)
#endif
/* not converted yet: CTkDrawMessageWindow_draw_line_text */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_draw_line_text_10162140.h"
#ifdef XI_STACK
#define CTkDrawMessageWindow_draw_line_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkDrawMessageWindow_draw_line_text)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkDrawMessageWindow_draw_line_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkDrawMessageWindow_draw_line_text)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkDrawMessageWindow_draw_line_text(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkDrawMessageWindow_draw_line_text(sp, ...) (CTkDrawMessageWindow_draw_line_text)(__VA_ARGS__)
#endif
uintptr_t menu_query_fn_1014e220(uint32_t pnx_entry, struct o_1014e220_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1014e220_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a3b20_v349 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    struct o_101a3b20_v349 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1014e220_v63 *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            loc_c = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_1014e290;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            loc_c = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_1014e295;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_1c;
            in_esi = l_18;
            in_ebp = l_14;
            in_ebx = l_10;
            loc_c = l_c;
            *out_ebp = l_14;
            *out_ebx = l_10;
            *out_edi = l_1c;
            *out_esi = l_18;
            goto E_1014e2f7;
        default:
            break;
    }
E_1014e220:;
    l_10 = in_ebx;
    l_14 = in_ebp;
    l_18 = in_esi;
    l_1c = in_edi;
    *out_ecx = (uintptr_t)self;
    t1 = ((XI_AT(-32) menu_query_fn_101620d0(out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_ecx);
    l_20 = 0u;
    l_24 = 0u;
    l_28 = 0u;
    l_2c = 0x7fu;
    t3 = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)(self->f_542 + 7u));
    l_30 = t3;
    t4 = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)(self->f_540 + 4u));
    l_34 = t4;
    t5 = self->f_138;
    l_38 = t5;
    t6 = (t3 & 0xffff0000u) | self->f_36;
    l_3c = t6;
    l_40 = (uintptr_t)(&self->p_38);
    *out_eax = t6;
    t7 = CTkDrawMessageWindow_draw_line_text(-16, 0x0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&self->p_38), t6, t5, t4, t3, 0x7fu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = self->f_32;
    l_8.f_0_2 = (uint16_t)0u;
    l_20 = (uint32_t)((uint32_t)((int16_t)t8));
    ((struct o_101a3b20_v349 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = (uint32_t)((int16_t)t8);
    t9 = menu_choice_list_get_entry(-36, (uintptr_t)(&self->f_14), (uint32_t)((int16_t)t8), 0u, 0u, (uint32_t)((int16_t)t8), out_ecx, &pnx_callee_edi, (uint32_t)((int16_t)t8));
    t10 = (*out_edx);
    l_c = t9;
    if (t9 == 0)
    {
        eax = t9;
        edx = t10;
        goto L_1014e2f7;
    }
    eax = t9;
    edx = t10;
    ebx = 0u;
    loc_c = t9;
L_1014e290:;
E_1014e290:;
    if (((int32_t)ebx) >= 3)
    {
        goto L_1014e2f7;
    }
E_1014e295:;
    l_20 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t11 = ((struct o_1014e220_v63 *)CTkObList_GetNext((uintptr_t)(&l_c), edx, out_edx));
    l_20 = 1u;
    l_24 = 1u;
    l_28 = (uint32_t)((uint32_t)ebx + 1u);
    l_2c = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = (uintptr_t)t11;
    ((XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (struct o_1003e450_2 *)(&l_8), (uint32_t)ebx + 1u, 1u, ebx, 0u, edx, out_edx)), 0u);
    l_20 = 0u;
    l_24 = 0u;
    l_28 = 0u;
    l_2c = 0x7fu;
    t12 = ((struct o_101a3b20_v349 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_30 = t12;
    t13 = l_8.f_0_4;
    l_34 = t13;
    t14 = self->f_138;
    l_38 = t14;
    t15 = (t12 & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t11->f_106)));
    l_3c = t15;
    l_40 = (uintptr_t)(&t11->p_4);
    CTkDrawMessageWindow_draw_line_text(-16, 0x0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&t11->p_4), t15, t14, t13, t12, 0x7fu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (l_c != 0)
    {
        eax = l_c;
        edx = (uint32_t)((int8_t)t11->f_107);
        ebx = (uint32_t)ebx + ((uint32_t)((int8_t)t11->f_107));
        loc_c = l_c;
        goto L_1014e290;
    }
    eax = l_c;
    edx = (uint32_t)((int8_t)t11->f_107);
L_1014e2f7:;
E_1014e2f7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef CTkObList_GetNext
#undef menu_choice_list_get_entry
#undef CTkDrawMessageWindow_draw_line_text
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e220(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_query_fn_1014e220(((a0) == 0x1014e290u ? 1u : (a0) == 0x1014e295u ? 2u : (a0) == 0x1014e2f7u ? 3u : 0u), (struct o_1014e220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1014e220_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
