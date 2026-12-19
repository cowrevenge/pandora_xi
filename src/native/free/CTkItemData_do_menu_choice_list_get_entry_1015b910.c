/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_menu_choice_list_get_entry_1015b910.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_choice_list_get_entry_10126670.h"

void CTkItemData_do_menu_choice_list_get_entry(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1015b91eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1015b91e;
    case 0x1015b92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015b92d;
    case 0x1015b92eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1015b92e;
    case 0x1015b946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015b946;
    case 0x1015b957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1015b957;
    case 0x1015b95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1015b95f;
    case 0x1015b960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015b960;
    default: break;
    }
E_1015b910:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 > 131072)
    {
        eax = arg_0x4;
        edx = in_edx;
        esi = in_esi;
        loc_4 = in_edi;
    }
    else
    {
        eax = arg_0x4;
E_1015b91e:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1eu));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(menu_choice_list_get_entry((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1eu, 0u, esi, 0x1eu, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi));
        t2 = (*out_edx);
        arg_0x4 = (uint32_t)(t1);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
            esi = in_esi;
            loc_4 = in_edi;
        }
        else
        {
            edx = t2;
E_1015b92d:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
            loc_8 = in_esi;
L_1015b92e: ;
E_1015b92e:
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), edx, (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t3) + (5388)) == 0u)
            {
                edx = t4;
            }
            else
            {
                eax = t3;
                ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (5388));
                esi = t3;
E_1015b946:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t6 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (5388), (uint32_t)(0u));
                edx = t6;
            }
E_1015b957:
            if (arg_0x4 != 0u)
            {
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                goto L_1015b92e;
            }
            eax = arg_0x4;
E_1015b95f:
            esi = xi_ld32(pnx_sp0 + (-8));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
E_1015b960:
    *out_esi = esi;
    *out_edi = loc_4;
    *out_edx = edx;
    return;
}
