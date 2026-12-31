/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e86b0 */
#define XI_TYPED
#include "YkWndConquestMain_menu_campsan_101e86b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: YkWndConquestMain_menu_campsan_inner_step */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_menu_campsan_inner_step_101e6f10.h"
#define YkWndConquestMain_menu_campsan_inner_step(a0, a1) (YkWndConquestMain_menu_campsan_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YkWndConquestMain_menu_campsan_inner_step(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndConquestMain_YkWndConquestMain_clear_row_highlights */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#define YkWndConquestMain_YkWndConquestMain_clear_row_highlights(a0) (YkWndConquestMain_YkWndConquestMain_clear_row_highlights)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndConquestMain_YkWndConquestMain_clear_row_highlights(uintptr_t);
#endif
/* not converted yet: ConquestPointsMenuSubD_wraps_SetHelpString */
#ifdef XI_JUDGE32
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#ifdef XI_STACK
#define ConquestPointsMenuSubD_wraps_SetHelpString(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(ConquestPointsMenuSubD_wraps_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define ConquestPointsMenuSubD_wraps_SetHelpString(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(ConquestPointsMenuSubD_wraps_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t ConquestPointsMenuSubD_wraps_SetHelpString(uintptr_t, uintptr_t *, uintptr_t *);
#define ConquestPointsMenuSubD_wraps_SetHelpString(sp, ...) (ConquestPointsMenuSubD_wraps_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: YkWndImage_GetCurItem */
#ifdef XI_JUDGE32
#include "YkWndImage_GetCurItem_101efb20.h"
#ifdef XI_STACK
#define YkWndImage_GetCurItem(sp, a0, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndImage_GetCurItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (a2), (a3), (a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndImage_GetCurItem(sp, a0, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndImage_GetCurItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a2), (a3), (a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndImage_GetCurItem(uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkWndImage_GetCurItem(sp, ...) (YkWndImage_GetCurItem)(__VA_ARGS__)
#endif
void YkWndConquestMain_menu_campsan(uint32_t pnx_entry, struct o_101e86b0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10003710_t3 *machine_ebp, uint32_t machine_ebx, struct o_101e86b0_10 *machine_edi, struct o_101e86b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_101e86b0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e86ca;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e86db;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e86fd;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8709;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8712;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e871c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e872f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8734;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8745;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8753;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e875a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8768;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8772;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e877a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8789;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e87ab;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e87bc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e87c9;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e87db;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e87ef;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8815;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e86b0_16 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_101e8825;
        default:
            break;
    }
E_101e86b0:;
    *out_edx = in_edx;
    t1 = ConquestPointsMenuSubD_wraps_SetHelpString(-20, edx, out_eax, out_edx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = ((struct o_101e86b0_t3 *)YkWndImage_GetCurItem(-20, (uintptr_t)self, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        edx = t4;
        ebx = t1;
        edi = (uintptr_t)t3;
        goto L_101e8734;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    ebx = t1;
E_101e86ca:;
    self->f_16c = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)((uint32_t)(YkWndConquestMain_YkWndConquestMain_clear_row_highlights((uintptr_t)self), 0u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101e86db:;
E_101e86db:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ed0), 0u, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    ((XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ebc), 0u, out_edx)), 0u);
    t19 = (*out_edx);
    if (ebx == 0)
    {
        goto L_101e872f;
    }
    edx = t19;
E_101e86fd:;
    if ((*(&g_10662e98.f_7cc))->f_8 != 0)
    {
        eax = (uintptr_t)(*(&g_10662e98.f_7cc));
        goto L_101e871c;
    }
    eax = (uintptr_t)(*(&g_10662e98.f_7cc));
E_101e8709:;
    loc_1c = (uintptr_t)(&g_10381ee4);
L_101e8712:;
E_101e8712:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t20 = CTkMenuMng_CreateDrawMenu(-32, 0x0u, (uintptr_t)(&g_10621838), loc_1c, 1u, 0u, edi, in_esi, in_zf, ebx, edi, in_esi, loc_1c, 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, loc_1c, 1u, 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101e871c:;
E_101e871c:;
    *out_ebx = ebx;
    CTkMenuMng_CreateDrawMenu(-32, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10381e6c), 1u, 0u, edi, in_esi, in_zf, ebx, edi, in_esi, (uintptr_t)(&g_10381e6c), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10381e6c), 1u, 0u);
L_101e872f:;
E_101e872f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101e8734:;
E_101e8734:;
    if (self->f_16c == (uint32_t)((int16_t)((struct o_101e86b0_t3 *)edi)->f_1c->f_2))
    {
        eax = (uint32_t)((int16_t)((struct o_101e86b0_t3 *)edi)->f_1c->f_2);
        ebp = (uintptr_t)((struct o_101e86b0_t3 *)edi)->f_1c;
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_101e86b0_t3 *)edi)->f_1c->f_2);
        ebp = (uintptr_t)((struct o_101e86b0_t3 *)edi)->f_1c;
    E_101e8745:;
        self->f_16c = eax;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (uint32_t)((uint32_t)(YkWndConquestMain_menu_campsan_inner_step((uintptr_t)self, eax), 0u));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_101e8753:;
    if (((struct o_1008cd90_v762 *)ebp)->f_2 == 0xfffeu)
    {
        goto L_101e86db;
    }
E_101e875a:;
    if (((struct o_1005e570_2 *)ebp)->f_4 == 3u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e570_2 *)ebp)->f_4;
        goto L_101e86db;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e570_2 *)ebp)->f_4;
E_101e8768:;
    if (((struct o_1003e660_0 *)edi)->f_3 == 9u)
    {
        goto L_101e86db;
    }
E_101e8772:;
    if (((uint32_t)((int16_t)eax)) > 0x2du)
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_101e87ef;
    }
    eax = (uint32_t)((int16_t)eax);
E_101e877a:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            goto L_101e8789;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            goto L_101e87ef;
        default:
            XI_TRAP(0x1e8782u, "switch");
    }
    return;
L_101e8789:;
E_101e8789:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ee4), 0u, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    ((XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ebc), 0u, out_edx)), 0u);
    t12 = (*out_edx);
    if (ebx == 0)
    {
        goto L_101e872f;
    }
    edx = t12;
E_101e87ab:;
    if ((*(&g_10662e98.f_7d0))->f_8 != 0)
    {
        eax = (*(&g_10662e98.f_7d0))->f_8;
        goto L_101e871c;
    }
    ecx = (uintptr_t)(*(&g_10662e98.f_7d0));
E_101e87bc:;
    if (((int16_t)((struct o_1005e570_2 *)ebp)->f_4) > 2)
    {
        eax = (uint32_t)((int16_t)((struct o_1005e570_2 *)ebp)->f_4);
    E_101e87db:;
        ((struct o_101e86b0_v235 *)ecx)->a_18[6] = (uint32_t)((uint32_t)eax - 0x26u);
        eax = (uint32_t)eax - 0x26u;
        loc_1c = (uintptr_t)(&g_10381ed0);
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_1005e570_2 *)ebp)->f_4);
    E_101e87c9:;
        ((struct o_101e86b0_v235 *)ecx)->a_18[6] = (uint32_t)((uint32_t)eax + 1u);
        eax = (uint32_t)eax + 1u;
        loc_1c = (uintptr_t)(&g_10381ed0);
    }
    goto L_101e8712;
L_101e87ef:;
E_101e87ef:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ee4), 0u, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    ((XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ed0), 0u, out_edx)), 0u);
    t15 = (*out_edx);
    if (ebx == 0)
    {
        goto L_101e872f;
    }
    edx = t15;
E_101e8815:;
    if ((*(&g_10662e98.f_7d4))->f_8 != 0)
    {
        eax = (uintptr_t)(*(&g_10662e98.f_7d4));
        goto L_101e871c;
    }
    eax = (uintptr_t)(*(&g_10662e98.f_7d4));
E_101e8825:;
    t16 = ((struct o_1005e2c0_0 *)ebp)->f_7;
    ((struct o_101e86b0_v252 *)eax)->f_30 = t16;
    edx = t16;
    loc_1c = (uintptr_t)(&g_10381ebc);
    goto L_101e8712;
}

#undef CTkMenuMng_CreateDrawMenu
#undef YkWndConquestMain_menu_campsan_inner_step
#undef YkWndConquestMain_YkWndConquestMain_clear_row_highlights
#undef ConquestPointsMenuSubD_wraps_SetHelpString
#undef YkWndImage_GetCurItem
#undef l_10
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_menu_campsan(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndConquestMain_menu_campsan(((a0) == 0x101e86cau ? 1u : (a0) == 0x101e86dbu ? 2u : (a0) == 0x101e86fdu ? 3u : (a0) == 0x101e8709u ? 4u : (a0) == 0x101e8712u ? 5u : (a0) == 0x101e871cu ? 6u : (a0) == 0x101e872fu ? 7u : (a0) == 0x101e8734u ? 8u : (a0) == 0x101e8745u ? 9u : (a0) == 0x101e8753u ? 10u : (a0) == 0x101e875au ? 11u : (a0) == 0x101e8768u ? 12u : (a0) == 0x101e8772u ? 13u : (a0) == 0x101e877au ? 14u : (a0) == 0x101e8789u ? 15u : (a0) == 0x101e87abu ? 16u : (a0) == 0x101e87bcu ? 17u : (a0) == 0x101e87c9u ? 18u : (a0) == 0x101e87dbu ? 19u : (a0) == 0x101e87efu ? 20u : (a0) == 0x101e8815u ? 21u : (a0) == 0x101e8825u ? 22u : 0u), (struct o_101e86b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (a9), (struct o_101e86b0_10 *)(uintptr_t)(a10), (struct o_101e86b0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
