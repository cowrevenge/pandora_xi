/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b25f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#include "CTkMenuMng_CreateQueryWindow_1015eaa0.h"
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "NpcChoiceListMenu_set_default_choice_1014e210.h"
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "XiEvent_query_append_message_100ad750.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "menu_query_fn_1014e0f0_1014e0f0.h"

uint32_t CodeQUERY_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60cu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_5e4;
    uint32_t loc_5e8;
    uint32_t loc_5ec;
    uint32_t loc_5f0;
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
;
    switch (pnx_entry)
    {
    case 0x100b2603u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1532)); in_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_esi = xi_ld32(pnx_sp0 + (-1532)); goto E_100b2603;
    case 0x100b260cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1532)); in_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_esi = xi_ld32(pnx_sp0 + (-1532)); goto E_100b260c;
    case 0x100b264fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1532)); in_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_esi = xi_ld32(pnx_sp0 + (-1532)); goto E_100b264f;
    case 0x100b2668u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1532)); in_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_ebp = xi_ld32(pnx_sp0 + (-1528)); *out_esi = xi_ld32(pnx_sp0 + (-1532)); goto E_100b2668;
    case 0x100b267du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_100b267d;
    case 0x100b268fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; goto E_100b268f;
    case 0x100b26d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26d6;
    case 0x100b26dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26dc;
    case 0x100b26e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26e3;
    case 0x100b26e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26e6;
    case 0x100b26e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26e7;
    case 0x100b26ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26ec;
    case 0x100b26f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26f1;
    case 0x100b26feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b26fe;
    case 0x100b270du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b270d;
    case 0x100b2714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b2714;
    case 0x100b272au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b272a;
    case 0x100b2731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b2731;
    case 0x100b2752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b2752;
    case 0x100b2764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b2764;
    case 0x100b2768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b2768;
    case 0x100b278du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b278d;
    case 0x100b2795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b2795;
    case 0x100b27a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27a2;
    case 0x100b27b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27b1;
    case 0x100b27b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27b9;
    case 0x100b27c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27c1;
    case 0x100b27c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27c9;
    case 0x100b27d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27d0;
    case 0x100b27e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27e2;
    case 0x100b27e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b27e9;
    case 0x100b280au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b280a;
    case 0x100b281cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5f0 = xi_ld32(pnx_sp0 + (-1520)); loc_5ec = xi_ld32(pnx_sp0 + (-1516)); loc_5e8 = xi_ld32(pnx_sp0 + (-1512)); loc_5e4 = xi_ld32(pnx_sp0 + (-1508)); goto E_100b281c;
    default: break;
    }
E_100b25f0:
    xi_st32(pnx_sp0 + (-1528), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1532), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x104898f8u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104898f8u));
        goto L_100b2668;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104898f8u));
E_100b2603:
    if ((XI_GLOBAL(uint8_t, 0x104897f4u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104897f4u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104897f4u));
E_100b260c:
        xi_st8(pnx_sp0 + (-1524), (uint8_t)(0x99u));
        xi_st8(pnx_sp0 + (-1523), (uint8_t)(2u));
        xi_st8(pnx_sp0 + (-1522), (uint8_t)(0u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5fcu);
        t1 = (XiEvent_close_query_menu(0u, eax, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-1536), (uint32_t)(1u));
        *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-1536), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-1540), (uint32_t)(1u));
        t6 = battle_message_dispatch_by_kind(1u, t3, t5, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)(0u);
;
        xi_st32(pnx_sp0 + (-1544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1524))));
        xi_st32(pnx_sp0 + (-1548), (uint32_t)(t6));
        pnx_esp = pnx_sp0_src - 0x604u;
        t8 = XiEvent_query_append_message(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1524))), t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-1524)), t6, t7, t6, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t8;
    }
E_100b264f:
    XI_GLOBAL(uint8_t, 0x104897f4u) = (uint8_t)(1u);
;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_100b2668: ;
E_100b2668:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x5fcu;
    t9 = (CTkMenuMng_CreateQueryWindow(0x10621838u, ebx, edi, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047d3e8u) = (uint32_t)(t9);
;
    if (t9 != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_100b268f;
    }
    eax = t9;
E_100b267d:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1532));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-1528));
    return eax & 0xffffff00u;
L_100b268f: ;
E_100b268f:
    xi_st32(pnx_sp0 + (-1536), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1540), (uint32_t)(in_edi));
    t11 = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104886f4u));
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(t11));
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x604u;
    t12 = (NpcChoiceListMenu_set_default_choice(XI_CAST(uint32_t *, eax), t11), 0u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-1516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1520), (uint32_t)(0u));
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-1504), (uint32_t)(t14));
    t16 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st32(pnx_sp0 + (-1508), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-1512), (uint32_t)(1u));
    eax = t16;
    ebx = in_ebx & 0xffffff00u;
    esi = 0x10489108u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
    loc_5e4 = t16;
    loc_5e8 = 1u;
    loc_5ec = 0u;
    loc_5f0 = 0u;
L_100b26d6: ;
E_100b26d6:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100b26f1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_100b26dc:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    esi = esi + 1u;
    edi = edi + 1u;
L_100b26e3: ;
E_100b26e3:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    edi = edi + 1u;
L_100b26e6: ;
E_100b26e6:
    esi = esi + 1u;
L_100b26e7: ;
E_100b26e7:
    if ((uint8_t)ebx != 0xffu) goto L_100b26d6;
E_100b26ec:
L_100b281c: ;
E_100b281c:
    t27 = xi_ld32(pnx_sp0 + (-1540));
    XI_GLOBAL(uint8_t, 0x1047d3ecu) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-1536));
    *out_esi = xi_ld32(pnx_sp0 + (-1532));
    *out_edi = t27;
    *out_ebp = xi_ld32(pnx_sp0 + (-1528));
    return (eax & 0xffffff00u) | 1u;
L_100b26f1: ;
E_100b26f1:
    if ((uint8_t)eax > 0x7fu) goto L_100b26e3;
    ecx = (uint8_t)eax;
E_100b26fe:
    switch (ecx)
    {
    case 0: edx = 0u; goto L_100b27c9;
    case 7: edx = 1u; goto L_100b270d;
    case 11: goto L_100b278d;
    case 127: goto L_100b2795;
    case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: goto L_100b26e3;
    default: XI_TRAP(0x0b2706u, "switch");
    }
    return 0;
L_100b270d: ;
E_100b270d:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    if ((uint8_t)ebx != 0u)
    {
E_100b272a:
        if (!(loc_5e4 & 1u))
        {
E_100b2731:
            xi_st32(pnx_sp0 + (-1544), (uint32_t)(loc_5e8));
            xi_st32(pnx_sp0 + (-1548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1500))));
            *out_ebp = (uint32_t)(uintptr_t)(self);
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
            pnx_esp = pnx_sp0_src - 0x604u;
            XiEvent_query_add_choice_object(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1500)), loc_5e8, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t24 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-1504)) == xi_ld32(pnx_sp0 + (-1520)))
            {
                eax = xi_ld32(pnx_sp0 + (-1504));
                edx = t24;
E_100b2752:
                xi_st32(pnx_sp0 + (-1544), (uint32_t)(0u));
                t25 = xi_ld32(pnx_sp0 + (-1516));
                xi_st32(pnx_sp0 + (-1548), (uint32_t)(t25));
                pnx_esp = pnx_sp0_src - 0x604u;
                menu_query_fn_1014e0f0(XI_CAST(struct menu_query *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))), t25, 0u, 0u, 0u, ebx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            }
E_100b2764:
            t26 = xi_ld32(pnx_sp0 + (-1516)) + 1u;
            xi_st32(pnx_sp0 + (-1516), (uint32_t)(t26));
            loc_5e4 = xi_ld32(pnx_sp0 + (-1508));
            loc_5e8 = xi_ld32(pnx_sp0 + (-1512));
            loc_5ec = t26;
            loc_5f0 = xi_ld32(pnx_sp0 + (-1520));
        }
E_100b2768:
        xi_st32(pnx_sp0 + (-1520), (uint32_t)(loc_5f0 + 1u));
        xi_st32(pnx_sp0 + (-1508), (uint32_t)((uint32_t)((int32_t)loc_5e4 >> 1u)));
        xi_st32(pnx_sp0 + (-1512), (uint32_t)(loc_5e8 + 1u));
        eax = loc_5e8 + 1u;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
        loc_5e4 = (uint32_t)((int32_t)loc_5e4 >> 1u);
        loc_5e8 = loc_5e8 + 1u;
        loc_5f0 = loc_5f0 + 1u;
    }
    else
    {
E_100b2714:
        xi_st32(pnx_sp0 + (-1544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1500))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
        pnx_esp = pnx_sp0_src - 0x604u;
        t23 = (NpcChoiceListMenu_begin((XI_GLOBAL(uint32_t, 0x1047d3e8u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1500)), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        eax = t23;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
        loc_5e4 = xi_ld32(pnx_sp0 + (-1508));
        loc_5e8 = xi_ld32(pnx_sp0 + (-1512));
        loc_5ec = xi_ld32(pnx_sp0 + (-1516));
        loc_5f0 = xi_ld32(pnx_sp0 + (-1520));
    }
    goto L_100b26e6;
L_100b278d: ;
E_100b278d:
    ebx = (ebx & 0xffffff00u) | 1u;
    esi = esi + 1u;
    goto L_100b26d6;
L_100b2795: ;
E_100b2795:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) - 0x34u > 0x5eu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) - 0x34u;
        goto L_100b27c1;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) - 0x34u;
E_100b27a2:
    switch (eax)
    {
    case 0: case 1: case 2: case 76: case 80: case 82: case 88: case 94: goto L_100b27b9;
    case 4: goto L_100b27b1;
    case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 77: case 78: case 79: case 81: case 83: case 84: case 85: case 86: case 87: case 89: case 90: case 91: case 92: case 93: goto L_100b27c1;
    default: XI_TRAP(0x0b27aau, "switch");
    }
    return 0;
L_100b27b1: ;
E_100b27b1:
    esi = esi + 4u;
    goto L_100b26e7;
L_100b27b9: ;
E_100b27b9:
    esi = esi + 3u;
    goto L_100b26e7;
L_100b27c1: ;
E_100b27c1:
    esi = esi + 2u;
    goto L_100b26e7;
L_100b27c9: ;
E_100b27c9:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    if ((uint8_t)ebx != 0u)
    {
E_100b27e2:
        if (!(loc_5e4 & 1u))
        {
E_100b27e9:
            xi_st32(pnx_sp0 + (-1544), (uint32_t)(loc_5e8));
            xi_st32(pnx_sp0 + (-1548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1500))));
            *out_ebp = (uint32_t)(uintptr_t)(self);
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
            pnx_esp = pnx_sp0_src - 0x604u;
            XiEvent_query_add_choice_object(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1500)), loc_5e8, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-1504)) != xi_ld32(pnx_sp0 + (-1520)))
            {
                eax = xi_ld32(pnx_sp0 + (-1520));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-1520));
                edx = t19;
E_100b280a:
                xi_st32(pnx_sp0 + (-1544), (uint32_t)(0u));
                t20 = xi_ld32(pnx_sp0 + (-1516));
                xi_st32(pnx_sp0 + (-1548), (uint32_t)(t20));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x604u;
                t21 = menu_query_fn_1014e0f0(XI_CAST(struct menu_query *, (XI_GLOBAL(uint32_t, 0x1047d3e8u))), t20, 0u, 0u, 0u, ebx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                eax = t21;
            }
        }
    }
    else
    {
E_100b27d0:
        xi_st32(pnx_sp0 + (-1544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1500))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1500));
        pnx_esp = pnx_sp0_src - 0x604u;
        t18 = (NpcChoiceListMenu_begin((XI_GLOBAL(uint32_t, 0x1047d3e8u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1500)), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        eax = t18;
    }
    goto L_100b281c;
    return eax;
}
