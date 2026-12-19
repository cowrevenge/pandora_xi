/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_10231fa0.h"
#include "KaListBox_GetXY_10221be0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "MenuPanels_read_members_indirect_102306d0.h"
#include "fn_10312031_10312031.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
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
    case 0x10231fceu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10231fce;
    case 0x10231fd6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10231fd6;
    case 0x10231fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10231fe7;
    case 0x10231fe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10231fe8;
    case 0x10231ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10231ff2;
    case 0x10231ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10231ff3;
    case 0x1023201bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_1023201b;
    case 0x10232020u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10232020;
    case 0x10232031u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10232031;
    case 0x1023203fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_1023203f;
    case 0x10232047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10232047;
    case 0x10232049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10232049;
    case 0x1023205eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1023205e;
    case 0x1023207eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1023207e;
    default: break;
    }
E_10231fa0:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-128), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-127));
    eax = 0u;
    ecx = 0x1fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    if (xi_ld8(self + (139)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (139));
        goto L_1023203f;
    }
E_10231fce:
    if (xi_ld32(self + (104)) != 2u)
    {
        eax = xi_ld32(self + (104));
        goto L_1023201b;
    }
    eax = xi_ld32(self + (104));
E_10231fd6:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-172), xi_ld32(pnx_sp0 + (-148)));
    t1 = MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (roe_get_timed_record_id((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint16_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t1;
E_10231fe7:
        esi = esi + 1u;
    }
E_10231fe8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
    t7 = (roe_touch_globals_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint16_t)t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
E_10231ff2:
        esi = esi + 1u;
    }
E_10231ff3:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1eu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x6du));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
    t10 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x6du);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x103869e4u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-148)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x103869e4u, t10, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
L_10232049: ;
E_10232049:
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
    t15 = (uint32_t)(uintptr_t)((KaListBox_GetXY((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    if (esi != 0u)
    {
        eax = t15;
E_1023205e:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
        t16 = xi_ld32(pnx_sp0 + (-132)) + 0xau;
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t16));
        t17 = xi_ld32(pnx_sp0 + (-136)) + 0x3cu;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-124)));
        pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(esi), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))));
    }
E_1023207e:
    *out_ebx = xi_ld32(pnx_sp0 + (-140));
    *out_esi = xi_ld32(pnx_sp0 + (-144));
    *out_edi = xi_ld32(pnx_sp0 + (-148));
    return;
L_1023201b: ;
E_1023201b:
    if (eax != 4u)
    {
E_10232031:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x6eu));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-148)));
        t13 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x6eu);
        eax = t13;
    }
    else
    {
E_10232020:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x208u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0xcu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
        t12 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x208u);
        eax = t12;
    }
L_10232047: ;
E_10232047:
    esi = eax;
    goto L_10232049;
L_1023203f: ;
E_1023203f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));
    t14 = (uint32_t)(uintptr_t)((MenuPanels_read_members_indirect((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    eax = t14;
    goto L_10232047;
}
