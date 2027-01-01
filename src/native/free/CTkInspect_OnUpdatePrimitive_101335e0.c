/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101335e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnUpdatePrimitive_101335e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkInspect_OnUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (gcEquipInspectedUniqNo(&pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(t1));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u), (uint8_t)(0u));
    if (t3 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101336c2;
    }
    eax = t1;
    ecx = t3;
    edx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu)) == 0xffu) goto L_10133677;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t4));
    *out_edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, t4));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 0x888u));
    t8 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 0x11u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edi = t7;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = (CTkMenuCtrlData_set_button_state(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 0x11u, t7, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t13 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t12), 0u, 0u, in_df, t10, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x25cu, (*out_edx), (pnx_sp0_src - 0x18u), 0xeu, 0x25cu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u), (uint32_t)(t16));
    *out_edx = t18;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 4u, (*out_edx), (pnx_sp0_src - 0x20u), 0xdu, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (uint32_t)(t19));
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_10133677: ;
    if ((XI_GLOBAL(uint8_t, 0x105781c0u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c0u));
        goto L_1013368a;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c0u));
    if ((int16_t)(XI_GLOBAL(uint16_t, 0x105781c2u)) < 0) goto L_10133693;
L_1013368a: ;
    *out_eax = eax;
    *out_edx = edx;
    t21 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, 0x11u, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
L_10133693: ;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (get_font_by_index(7u, &pnx_callee_eax), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t24, 0u, 1u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, t26, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x11u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xf0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd8u));
    eax = t28;
    edx = t29;
L_101336c2: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
