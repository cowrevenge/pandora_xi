/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_CIwConfirm_OnKeyDown_1023d2e0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CIwConfirm_CIwConfirm_OnKeyDown(uint32_t pnx_entry, struct CIwConfirm *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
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
    case 0x1023d2f1u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d2f1;
    case 0x1023d302u: edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d302;
    case 0x1023d311u: edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d311;
    case 0x1023d31au: edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d31a;
    case 0x1023d324u: edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d324;
    case 0x1023d33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d33b;
    case 0x1023d342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d342;
    case 0x1023d353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d353;
    case 0x1023d360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d360;
    case 0x1023d369u: edx = (*out_edx); self = XI_CAST(struct CIwConfirm *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d369;
    case 0x1023d385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d385;
    default: break;
    }
E_1023d2e0:
    if ((self->field_0x30) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023d385;
    }
E_1023d2f1:
    if ((uint32_t)(int16_t)arg1 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_1023d385;
    }
E_1023d302:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023d38cu + xi_ld8(XI_PTR(unsigned char *, 0x1023d398u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023d311u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1023d398u + (uint32_t)(int16_t)arg1 - 3u)); goto L_1023d311;
    case 0x1023d31au: edx = xi_ld8(XI_PTR(unsigned char *, 0x1023d398u + (uint32_t)(int16_t)arg1 - 3u)); goto L_1023d31a;
    case 0x1023d385u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = xi_ld8(XI_PTR(unsigned char *, 0x1023d398u + (uint32_t)(int16_t)arg1 - 3u)); goto L_1023d385;
    default: XI_TRAP(0x1023d30au, "switch");
    }
    return 0;
L_1023d311: ;
E_1023d311:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, 1u), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1023d31a: ;
E_1023d31a:
    if ((uint16_t)arg2 != 1u) goto L_1023d369;
E_1023d324:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)(((uint32_t)(int16_t)arg1 - 3u & 0xffff0000u) | (uint16_t)arg2), 4u, (*out_edx), (pnx_esp - 0x14u), 0xa6u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1023d360;
    }
    ecx = t3;
    edx = t4;
E_1023d33b:
    if ((self->field_0x34) != 0u)
    {
        eax = (self->field_0x34);
        goto L_1023d353;
    }
    eax = (self->field_0x34);
E_1023d342:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->field_0x34 = (uint32_t)(t5);
;
    *out_edx = t7;
    t8 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t6), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1023d353: ;
E_1023d353:
    self->field_0x34 = (uint32_t)(eax - 1u);
;
    *out_eax = eax - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_1023d360: ;
E_1023d360:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1023d369: ;
E_1023d369:
    t14 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x30 = (uint32_t)(1u);
;
    xi_st8(XI_PTR(unsigned char *, t14) + (93), (uint8_t)(1u));
    t15 = (uint32_t)(int16_t)arg2 - 1u;
    self->field_0x14 = (uint32_t)(t15);
;
    self->field_0x34 = (uint32_t)(0u);
;
    *out_eax = t15;
    *out_edx = t14;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, 1u), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_1023d385: ;
E_1023d385:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
