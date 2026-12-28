/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuData_GetFrame_1011b310.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuCtrlData_RestoreWindow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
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
    case 0x1011a913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1011a913;
    case 0x1011a92au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a92a;
    case 0x1011a932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a932;
    case 0x1011a935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a935;
    case 0x1011a93cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a93c;
    case 0x1011a94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a94c;
    case 0x1011a964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a964;
    case 0x1011a97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a97f;
    case 0x1011a98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a98e;
    case 0x1011a993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a993;
    case 0x1011a9cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9ca;
    case 0x1011a9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9d4;
    case 0x1011a9d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9d7;
    case 0x1011a9dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9da;
    case 0x1011a9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9e5;
    case 0x1011a9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011a9ec;
    case 0x1011aa05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011aa05;
    case 0x1011aa11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1011aa11;
    case 0x1011aa1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011aa1b;
    default: break;
    }
E_1011a8f0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1011aa11;
    }
    edx = t2;
    ebx = 0u;
    ebp = in_ebp;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_18 = t1;
L_1011a913: ;
E_1011a913:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1011aa11;
    }
    edx = t4;
    esi = t3;
E_1011a92a:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        goto L_1011a964;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_1011a932:
    if (eax == 1u)
    {
E_1011a94c:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (28));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
        t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (26));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        (CTkDrawCtrlButton_LocateCalc(XI_CAST(unsigned char *, esi), t8, t7, 0u, (pnx_esp - 0x10u), t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    else
    {
        eax = eax - 1u;
E_1011a935:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_1011a93c:
            t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            (CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, esi), t5, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            edx = t6;
        }
    }
L_1011aa05: ;
E_1011aa05:
    if (xi_ld32(pnx_sp0 + (-24)) != 0u)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1011a913;
    }
    eax = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1011aa11: ;
E_1011aa11:
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return;
L_1011a964: ;
E_1011a964:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t10 = CTkMenuMng_GetResourceMenu(XI_CAST(unsigned char *, 0x10621838u), arg1, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1011aa11;
    }
    eax = t10;
    edx = t11;
E_1011a97f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t12 = (CTkMenuData_GetFrame(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1011aa11;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_1011a98e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) == eax)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1011aa11;
    }
E_1011a993:
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x106218b4u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x106218b8u))));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (23)) != 0u)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2));
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12));
        ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (10));
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2));
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12));
        ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (10));
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edi = (XI_GLOBAL(uint32_t, 0x106218b8u));
        loc_8 = (XI_GLOBAL(uint32_t, 0x106218b8u));
E_1011a9ca:
        t15 = xi_ld8(XI_PTR(unsigned char *, eax) + (19));
        if (t15 == 1u)
        {
            eax = t15 - 1u;
            goto L_1011a9e5;
        }
        eax = t15 - 1u;
E_1011a9d4:
        if (eax == 1u) goto L_1011aa1b;
        eax = eax - 1u;
E_1011a9d7:
        if (eax != 1u)
        {
            eax = eax - 1u;
            goto L_1011a9ec;
        }
E_1011a9da:
        eax = xi_ld32(pnx_sp0 + (-6));
        esi = esi + xi_ld32(pnx_sp0 + (-6)) - 0x1c0u;
L_1011a9e5: ;
E_1011a9e5:
        ecx = ecx + edi - 0x200u;
    }
L_1011a9ec: ;
E_1011a9ec:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
    t16 = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    (CTkMenuCtrlData_ResizeWindow(t16, XI_CAST(unsigned char *, ecx), esi, ebp, edx, 1u, 0u, 0u, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t17 = (*out_edx);
    edx = t17;
    ebx = xi_ld32(pnx_sp0 + (-16));
    edi = t16;
    goto L_1011aa05;
L_1011aa1b: ;
E_1011aa1b:
    eax = xi_ld32(pnx_sp0 + (-6));
    esi = esi + xi_ld32(pnx_sp0 + (-6)) - 0x1c0u;
    goto L_1011a9ec;
}
