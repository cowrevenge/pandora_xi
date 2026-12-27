/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe890 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: item_list_row_reset_colors */
#ifdef XI_JUDGE32
#include "item_list_row_reset_colors_101f4af0.h"
#define item_list_row_reset_colors(a0, a1) (item_list_row_reset_colors)((unsigned char *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void item_list_row_reset_colors(uintptr_t, uintptr_t *);
#endif
/* not converted yet: menu_bluinven_fn_101fda20 */
#ifdef XI_JUDGE32
#include "menu_bluinven_fn_101fda20_101fda20.h"
#define menu_bluinven_fn_101fda20(a0, a1, a2) (menu_bluinven_fn_101fda20)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void menu_bluinven_fn_101fda20(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndTrackMenu_do_Set */
#ifdef XI_JUDGE32
#include "YkWndTrackMenu_do_Set_101fe580.h"
#define YkWndTrackMenu_do_Set(a0, a1, a2, a3, a4, a6, a7, a8) (YkWndTrackMenu_do_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void YkWndTrackMenu_do_Set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(struct o_101fe890_0 *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_101fe890_v9 *t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_c;
    self->f_8 = 0xdu;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = operator_delete(eax, out_eax, out_ecx);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        self->f_c = 0u;
        ecx = t2;
        edx = t3;
    }
    if (self->f_c == 0)
    {
        t4 = self->f_8 * 0x54u;
        t5 = self->f_8;
        t6 = ((struct o_101fe890_v9 *)Allocator_Generic(XI_ROOM(t4), out_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            edx = t7;
            ebx = 0u;
        }
        else
        {
            edx = t7;
            ebx = (uintptr_t)t6;
            esi = t5;
            if (((int32_t)(esi - 1u)) >= 0)
            {
                eax = esi - 1u;
                edi = (uintptr_t)((struct o_101fe890_v9 *)ebx);
                esi = ((uint32_t)eax) + 1u;
            L_101fe8e8:;
                *out_eax = (uint32_t)eax;
                *out_edx = (uint32_t)edx;
                t8 = (item_list_row_reset_colors((uintptr_t)((struct o_101fe890_v20 *)edi), out_edx), 0u);
                t9 = (uint32_t)(*out_edx);
                if (esi != 1u)
                {
                    eax = t8;
                    edx = t9;
                    esi = esi - 1u;
                    edi = (uintptr_t)((((struct o_101fe890_v20 *)edi) + (1)));
                    goto L_101fe8e8;
                }
                edx = t9;
            }
        }
        self->f_c = ebx;
    }
    esi = 0u;
L_101fe900:;
    *out_edx = edx;
    t10 = (menu_bluinven_fn_101fda20((uintptr_t)g_10663aac, esi, out_eax), 0u);
    t11 = (*out_edx);
    if (t10 == 0xffffu)
    {
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        *out_eax = (uint32_t)((uint32_t)(YkWndTrackMenu_do_Set((uintptr_t)self, eax, 0x80509050u, 0xffffffffu, edx, out_eax, out_ecx, out_edx), 0u));
        t12 = (*out_edx);
        edx = t12;
    }
    if (((int32_t)(esi + 1u)) < 12)
    {
        esi = esi + 1u;
        goto L_101fe900;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors(a0, a1, a2, a3, a4, a5, a6, a7) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors((struct o_101fe890_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
