/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenu_do_reset_thunk_a_a_10149b90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "XiStrSnprintfStr_10153180.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t MeritConfirmMenu_do_reset_thunk_a_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10149bccu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10149bcc;
    case 0x10149bd0u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10149bd0;
    case 0x10149c3bu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10149c3b;
    default: break;
    }
E_10149b90:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
E_10149b9e:
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x106218fcu)), arg1, 0u, 0u, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = YkWndListItem_do_reset_thunk_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106218fcu))), arg1, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        *out_edi = t3;
        *out_edx = t4;
        t5 = CTkMenuResource_do_RecvEquipList(XI_CAST(unsigned char *, (*out_ecx)), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            edi = t3;
E_10149bcc:
            if (edi != 0u)
            {
E_10149bd0:
                t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                pnx_esp = pnx_sp0_src - 0xcu;
                XiStrSnprintfStr(0x50u, 1u, 0x105782e0u, 0x100u, 0xau, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_edx));
                t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578438u))) + (8));
                t9 = (XI_GLOBAL(uint32_t, 0x10578438u));
                xi_st8(XI_PTR(unsigned char *, t9) + (58), (uint8_t)(0u));
                xi_st32(XI_PTR(unsigned char *, t9) + (20), (uint32_t)(0u));
                *out_edx = t8;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t10 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t9, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                *out_edx = t12;
                pnx_esp = pnx_sp0_src - 0x10u;
                t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x82u, 0u, pnx_esp, 0xdu, 0x82u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t14 = (*out_edx);
                *out_edx = t14;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t15 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10578438u))), 0u, t13, 1u, 0u, 0x10149c40u, arg1, 0x105782e0u, 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t16 = (*out_edx);
                eax = t15;
                edx = t16;
            }
        }
    }
E_10149c3b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
