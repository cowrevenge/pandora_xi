/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014aae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKeyDown_1014aae0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "menu_roomlist_fn_101f6c70_101f6c70.h"

void MeritConfirmMenuSubA_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 3u) goto L_1014ab8d;
    if ((uint32_t)(int16_t)arg1 == 4u) goto L_1014ab55;
    if ((uint32_t)(int16_t)arg1 - 4u != 5u)
    {
        eax = (uint32_t)(int16_t)arg1 - 9u;
        edx = in_edx;
        goto L_1014ab23;
    }
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82)) == 0xbu)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
        goto L_1014ab35;
    }
    eax = ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
    if ((uint16_t)eax == 0xcu) goto L_1014ab35;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
        t1 = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, t1) + (97), (uint8_t)(1u));
        edx = t1;
    }
L_1014ab23: ;
    *out_edi = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t14 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101f6c70((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, in_ebp, in_ebx, 0u, edx, in_esi, 0u, in_of, 0u, in_sf, in_zf, arg1, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_1014ab30: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1014ab35: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
        goto L_1014ab30;
    }
    ecx = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, eax, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t3) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (97), (uint8_t)(0u));
    *out_edx = t2;
    return;
L_1014ab55: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1014ab23;
    }
    ecx = t5;
    edx = t6;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1014ab7a;
    }
    eax = xi_ld32(self + (8));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u) goto L_1014ab30;
L_1014ab7a: ;
    *out_edi = arg1;
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101f6c70((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x18u, arg2, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0x18u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1014ab8d: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        edx = t11;
        goto L_1014ab23;
    }
    ecx = t10;
    edx = t11;
    if (xi_ld32(self + (8)) == 0u) goto L_1014abba;
    eax = xi_ld32(self + (8));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (98)) == 0u) goto L_1014ab30;
L_1014abba: ;
    *out_edi = arg1;
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t12 = (uint32_t)(uintptr_t)((menu_roomlist_fn_101f6c70((struct menu_roomlist *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x19u, arg2, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0x19u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t13;
    return;
}
