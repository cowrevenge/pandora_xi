/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023fb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnName_OnKeyDown_1023fb50.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t CIwHnName_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1023fb5au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb5a;
    case 0x1023fb6cu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb6c;
    case 0x1023fb73u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb73;
    case 0x1023fb7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb7c;
    case 0x1023fb87u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb87;
    case 0x1023fb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fb96;
    case 0x1023fba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fba0;
    case 0x1023fbadu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fbad;
    case 0x1023fbb4u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fbb4;
    case 0x1023fbd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023fbd2;
    default: break;
    }
E_1023fb50:
    if (xi_ld32(self + (40)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023fbd2;
    }
E_1023fb5a:
    if ((int32_t)((uint32_t)(int16_t)arg2 - 1u) <= 0)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da0u));
E_1023fb73:
        t2 = xi_ld32(self + (52));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (XiTextInputManager_textInputManagerOn(ecx, t2, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da0u));
E_1023fb6c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (TextInputFiles_CloseTextInput(ecx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
E_1023fb7c:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_1023fbd2;
    }
E_1023fb87:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1023fbd8u + xi_ld8(XI_PTR(unsigned char *, 0x1023fbe4u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1023fb96u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1023fbe4u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1023fb96;
    case 0x1023fbadu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1023fbe4u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1023fbad;
    case 0x1023fbd2u: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_1023fbd2;
    default: XI_TRAP(0x1023fb8fu, "switch");
    }
    return 0;
L_1023fb96: ;
E_1023fb96:
    t11 = (uint32_t)(int16_t)arg2 - 1u;
    t12 = xi_ld32(self + (48));
    xi_st32(self + (36), (uint32_t)(t11));
    if (t11 == t12)
    {
        eax = t12;
        goto L_1023fbd2;
    }
    eax = t12;
    esi = t11;
E_1023fba0:
    xi_st32(self + (48), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_1023fbad: ;
E_1023fbad:
    t5 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(self + (36), (uint32_t)(t5));
    if ((int32_t)((uint32_t)(int16_t)arg2 - 1u) <= 0)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
    }
    else
    {
E_1023fbb4:
        t6 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t6) + (93), (uint8_t)(1u));
        xi_st32(self + (40), (uint32_t)(1u));
        *out_eax = (uint32_t)(int16_t)arg1 - 1u;
        *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t7 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        t9 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_1023fbd2: ;
E_1023fbd2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
