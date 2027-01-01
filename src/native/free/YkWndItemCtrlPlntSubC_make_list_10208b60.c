/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10208b60 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_10208b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_102085f0.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_a_102085c0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndItemCtrlPlntSubC_make_list_step_Set */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_step_Set_10208620.h"
#ifdef XI_STACK
#define YkWndItemCtrlPlntSubC_make_list_step_Set(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndItemCtrlPlntSubC_make_list_step_Set(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_step_Set(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndItemCtrlPlntSubC_make_list_step_Set(sp, ...) (YkWndItemCtrlPlntSubC_make_list_step_Set)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b_102086d0.h"
#ifdef XI_STACK
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(sp, ...) (YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a_102087c0.h"
#ifdef XI_STACK
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(sp, ...) (YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_102088b0.h"
#ifdef XI_STACK
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(sp, ...) (YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlPlntSubC_make_list(uint32_t pnx_entry, struct o_10208b60_1 *self, uintptr_t arg1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10208b60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10208620_v46 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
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
            self = ((struct o_10208b60_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10208b73;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10208b78;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10208b7d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_esi = l_c;
            goto E_10208b87;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208b90;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208ba4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bae;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bba;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bbf;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208be0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208be9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bec;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bf9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bfb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208bfd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c00;
        case 17:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c09;
        case 18:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c0c;
        case 19:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c0f;
        case 20:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c1d;
        case 21:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c2b;
        case 22:
            eax = (*out_eax);
            self = ((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c32;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c37;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c54;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c5b;
        case 26:
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c64;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c67;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c6e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c76;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c7a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c7f;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c81;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c85;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c8d;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208c98;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10208b60_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_10208ca9;
        default:
            break;
    }
    t1 = self->f_1e;
    self->f_4_4 = 0u;
    if (((int16_t)t1) <= 0)
    {
        eax = (uint32_t)((int16_t)t1);
        goto L_10208b90;
    }
    eax = (uint32_t)((int16_t)t1);
E_10208b73:;
    if (((int32_t)eax) <= 2)
    {
        goto L_10208b87;
    }
E_10208b78:;
    if (eax != 3u)
    {
        goto L_10208b90;
    }
E_10208b7d:;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-20) YkWndItemCtrlPlntSubC_make_list_inner_step((struct o_102085c0_0 *)self, eax, (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, out_ecx, &pnx_callee_edi, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2 + 2u;
    ecx = t3;
    edx = t4;
    edi = in_edi;
L_10208ba4:;
E_10208ba4:;
    self->f_8 = eax;
    if (self->f_c != 0)
    {
        eax = self->f_c;
    E_10208bae:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t13 = (*out_edx);
        self->f_c = 0u;
        edx = t13;
    }
E_10208bba:;
    if (self->f_c == 0)
    {
    E_10208bbf:;
        t14 = (uint32_t)self->f_8 * 0x54u;
        *out_eax = ((uint32_t)self->f_8 * 8u) - (uint32_t)self->f_8;
        t15 = self->f_8;
        {
            l_10.f_0 = in_edi;
            l_c = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t16 = (XI_AT(-24) Allocator_Generic(XI_ROOM(t14), &pnx_callee_eax, out_ecx, out_edx));
        }
        t17 = (*out_edx);
        if (t16 == 0)
        {
            edx = t17;
            edi = t15;
        E_10208bfb:;
            ebx = 0u;
        }
        else
        {
            edx = t17;
            ebx = t16;
            edi = t15;
        E_10208be0:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                eax = (uint32_t)edi - 1u;
                ebp = ebx;
            E_10208be9:;
                edi = (uint32_t)eax + 1u;
            L_10208bec:;
            E_10208bec:;
                *out_eax = eax;
                *out_edx = edx;
                t18 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebp, out_edx);
                t19 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t18;
                    edx = t19;
                    ebp = (uint32_t)ebp + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_10208bec;
                }
                edx = t19;
                edi = (uint32_t)edi - 1u;
            E_10208bf9:;
            }
        }
    E_10208bfd:;
        self->f_c = ebx;
    }
E_10208c00:;
    if (((uint32_t)((int16_t)self->f_1e)) == 1u)
    {
        eax = ((uint32_t)((int16_t)self->f_1e)) - 1u;
    E_10208c32:;
        *out_edx = edx;
        YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(-20, 0x0u, (uintptr_t)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t28 = (*out_edx);
        edx = t28;
    }
    else
    {
        eax = ((uint32_t)((int16_t)self->f_1e)) - 1u;
    E_10208c09:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_10208c2b:;
            *out_edx = edx;
            YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(-20, 0x0u, (uintptr_t)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t27 = (*out_edx);
            edx = t27;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_10208c0c:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_10208c0f:;
                *out_edx = edx;
                t20 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b(-20, 0x0u, (uintptr_t)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t21 = (*out_edx);
                *out_edx = t21;
                t22 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a(-20, 0x0u, (uintptr_t)self, t20, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
            }
        E_10208c1d:;
            *out_eax = eax;
            *out_edx = edx;
            t24 = ((struct o_10208620_v46 *)YkWndItemCtrlPlntSubC_make_list_step_Set(-20, (uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx));
            t25 = (*out_edx);
            {
                pnx_callee_eax = (uintptr_t)t24;
                YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(-20, 0x0u, (uintptr_t)self, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t25, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t26 = (*out_edx);
            edx = t26;
        }
    }
E_10208c37:;
    t29 = ((uint32_t)edx & 0xffff0000u) | self->f_4_2;
    t30 = self->f_c;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t30;
    t31 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t30, t29, 1u, t29, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t32 = (*out_edx);
    if (self->f_1e == 0u)
    {
        eax = t31;
        edx = t32;
        goto L_10208ca9;
    }
    eax = t31;
    edx = t32;
E_10208c54:;
    if (self->f_18 == 0)
    {
        goto L_10208ca9;
    }
    ebp = self->f_18;
E_10208c5b:;
    if (((int32_t)self->f_8) <= 0)
    {
        eax = 0u;
        goto L_10208ca9;
    }
    edi = self->f_8;
E_10208c64:;
    eax = 0u;
    edx = (uintptr_t)((struct o_10208b60_2 *)arg1)->f_38;
L_10208c67:;
E_10208c67:;
    if (((struct o_10208b60_2 *)arg1)->f_38 == 0)
    {
        goto L_10208c7f;
    }
E_10208c6e:;
    if (((int32_t)eax) >= ((int16_t)((struct o_10208b60_2 *)arg1)->f_20))
    {
        goto L_10208c7f;
    }
E_10208c76:;
    if (edx == 0)
    {
        goto L_10208c7f;
    }
E_10208c7a:;
    ecx = ((struct o_10055780_v86 *)edx)->f_48;
L_10208c81:;
E_10208c81:;
    if (ecx == (uint32_t)ebp)
    {
        goto L_10208c98;
    }
E_10208c85:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edi))
    {
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 0x54u;
        goto L_10208c67;
    }
    eax = (uint32_t)eax + 1u;
    edx = (uint32_t)edx + 0x54u;
E_10208c8d:;
    self->f_20 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10208b87:;
E_10208b87:;
    *out_edx = in_edx;
    t5 = (XI_AT(-20) YkWndItemCtrlPlntSubC_make_list_inner_step_a((struct o_102085c0_0 *)self, eax, (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, out_ecx, &pnx_callee_edi, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    edi = in_edi;
    goto L_10208ba4;
L_10208b90:;
E_10208b90:;
    *out_edx = in_edx;
    t8 = (XI_AT(-20) YkWndItemCtrlPlntSubC_make_list_inner_step((struct o_102085c0_0 *)self, eax, (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, out_ecx, &pnx_callee_edi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(XI_AT(-20) YkWndItemCtrlPlntSubC_make_list_inner_step_a((struct o_102085c0_0 *)self, t8, (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, out_ecx, &pnx_callee_edi, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = (t10 + (uint32_t)t8) + 2u;
    ecx = t11;
    edx = t12;
    edi = t8;
    goto L_10208ba4;
L_10208c7f:;
E_10208c7f:;
    ecx = 0u;
    goto L_10208c81;
L_10208c98:;
E_10208c98:;
    *out_ebx = arg1;
    t33 = (XI_AT(-28) YkWndList_SetCurPos(arg1, eax, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t34 = (*out_edx);
    self->f_18 = 0u;
    eax = t33;
    edx = t34;
L_10208ca9:;
E_10208ca9:;
    self->f_20 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef YkWndItemCtrlPlntSubC_make_list_step_Set
#undef YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_b
#undef YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_a
#undef YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) YkWndItemCtrlPlntSubC_make_list(((a0) == 0x10208b73u ? 1u : (a0) == 0x10208b78u ? 2u : (a0) == 0x10208b7du ? 3u : (a0) == 0x10208b87u ? 4u : (a0) == 0x10208b90u ? 5u : (a0) == 0x10208ba4u ? 6u : (a0) == 0x10208baeu ? 7u : (a0) == 0x10208bbau ? 8u : (a0) == 0x10208bbfu ? 9u : (a0) == 0x10208be0u ? 10u : (a0) == 0x10208be9u ? 11u : (a0) == 0x10208becu ? 12u : (a0) == 0x10208bf9u ? 13u : (a0) == 0x10208bfbu ? 14u : (a0) == 0x10208bfdu ? 15u : (a0) == 0x10208c00u ? 16u : (a0) == 0x10208c09u ? 17u : (a0) == 0x10208c0cu ? 18u : (a0) == 0x10208c0fu ? 19u : (a0) == 0x10208c1du ? 20u : (a0) == 0x10208c2bu ? 21u : (a0) == 0x10208c32u ? 22u : (a0) == 0x10208c37u ? 23u : (a0) == 0x10208c54u ? 24u : (a0) == 0x10208c5bu ? 25u : (a0) == 0x10208c64u ? 26u : (a0) == 0x10208c67u ? 27u : (a0) == 0x10208c6eu ? 28u : (a0) == 0x10208c76u ? 29u : (a0) == 0x10208c7au ? 30u : (a0) == 0x10208c7fu ? 31u : (a0) == 0x10208c81u ? 32u : (a0) == 0x10208c85u ? 33u : (a0) == 0x10208c8du ? 34u : (a0) == 0x10208c98u ? 35u : (a0) == 0x10208ca9u ? 36u : 0u), (struct o_10208b60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_10208b60_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
