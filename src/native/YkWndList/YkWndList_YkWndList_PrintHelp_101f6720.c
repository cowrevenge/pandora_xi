/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndList_YkWndList_PrintHelp(uint32_t pnx_entry, struct YkWndList *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x101f672eu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f672e;
    case 0x101f673du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f673d;
    case 0x101f674bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f674b;
    case 0x101f674fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f674f;
    case 0x101f6757u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f6757;
    case 0x101f6779u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f6779;
    case 0x101f6780u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndList *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f6780;
    case 0x101f6787u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f6787;
    case 0x101f6799u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f6799;
    case 0x101f67a1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f67a1;
    case 0x101f67b0u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f67b0;
    default: break;
    }
E_101f6720:
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = in_edx;
        goto L_101f67b0;
    }
    eax = (self->field_0x8);
E_101f672e:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), eax, eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101f67b0;
    }
    eax = t1;
    edx = t2;
E_101f673d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx);
    if ((self->field_0x38) == 0u)
    {
        eax = t3;
        edx = (self->field_0x38);
        goto L_101f6779;
    }
    eax = t3;
    edx = (self->field_0x38);
E_101f674b:
    if ((int32_t)eax < 0) goto L_101f6779;
E_101f674f:
    if ((int32_t)eax >= (int16_t)(uintptr_t)(self->field_0x20)) goto L_101f6779;
E_101f6757:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax * 0x54u + edx + 0x4cu));
    *out_eax = eax * 0x15u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t4, t4, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101f6779: ;
E_101f6779:
    if ((self->field_0x20) != 0u) goto L_101f6799;
E_101f6780:
    if ((self->field_0x40) == 0u) goto L_101f6799;
    esi = (self->field_0x40);
E_101f6787:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), esi, esi, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101f6799: ;
E_101f6799:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
E_101f67a1:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t9 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101f67b0: ;
E_101f67b0:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
