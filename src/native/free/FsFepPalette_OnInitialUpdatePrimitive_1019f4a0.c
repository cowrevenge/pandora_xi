/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFepPalette_OnInitialUpdatePrimitive_1019f4a0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void FsFepPalette_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    case 0x1019f4ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019f4cc;
    case 0x1019f4d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019f4d1;
    case 0x1019f4d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019f4d6;
    case 0x1019f4dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019f4da;
    case 0x1019f4f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019f4f0;
    case 0x1019f4ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1019f4ff;
    case 0x1019f535u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_1019f535;
    default: break;
    }
E_1019f4a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (24)) >= 0)
    {
        eax = t1;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (24));
        goto L_1019f4d6;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (24));
E_1019f4cc:
    if (ecx == 2u) goto L_1019f4da;
E_1019f4d1:
    if (ecx == 3u) goto L_1019f4da;
L_1019f4d6: ;
E_1019f4d6:
    if (ecx == 0u) goto L_1019f4f0;
L_1019f4da: ;
E_1019f4da:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return;
L_1019f4f0: ;
E_1019f4f0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1011ba40u)();
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
E_1019f4ff:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (68)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) + 3u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
        *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t9 = xi_ld16(pnx_sp0 + (-8));
        t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(t8, t7);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
E_1019f535:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, 0u, edx, edx, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t13;
    t14 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = t15;
    t16 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 0u, edx, edx, &pnx_callee_edx), 0u);
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t17;
    t18 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t19;
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t20 = machine_edx;
    t21 = xi_ld32(self + (8));
    t22 = xi_ld32(pnx_sp0 + (-16));
    xi_st8(XI_PTR(unsigned char *, t21) + (134), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = t22;
    *out_edx = t20;
    return;
}
