/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101d6b20_101d6b20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayBeep_10037c50.h"
#include "forward_to_SetMusicTrackVolume_B_stub_101d6b10.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_roomlist_fn_101d6a70_101d6a70.h"

uint32_t menu_roomlist_fn_101d6b20(uint32_t pnx_entry, struct menu_roomlist *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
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
    case 0x101d6b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b28;
    case 0x101d6b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b2c;
    case 0x101d6b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b32;
    case 0x101d6b42u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b42;
    case 0x101d6b45u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b45;
    case 0x101d6b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b4c;
    case 0x101d6b52u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b52;
    case 0x101d6b56u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b56;
    case 0x101d6b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b5d;
    case 0x101d6b63u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b63;
    case 0x101d6b6bu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_roomlist *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b6b;
    case 0x101d6b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b72;
    case 0x101d6b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b77;
    case 0x101d6b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b7d;
    case 0x101d6b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6b91;
    case 0x101d6ba7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6ba7;
    case 0x101d6bacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d6bac;
    default: break;
    }
E_101d6b20:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (menu_roomlist_fn_101d6a70((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101d6b28:
    if (eax != 0u) goto L_101d6b32;
E_101d6b2c:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101d6b32: ;
E_101d6b32:
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (2));
        goto L_101d6b52;
    }
E_101d6b42:
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_101d6bac;
    }
E_101d6b45:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (forward_to_SetMusicTrackVolume_B_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101d6b4c:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101d6b52: ;
E_101d6b52:
    if (ecx != 0u) goto L_101d6b63;
E_101d6b56:
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (forward_to_SetMusicTrackVolume_B_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101d6b5d:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101d6b63: ;
E_101d6b63:
    if ((uint16_t)arg2 != 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
        goto L_101d6b7d;
    }
E_101d6b6b:
    if ((self->field_0x51) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | (self->field_0x51);
        goto L_101d6b7d;
    }
    eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | (self->field_0x51);
E_101d6b72:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101d6b77:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101d6b7d: ;
E_101d6b7d:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1c3u, 0u, pnx_esp, 0xcu, 0x1c3u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101d6b91:
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10664520u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t11), 0u, 0u, 1u, 0u, 0x101d6ab0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101d6ba7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101d6bac: ;
E_101d6bac:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
