/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetResourceData_10117f40.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlButton_SetResourceData_10119a50.h"
#include "CTkDrawCtrlButton_ShapeCalc_10119c00.h"
#include "CTkDrawCtrlButton_ctor_101198d0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkDrawCtrlCursol_SetResourceData_10119e20.h"
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkDrawCtrlCursol_ctor_10119da0.h"
#include "CTkDrawCtrlFrame_SetResourceData_101193d0.h"
#include "CTkDrawCtrlFrame_ctor_10119300.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuCtrlData_PlaceFrame_101193f0.h"
#include "CTkMenuData_GetButton_1011b2e0.h"
#include "CTkMenuData_GetCursol_1011b320.h"
#include "CTkMenuData_GetFrame_1011b310.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "NetCellFont_UpdateLayout_10119550.h"

void CTkMenuCtrlData_SetResourceData(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkMenuData_GetFrame(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        edx = t3;
        goto L_10117ff4;
    }
    ecx = t2;
    edx = t3;
    ebx = t1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t4 = Allocator_Generic(0x50u, in_eax, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        goto L_101180e3;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t6 = (CTkDrawCtrlFrame_ctor(eax, eax, edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        goto L_101180e3;
    }
    eax = t6;
    edx = t7;
    edi = t6;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = CTkDrawCtrlFrame_SetResourceData(XI_CAST(unsigned char *, edi), ebx);
    t9 = machine_edx;
    t10 = (t8 & 0xffffff00u) | xi_ld8(self + (153));
    *out_eax = t10;
    *out_edx = t9;
    t11 = (CTkMenuCtrlData_PlaceFrame(XI_CAST(unsigned char *, edi), 0u, 0u, t10, edi, edi, edx, 0u, t10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edx), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    t14 = xi_ld8(self + (153));
    xi_st16(XI_PTRP(unsigned char *, self) + (82), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (26))));
    t15 = (t11 & 0xffffff00u) | t14;
    t16 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
    xi_st16(self + (84), (uint16_t)((uint16_t)t16));
    *out_ebx = ebx;
    *out_eax = t15;
    t17 = (NetCellFont_UpdateLayout(0u, XI_CAST(unsigned char *, (t13 & 0xffff0000u) | t16), edi, t15, ebp, ebx, edi, edi, (t13 & 0xffff0000u) | t16, in_esi, in_fswx, ebp, ebx, edi, (t13 & 0xffff0000u) | t16, in_esi, t15, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    t20 = xi_ld16(XI_PTR(unsigned char *, edi) + (28));
    t21 = xi_ld16(XI_PTR(unsigned char *, edi) + (36));
    xi_st16(self + (64), (uint16_t)((uint16_t)(t20 + t21)));
    xi_st16(XI_PTRP(unsigned char *, self) + (62), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (26)) + xi_ld16(XI_PTR(unsigned char *, edi) + (34)))));
    xi_st16(XI_PTRP(unsigned char *, self) + (60), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (28))));
    t22 = xi_ld32(self + (62));
    xi_st16(XI_PTRP(unsigned char *, self) + (58), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (26))));
    t23 = xi_ld32(self + (58));
    xi_st32(self + (66), (uint32_t)(t23));
    xi_st32(self + (70), (uint32_t)(t22));
    *out_edx = t23;
    (CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self + 0x14u), edi, &pnx_callee_edx), 0u);
    t24 = machine_edx;
    edx = t24;
L_10117ff4: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24)) <= 0) goto L_1011808e;
    ecx = xi_ld32(self + (4));
    ebp = 0u;
L_10118003: ;
    *out_edx = ebp + 1u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t25 = CTkMenuData_GetButton(XI_CAST(unsigned char *, ecx), ebp + 1u);
    t26 = in_ecx;
    t27 = machine_edx;
    if (t25 == 0u)
    {
        edx = t27;
        goto L_1011808e;
    }
    ecx = t26;
    edx = t27;
    ebx = t25;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t28 = Allocator_Generic(0x60u, in_eax, edx, &pnx_callee_edx);
    t29 = machine_edx;
    if (t28 == 0u)
    {
        eax = t28;
        goto L_101180e3;
    }
    eax = t28;
    edx = t29;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t30 = (uint32_t)(uintptr_t)((CTkDrawCtrlButton_ctor(eax, (uint32_t)(uintptr_t)(self), eax, edx, 0u, &pnx_callee_eax), 0u));
    t31 = machine_edx;
    if (t30 == 0u)
    {
        eax = t30;
        goto L_101180e3;
    }
    eax = t30;
    edx = t31;
    edi = t30;
    xi_st16(self + (88), (uint16_t)((uint16_t)(xi_ld16(self + (88)) + 1u)));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t32 = (CTkDrawCtrlButton_SetResourceData(XI_CAST(unsigned char *, edi), ebx, 0u, ebx, edi), 0u);
    t33 = (t32 & 0xffffff00u) | xi_ld8(self + (153));
    t34 = (uint32_t)(int16_t)xi_ld16(self + (84));
    t35 = (uint32_t)(int16_t)xi_ld16(self + (82));
    *out_eax = t33;
    t36 = (CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, edi), t35, t34, t33, 0u, t35, t35, t33, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t37 = machine_edx;
    t38 = (t36 & 0xffffff00u) | xi_ld8(self + (153));
    *out_ebp = ebp;
    *out_edx = t37;
    t39 = (CTkDrawCtrlButton_ShapeCalc(0u, XI_CAST(unsigned char *, edi), t38, t38, ebp, ebx, edi, edi, machine_edx, in_esi, t38, ebp, ebx, edi, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t40 = machine_edx;
    (CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self + 0x14u), edi, &pnx_callee_edx), 0u);
    t41 = in_ecx;
    if (xi_ld16(self + (76)) == xi_ld16(XI_PTR(unsigned char *, edi) + (58)))
    {
        xi_st32(self + (8), (uint32_t)(edi));
    }
    if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24)))
    {
        ecx = xi_ld32(self + (4));
        ebp = ebp + 1u;
        goto L_10118003;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (24));
L_1011808e: ;
    *out_edx = edx;
    t42 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t43 = (CTkMenuData_GetCursol(XI_CAST(uint32_t *, t42), &pnx_callee_eax), 0u);
    t44 = in_ecx;
    t45 = machine_edx;
    if (t43 == 0u)
    {
        eax = t43;
        edx = t45;
        goto L_101180da;
    }
    ecx = t44;
    edx = t45;
    ebx = t43;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t46 = Allocator_Generic(0x34u, in_eax, edx, &pnx_callee_edx);
    t47 = machine_edx;
    if (t46 == 0u)
    {
        eax = t46;
        goto L_101180e3;
    }
    eax = t46;
    edx = t47;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t48 = (CTkDrawCtrlCursol_ctor(eax, eax, edx, &pnx_callee_eax), 0u);
    t49 = machine_edx;
    if (t48 == 0u)
    {
        eax = t48;
        goto L_101180e3;
    }
    eax = t48;
    edx = t49;
    edi = t48;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkDrawCtrlCursol_SetResourceData(edi, ebx, edx), 0u);
    t50 = machine_edx;
    t51 = xi_ld32(self + (8));
    *out_eax = t51;
    *out_edx = t50;
    t52 = (CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, edi), t51, edx, &pnx_callee_edx), 0u);
    t53 = machine_edx;
    *out_edx = t53;
    t54 = (CTkDrawCtrlCursol_ShapeCalc(XI_CAST(unsigned char *, edi), t52, edi, machine_edx, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t55 = machine_edx;
    *out_edx = t55;
    t56 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), edi, &pnx_callee_edx), 0u));
    t57 = machine_edx;
    eax = t56;
    edx = t57;
L_101180da: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t58 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, in_af, in_cf, in_df, eax, ebp, ebx, edi, machine_edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, edi, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    eax = t58;
L_101180e3: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
