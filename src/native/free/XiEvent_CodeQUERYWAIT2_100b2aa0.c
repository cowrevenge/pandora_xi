/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeQUERYWAIT2_100b2aa0.h"
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "XiEvent_query_get_choice_1014e0a0.h"

void XiEvent_CodeQUERYWAIT2(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
    case 0x100b2ab1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2ab1;
    case 0x100b2ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2ac0;
    case 0x100b2ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2ad0;
    case 0x100b2ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2ad6;
    case 0x100b2aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2aea;
    case 0x100b2af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2af7;
    case 0x100b2b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2b19;
    case 0x100b2b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2b38;
    case 0x100b2b53u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2b53;
    case 0x100b2b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b2b7c;
    default: break;
    }
E_100b2aa0:
    if ((XI_GLOBAL(uint8_t, 0x1047d3ecu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d3ecu));
        goto L_100b2b53;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d3ecu));
E_100b2ab1:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (XiEvent_query_get_choice((XI_GLOBAL(uint32_t, 0x1047d3e8u)), edi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
E_100b2ac0:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))) + (1340)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))) + (1340));
E_100b2ad0:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
E_100b2ad6:
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x1047d3e8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (AtelIdle_send_chat_name_and_notify_get_member_helper(XI_CAST(uint32_t *, t5), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint16_t)t6 == 0u) goto L_100b2b7c;
    eax = t6;
    ecx = t7;
    edx = t8;
E_100b2aea:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    if ((uint16_t)eax != 0xffu)
    {
E_100b2b19:
        t14 = (uint32_t)(int16_t)eax - 1u;
        XI_GLOBAL(uint32_t, 0x104887f8u) = (uint32_t)(t14);
;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t15 = (XiEvent_close_query_menu(0u, t14, 0u, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        t18 = (XiEvent_XiEvent_close_map_window(t15, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_edx);
        t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        eax = t18;
        edx = t19;
        edi = (XI_GLOBAL(uint32_t, 0x10578204u));
        loc_10 = t20;
    }
    else
    {
E_100b2af7:
        XI_GLOBAL(uint32_t, 0x104887f8u) = (uint32_t)(0xffu);
;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t9 = (XiEvent_close_query_menu(0u, eax, 0u, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        t12 = (XiEvent_XiEvent_close_map_window(t9, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        eax = t12;
        edx = t13;
        edi = (XI_GLOBAL(uint32_t, 0x10578204u));
        loc_10 = t13;
    }
E_100b2b38:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t21 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), loc_10, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b2b53: ;
E_100b2b53:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = (XiEvent_XiEvent_close_map_window(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
    *out_edx = t24;
    t25 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t26 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t24, 1u, t23, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(t25, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
L_100b2b7c: ;
E_100b2b7c:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
