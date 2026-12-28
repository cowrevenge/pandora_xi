/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_fn_101fcd90_101fcd90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndTrackMenu_OnDestroyPrimitive_101fc580.h"
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

uint32_t menu_maplist_fn_101fcd90(uint32_t pnx_entry, struct menu_maplist *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101fcda0u: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcda0;
    case 0x101fcdadu: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdad;
    case 0x101fcdbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdba;
    case 0x101fcdc4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdc4;
    case 0x101fcdcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdcb;
    case 0x101fcdd4u: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdd4;
    case 0x101fcdfbu: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcdfb;
    case 0x101fce02u: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce02;
    case 0x101fce0du: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce0d;
    case 0x101fce32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce32;
    case 0x101fce3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce3c;
    case 0x101fce4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce4e;
    case 0x101fce52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce52;
    case 0x101fce59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce59;
    case 0x101fce5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce5f;
    case 0x101fce71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_maplist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fce71;
    case 0x101fceadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fcead;
    case 0x101fceb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fceb3;
    default: break;
    }
E_101fcd90:
    if ((XI_GLOBAL(uint32_t, 0x1066389cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066389cu));
        edx = in_edx;
        goto L_101fceb3;
    }
E_101fcda0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_101fceb3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101fcdad:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkWndTrackMenu_OnDestroyPrimitive((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101fceb3;
    }
    eax = t1;
    edx = t2;
E_101fcdba:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101fce32;
E_101fcdc4:
    if ((uint32_t)(int16_t)arg1 != 6u) goto L_101fcead;
E_101fcdcb:
    if ((int16_t)(uintptr_t)(self->field_0x5c) < 0) goto L_101fcdfb;
E_101fcdd4:
    t3 = (self->field_0x5e);
    self->field_0x5c = (uint16_t)(0xffffu);
;
    self->field_0x58 = (uint16_t)((uint16_t)t3);
;
    *out_eax = (eax & 0xffff0000u) | t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (menu_maplist_fn_101fcae0(0u, XI_PTRP(struct menu_maplist *, self), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    t6 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x5a);
    t7 = (YkWndList_SetCurPos(XI_PTRP(unsigned char *, self), t6, 0u, 0u, t4, in_ebp, in_ebx, in_edi, t5, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_101fcdfb: ;
E_101fcdfb:
    if ((self->field_0x58) != 0u) goto L_101fce0d;
E_101fce02:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (menu_maplist_fn_101fcd60(XI_PTRP(struct menu_maplist *, self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_101fce0d: ;
E_101fce0d:
    self->field_0x58 = (uint16_t)(0u);
;
    self->field_0x5e = (uint16_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (menu_maplist_fn_101fcae0(0u, XI_PTRP(struct menu_maplist *, self), in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x5a);
    t13 = (YkWndList_SetCurPos(XI_PTRP(unsigned char *, self), t12, 0u, 0u, t11, in_ebp, in_ebx, in_edi, t12, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_101fce32: ;
E_101fce32:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0x7fffffffu)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101fce4e;
    }
E_101fce3c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = (menu_maplist_fn_101fcd60(XI_PTRP(struct menu_maplist *, self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t16), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return (t18 & 0xffffff00u) | 1u;
L_101fce4e: ;
E_101fce4e:
    if ((int32_t)ecx < 0) goto L_101fce71;
E_101fce52:
    if (((uint32_t)(uintptr_t)self->field_0x6c) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x6c);
E_101fce59:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_101fce5f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (menu_maplist_fn_101fcd60(XI_PTRP(struct menu_maplist *, self), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t23), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_101fce71: ;
E_101fce71:
    self->field_0x5e = (uint16_t)((self->field_0x58));
;
    t27 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    self->field_0x58 = (uint16_t)((uint16_t)-t27);
;
    t28 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    self->field_0x5c = (uint16_t)((uint16_t)t28);
;
    *out_eax = (eax & 0xffff0000u) | t28;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)-t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t29 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx));
    t30 = (*out_edx);
    self->field_0x5a = (uint16_t)((uint16_t)t29);
;
    t31 = (menu_maplist_fn_101fcae0(0u, XI_PTRP(struct menu_maplist *, self), in_ebp, in_ebx, in_edi, t30, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t32 = (*out_edx);
    t33 = (YkWndList_SetCurPos(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, t31, 0u, 0u, 0u, t32, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t34), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_101fcead: ;
E_101fcead:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101fceb3: ;
E_101fceb3:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
