/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubB_do_get_entry_a_101dfc80.h"
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

uint32_t KaMenuMagicSortSubB_do_get_entry_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101dfc96u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101dfc96;
    case 0x101dfca5u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101dfca5;
    case 0x101dfceau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_101dfcea;
    case 0x101dfd46u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101dfd46;
    default: break;
    }
E_101dfc80:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    if (arg1 != 1u)
    {
        edx = in_edx;
        loc_84 = in_ebx;
        loc_88 = in_esi;
        loc_8c = in_edi;
    }
    else
    {
E_101dfc96:
        if (arg5 == 0u)
        {
            edx = in_edx;
            loc_84 = in_ebx;
            loc_88 = in_esi;
            loc_8c = in_edi;
        }
        else
        {
E_101dfca5:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(arg5 - 0x200u));
            *out_eax = arg5 - 0x200u;
            t1 = (XI_GLOBAL(uint32_t, 0x106631e8u));
            xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-140)));
            t2 = (CTkMenuResource_get_entry(t1, arg5 - 0x200u, eax, 0u, 0u, 0u, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(arg5));
            t5 = (XiAtelMess_fn_1022bda0((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            *out_edx = t6;
            xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
            t7 = (MenuPanels_GetRowFirstCell(t5, eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2));
            *out_edx = t9;
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-116)));
            t10 = pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t7), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))));
            t11 = (*out_edx);
            if (t2 == 0u)
            {
                edx = t11;
                loc_84 = in_ebx;
                loc_88 = in_esi;
                loc_8c = in_edi;
            }
            else
            {
                eax = t10;
                edx = t11;
                esi = t2;
E_101dfcea:
                t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (5)) + 0x52u;
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0xcu));
                *out_eax = eax;
                *out_ecx = t12;
                xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-140)));
                t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(t12));
                t14 = (*out_ecx);
                xi_st32(pnx_sp0 + (-144), (uint32_t)(t13));
                t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (3)) + 0x3eu;
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(0xcu));
                *out_ecx = t14;
                *out_edx = t15;
                xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
                t16 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(t15));
                t17 = (*out_ecx);
                t18 = (*out_edx);
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t16));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(0x54u));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0xau));
                *out_ecx = t17;
                *out_edx = t18;
                xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-148)));
                t19 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x54u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                xi_st32(pnx_sp0 + (-152), (uint32_t)(t19));
                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                *out_ebx = arg2;
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-136)));
                t22 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(arg4 + arg2));
                *out_edx = arg4 + arg2;
                xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-152)));
                CTkItemInfo_do_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), arg4 + arg2, arg3, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), 0x80808080u, 0u, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t23 = (*out_edx);
                edx = t23;
                loc_84 = xi_ld32(pnx_sp0 + (-132));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_8c = xi_ld32(pnx_sp0 + (-140));
            }
        }
    }
E_101dfd46:
    *out_ebx = loc_84;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_edx = edx;
    return 1u;
    return eax;
}
