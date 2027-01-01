/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a490 */
#define XI_TYPED
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "Menu_GetFocusedItem_10160c90.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
uintptr_t CTkMenuCtrlData_InitialSetMessage(struct o_1011a490_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1011a490_v28 *esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1011a490_v28 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_menu_conf1 *t8;
    uint32_t t9;
    uint32_t zf;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != (uintptr_t)self)
    {
        eax = t1;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1011a555;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_4.f_0 = t3;
    if (t3 == 0)
    {
        eax = t3;
        loc_4 = t3;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1011a555;
    }
    edx = t4;
    loc_4 = t3;
L_1011a4be:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&self->p_14);
    t5 = ((struct o_1011a490_v28 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5->f_0 == 0u)
    {
        ecx = t6;
        esi = t5;
        goto L_1011a4df;
    }
    edx = t7;
    if (l_4.f_0 != 0)
    {
        loc_4 = l_4.f_0;
        goto L_1011a4be;
    }
    eax = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10;
    *out_ebp = l_8.f_0;
    return eax;
L_1011a4df:;
    t8 = esi->f_3c;
    if (esi->f_3c != 0)
    {
        eax = (uintptr_t)t8;
        edx = (uintptr_t)t8;
    }
    else
    {
        edx = (uintptr_t)t8;
        eax = (uintptr_t)esi->f_28;
    }
    if (eax != 0)
    {
        if (((struct x_menu_conf1 *)edx) != 0)
        {
            edi = (uintptr_t)((struct x_menu_conf1 *)edx);
        }
        else
        {
            edi = (uintptr_t)esi->f_28;
        }
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        if ((~((uint32_t)ecx)) == 1u)
        {
            ecx = (~((uint32_t)ecx)) - 1u;
        }
        else
        {
            if (g_105781f8 == 0)
            {
                ecx = g_105781f8;
            }
            else
            {
                ecx = g_105781f8;
                if (((struct x_menu_conf1 *)edx) == 0)
                {
                    edx = (uintptr_t)esi->f_28;
                }
                l_14.f_0 = 1u;
                l_18.f_0 = edx;
                *out_eax = eax;
                {
                    *out_ecx = ecx;
                    t9 = ((uint32_t)CTkHelp_SetHelpString(-28, (*out_eax), edx, 1u, out_ecx, out_edx));
                }
                t10 = (*out_ecx);
                self->f_6d = (uint8_t)1u;
                eax = t9;
                ecx = t10;
            }
        }
    }
    if (esi->f_2c == 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10;
    }
    else
    {
        edx = esi->f_2c;
        edi = edx;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = ((struct o_10104f00_v1251 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        if ((~((uint32_t)ecx)) == 1u)
        {
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10;
        }
        else
        {
            if (g_1057847c == 0)
            {
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10;
            }
            else
            {
                ecx = g_1057847c;
                if (esi->f_40 != 0)
                {
                    eax = esi->f_40;
                }
                else
                {
                    eax = edx;
                }
                l_14.f_0 = 1u;
                l_18.f_0 = eax;
                *out_eax = eax;
                t11 = ((uint32_t)TargetMenu_SetText(-28, ecx, eax, 1u, (*out_eax), (*out_edx), (*out_esi), out_edx));
                self->f_6c = (uint8_t)1u;
                eax = t11;
                loc_4 = l_4.f_0;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10;
            }
        }
    }
L_1011a555:;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return eax;
}

#undef CTkObList_GetNext
#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_InitialSetMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_InitialSetMessage((struct o_1011a490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
