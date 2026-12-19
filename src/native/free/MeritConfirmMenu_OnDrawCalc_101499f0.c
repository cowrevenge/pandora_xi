/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101499f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenu_OnDrawCalc_101499f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"

void MeritConfirmMenu_OnDrawCalc(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_4;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578408u))), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578408u))), edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t3;
        edx = t4;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u);
        goto L_10149a1f;
    }
    eax = t3;
    edx = t4;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t3 << 0x18u);
    if ((uint8_t)eax == 0u) goto L_10149a29;
    if (xi_ld32(self + (20)) == 1u) goto L_10149a29;
L_10149a1f: ;
    if ((uint8_t)eax != 0u) goto L_10149a6f;
    if (xi_ld32(self + (20)) != 2u) goto L_10149a6f;
L_10149a29: ;
    t5 = (XI_GLOBAL(uint32_t, 0x10578438u));
    xi_st8(XI_PTR(unsigned char *, t5) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t5) + (20), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t6, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666ea4u))) + (8));
    *out_edx = t8;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t8, 1u, t7, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    t10 = xi_ld32(self + (8));
    *out_edx = t9;
    t11 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, t10, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_10149a6f: ;
    if ((uint8_t)ebx != 0u)
    {
        ecx = xi_ld32(self + (8));
        goto L_10149a7c;
    }
    ecx = xi_ld32(self + (8));
    loc_14 = 5u;
L_10149a8d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), loc_14, 1u, eax, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_10149a92: ;
    if (loc_4 >> 0x18u != 0u)
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
        ecx = xi_ld32(self + (8));
        goto L_10149aac;
    }
    eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
    ecx = xi_ld32(self + (8));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 2u, eax, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return;
L_10149a7c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 1u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if (t13 != 5u)
    {
        eax = t13;
        edx = t14;
        goto L_10149a92;
    }
    eax = t13;
    edx = t14;
    ecx = xi_ld32(self + (8));
    loc_14 = 0xbu;
    goto L_10149a8d;
L_10149aac: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 2u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if (t19 != 5u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t21 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_edx = edx;
    return;
}
