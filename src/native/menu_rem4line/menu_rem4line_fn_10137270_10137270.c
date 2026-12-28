/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_rem4line_fn_10137270_10137270.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObject_dtor_10126330.h"
#include "CTkSpoolMsgData_NeckCalc_101375e0.h"
#include "operator_delete_10311bf0.h"

void menu_rem4line_fn_10137270(uint32_t pnx_entry, struct menu_rem4line *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10137284u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10137284;
    case 0x101372b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_101372b7;
    case 0x101372beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_101372be;
    case 0x101372d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_101372d0;
    case 0x101372dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_101372da;
    case 0x1013731fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013731f;
    case 0x10137330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137330;
    case 0x10137348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137348;
    case 0x1013734cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1013734c;
    case 0x10137359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137359;
    case 0x1013735eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013735e;
    case 0x10137366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137366;
    case 0x10137372u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137372;
    case 0x10137376u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10137376;
    case 0x10137390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10137390;
    case 0x10137397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10137397;
    case 0x10137399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10137399;
    case 0x1013739bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1013739b;
    case 0x101373a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101373a2;
    case 0x101373a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101373a4;
    case 0x101373afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101373af;
    case 0x101373e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101373e9;
    case 0x101373edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101373ed;
    case 0x10137405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137405;
    case 0x1013740du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013740d;
    case 0x1013740fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013740f;
    case 0x10137412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137412;
    case 0x1013741du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013741d;
    case 0x10137421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137421;
    case 0x10137425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137425;
    case 0x1013742bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013742b;
    case 0x1013742fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013742f;
    case 0x10137433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137433;
    case 0x10137437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137437;
    case 0x1013743eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013743e;
    case 0x10137447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10137447;
    case 0x1013744eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013744e;
    case 0x10137464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10137464;
    case 0x1013747eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013747e;
    case 0x10137485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137485;
    case 0x1013748fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013748f;
    case 0x10137493u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_10137493;
    case 0x1013749bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1013749b;
    case 0x101374b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_101374b3;
    case 0x101374c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_rem4line *, machine_esi); edi = machine_edi; cf = in_cf; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101374c4;
    case 0x101374cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101374cb;
    default: break;
    }
E_10137270:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = in_edx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        eax = (self->field_0x8);
E_10137284:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
        t3 = (self->field_0x68);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        *out_eax = t3;
        *out_edx = t2;
        t4 = (CTkObList_GetAt(t3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
        t6 = (self->field_0x8);
        xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
        *out_edx = t5;
        t7 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, t6), eax, t6, 0u, ebx, edi, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t8 = (*out_edx);
        if ((self->field_0x64) == 0u)
        {
            eax = (self->field_0x64);
            edx = t8;
            edi = t7;
        }
        else
        {
            eax = (self->field_0x64);
            edx = t8;
            edi = t7;
E_101372b7:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_101372be:
                t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (60));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
                t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (58));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                t11 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, (self->field_0x8)), t10, t9, t10, in_ebp, ebx, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
            }
        }
E_101372d0:
        if (xi_ld8(XI_PTR(unsigned char *, (self->field_0x8)) + (106)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (self->field_0x8)) + (106));
            ecx = (self->field_0x8);
E_101372da:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            *out_edi = edi;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            *out_eax = (CTkMenuCtrlData_EnableDrawButton(ecx, 1u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            t13 = (self->field_0x8);
            xi_st8(XI_PTR(unsigned char *, t13) + (98), (uint8_t)(1u));
            t14 = (self->field_0x8);
            xi_st8(XI_PTR(unsigned char *, t14) + (105), (uint8_t)(1u));
            t15 = (self->field_0x8);
            xi_st8(XI_PTR(unsigned char *, t15) + (106), (uint8_t)(1u));
            t16 = ((t13 & 0xffff0000u) | (uint16_t)((uint32_t)(uintptr_t)(self->field_0x4e) << 4u)) + 4u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
            t17 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (34));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
            t18 = (t15 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (28));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
            t19 = (t16 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (26));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
            *out_edx = t17;
            *out_eax = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)((self->field_0x8)), XI_CAST(unsigned char *, t19), t18, t17, t16, 1u, 0u, 0u, 0u, ebx, edi, edx, 0u, 0u, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t20 = (*out_edx);
            edx = t20;
        }
E_1013731f:
        t21 = (self->field_0x24);
        t22 = xi_ld32(pnx_sp0 + (-12));
        xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)t21));
        if (t22 == 0u) goto L_10137366;
        edx = (edx & 0xffff0000u) | t21;
L_10137330: ;
E_10137330:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t23 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, t23) + (330)) == 1u)
        {
            eax = t23;
            edx = t24;
            ebx = t23;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            eax = t23;
            edx = t24;
            ebx = t23;
E_10137348:
            t25 = xi_ld32(pnx_sp0 + (-16)) - 1u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t25));
            loc_10 = t25;
        }
E_1013734c:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        *out_eax = CTkSpoolMsgData_NeckCalc(XI_CAST(unsigned char *, ebx), edx, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-4)) != ebx)
        {
            edx = t26;
        }
        else
        {
            edx = t26;
E_10137359:
            xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
        }
E_1013735e:
        if (xi_ld32(pnx_sp0 + (-12)) != 0u) goto L_10137330;
L_10137366: ;
E_10137366:
        if ((int16_t)xi_ld16(pnx_sp0 + (-16)) <= 4)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_10137372:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
            loc_10 = 4u;
        }
E_10137376:
        self->field_0x4e = (uint16_t)((uint16_t)loc_10);
;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (4)) >= ((uint32_t)(int16_t)loc_10 << 4u) + 4u)
        {
            eax = ((uint32_t)(int16_t)loc_10 << 4u) + 4u;
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (4));
            cf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (4)) < ((uint32_t)(int16_t)loc_10 << 4u) + 4u;
            zf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (4)) == ((uint32_t)(int16_t)loc_10 << 4u) + 4u;
            goto L_10137399;
        }
        eax = ((uint32_t)(int16_t)loc_10 << 4u) + 4u;
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (4));
E_10137390:
        if (edx + 8u <= eax)
        {
            edx = edx + 8u;
            goto L_101373a4;
        }
E_10137397:
L_101373a2: ;
E_101373a2:
        edx = eax;
L_101373a4: ;
E_101373a4:
        if ((self->field_0x8) == 0u)
        {
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
            ecx = (self->field_0x8);
E_101373af:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
            t27 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (34));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
            t28 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (28));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
            t29 = (t27 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (26));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t29));
            *out_eax = t29;
            *out_edx = t28;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t30 = (CTkMenuCtrlData_ResizeWindow(ecx, XI_CAST(unsigned char *, t29), t28, t27, edx, 1u, 0u, 0u, 0u, ebx, edi, edx, 0u, 0u, ebx, edi, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t31 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
            *out_edx = t31;
            t32 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t33 = (*out_edx);
            *out_edx = t33;
            t34 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t34));
            if (xi_ld8(pnx_sp0 + (-17)) != 0u)
            {
                eax = t34;
                edx = t36;
            }
            else
            {
                eax = t34;
                edx = t36;
                loc_8 = t34;
E_101373e9:
                if (eax == 0u) goto L_10137412;
L_101373ed: ;
E_101373ed:
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                t37 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t38 = (*out_edx);
                if (xi_ld16(XI_PTR(unsigned char *, t37) + (330)) == 1u)
                {
                    edx = t38;
                    ebx = eax;
                    eax = t37;
                    goto L_1013740f;
                }
                edx = t38;
E_10137405:
                if (xi_ld32(pnx_sp0 + (-8)) != 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-8));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    goto L_101373ed;
                }
                eax = xi_ld32(pnx_sp0 + (-8));
E_1013740d: ;
            }
L_10137412: ;
E_10137412:
            if (xi_ld16(pnx_sp0 + (-16)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (68));
                goto L_1013742b;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (68));
E_1013741d:
            if ((uint8_t)eax == 3u) goto L_10137425;
E_10137421:
            if ((uint8_t)eax != 0u) goto L_1013743e;
L_10137425: ;
E_10137425:
            xi_st8(XI_PTR(unsigned char *, edi) + (68), (uint8_t)(2u));
L_10137437: ;
E_10137437:
            xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(0x14u));
L_1013743e: ;
E_1013743e:
            if ((self->field_0x6c) == 0u)
            {
                eax = (eax & 0xffff0000u) | (self->field_0x6c);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (self->field_0x6c);
E_10137447:
                self->field_0x6c = (uint16_t)((uint16_t)(eax - 4u));
;
                eax = eax - 4u;
            }
E_1013744e:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t39 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t40 = (*out_edx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t39));
            t41 = (self->field_0x24);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t41));
            if (t39 == 0u)
            {
                eax = t39;
                edx = t40;
                goto L_101374c4;
            }
            eax = t39;
            loc_c = t39;
            loc_10 = t41;
L_10137464: ;
E_10137464:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t42 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t *)(uintptr_t)(out_edx));
            t43 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t42) + (320)) == 0u)
            {
                edx = t43;
                ebx = eax;
                edi = t42;
                goto L_10137485;
            }
            edx = t43;
            ebx = eax;
            edi = t42;
E_1013747e:
            if ((int32_t)xi_ld32(pnx_sp0 + (-16)) <= 8) goto L_101374b3;
L_10137485: ;
E_10137485:
            if ((self->field_0x68) != ebx)
            {
                eax = (uint32_t)(uintptr_t)(self) + 0x68u;
            }
            else
            {
                ecx = (self->field_0x68);
E_1013748f:
                if (ecx == 0u)
                {
                    eax = (uint32_t)(uintptr_t)(self) + 0x68u;
                }
                else
                {
E_10137493:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u));
                    *out_eax = (uint32_t)(uintptr_t)(self) + 0x68u;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                    t44 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), edx, (uint32_t *)(uintptr_t)(out_edx));
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
                }
            }
E_1013749b:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t46 = CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 0x14u), ebx, ebx, (uint32_t *)(uintptr_t)(out_edx));
            t47 = (*out_edx);
            *out_ecx = edi;
            *out_edx = t47;
            t48 = (CTkObject_dtor(), 0u);
            t49 = (*out_ecx);
            t50 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_101374b3: ;
E_101374b3:
            t51 = xi_ld32(pnx_sp0 + (-16)) - 1u;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t51));
            if (xi_ld32(pnx_sp0 + (-12)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-12));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = t51;
                goto L_10137464;
            }
            eax = xi_ld32(pnx_sp0 + (-12));
            edx = t51;
L_101374c4: ;
E_101374c4:
            self->field_0x58 = (uint32_t)(0u);
;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
E_101374cb:
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return;
L_10137399: ;
E_10137399:
    if (cf || zf) goto L_101373a4;
E_1013739b:
    if (edx - 2u >= eax)
    {
        edx = edx - 2u;
        goto L_101373a4;
    }
    goto L_101373a2;
L_1013740f: ;
E_1013740f:
    self->field_0x68 = (uint32_t)(ebx);
;
    goto L_10137412;
L_1013742b: ;
E_1013742b:
    if ((uint8_t)eax == 2u) goto L_10137433;
E_1013742f:
    if ((uint8_t)eax != 1u) goto L_1013743e;
L_10137433: ;
E_10137433:
    xi_st8(XI_PTR(unsigned char *, edi) + (68), (uint8_t)(3u));
    goto L_10137437;
}
