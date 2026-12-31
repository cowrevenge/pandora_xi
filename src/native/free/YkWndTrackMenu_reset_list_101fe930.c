/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe930 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_101fe930.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_101fe760.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b_101fe650.h"

/* not converted yet: YkWndList_SetItem */
#ifdef XI_JUDGE32
#include "YkWndList_SetItem_101f7020.h"
#ifdef XI_STACK
#define YkWndList_SetItem(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndList_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkWndList_SetItem(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndList_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkWndList_SetItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndList_SetItem(sp, ...) (YkWndList_SetItem)(__VA_ARGS__)
#endif
/* not converted yet: YkWndList_SetCurPos */
#ifdef XI_JUDGE32
#include "YkWndList_SetCurPos_101f7080.h"
#ifdef XI_STACK
#define YkWndList_SetCurPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(YkWndList_SetCurPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define YkWndList_SetCurPos(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(YkWndList_SetCurPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t YkWndList_SetCurPos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndList_SetCurPos(sp, ...) (YkWndList_SetCurPos)(__VA_ARGS__)
#endif
uintptr_t YkWndTrackMenu_reset_list(uint32_t pnx_entry, struct o_101fe930_1 *self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101fe930_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101fe930_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe948;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101fe930_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe94b;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101fe930_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe94e;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe955;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe95e;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe967;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe984;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe988;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe98a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101fe998;
        default:
            break;
    }
E_101fe930:;
    t1 = self->f_10;
    self->f_4_4 = 0u;
    if (((uint32_t)((int8_t)t1)) == 0u)
    {
        eax = (uint32_t)((int8_t)t1);
    E_101fe95e:;
        *out_eax = eax;
        t6 = (XI_AT(-16) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b(0u, (uintptr_t)self, in_ebp, in_ebx, edi, in_edx, in_esi, (struct x_menu_conf1 *)in_ebp, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        edi = t6;
    }
    else
    {
        eax = (uint32_t)((int8_t)t1);
    E_101fe948:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_101fe955:;
            *out_eax = eax;
            t4 = ((XI_AT(-16) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a(0u, (uintptr_t)self, in_ebp, in_ebx, edi, in_edx, in_esi, (struct x_menu_conf1 *)in_ebp, in_ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
            edi = 0xffffffffu;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_101fe94b:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
                edx = in_edx;
                edi = 0xffffffffu;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_101fe94e:;
                *out_eax = eax;
                t2 = ((XI_AT(-16) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors((struct o_101fe650_1 *)self, 0u, in_edx, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
                edi = 0xffffffffu;
            }
        }
    }
E_101fe967:;
    t8 = ((uint32_t)eax & 0xffff0000u) | self->f_4_2;
    t9 = self->f_c;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t8;
    t10 = YkWndList_SetItem(-28, arg1, t9, t8, 1u, edx, 0u, out_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    if (self->f_12 == 0u)
    {
        eax = ((uint32_t)t10 & 0xffffff00u) | self->f_12;
        edx = t11;
    }
    else
    {
        eax = ((uint32_t)t10 & 0xffffff00u) | self->f_12;
        edx = t11;
    E_101fe984:;
        if (((int32_t)edi) < 0)
        {
        E_101fe988:;
            edi = 0u;
        }
    E_101fe98a:;
        t12 = YkWndList_SetCurPos(-24, arg1, edi, 0u, 0u, eax, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx);
        t13 = (*out_edx);
        self->f_12 = (uint8_t)0u;
        eax = t12;
        edx = t13;
    }
E_101fe998:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef YkWndList_SetItem
#undef YkWndList_SetCurPos
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndTrackMenu_reset_list(((a0) == 0x101fe948u ? 1u : (a0) == 0x101fe94bu ? 2u : (a0) == 0x101fe94eu ? 3u : (a0) == 0x101fe955u ? 4u : (a0) == 0x101fe95eu ? 5u : (a0) == 0x101fe967u ? 6u : (a0) == 0x101fe984u ? 7u : (a0) == 0x101fe988u ? 8u : (a0) == 0x101fe98au ? 9u : (a0) == 0x101fe998u ? 10u : 0u), (struct o_101fe930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101fe930_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
