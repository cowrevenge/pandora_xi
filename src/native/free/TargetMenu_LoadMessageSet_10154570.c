/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadMessageSet_10154570.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "DmsgText_GetRowBase_10257890.h"
#include "DmsgText_GetRowCount_10257b10.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "MenuPanels_Alloc_1022ed30.h"
#include "MenuPanels_Append_1022ed70.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_LoadMessageSetByState_101542b0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "XiString_get_length_1018d490.h"
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"
#include "rect_clear_10257880.h"

uint32_t TargetMenu_LoadMessageSet(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t cf;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101545b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_101545b1;
    case 0x101545d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101545d4;
    case 0x101545e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101545e2;
    case 0x101545ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101545eb;
    case 0x101545f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101545f3;
    case 0x101545f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101545f7;
    case 0x10154601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154601;
    case 0x1015460bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015460b;
    case 0x1015460fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015460f;
    case 0x10154614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154614;
    case 0x1015461cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015461c;
    case 0x1015462au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015462a;
    case 0x10154658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154658;
    case 0x1015469cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015469c;
    case 0x101546acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101546ac;
    case 0x101546adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101546ad;
    case 0x101546bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101546ba;
    case 0x101546beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101546be;
    case 0x101546c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101546c4;
    case 0x101546ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101546cc;
    case 0x101546dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_101546db;
    case 0x101546dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101546df;
    case 0x10154715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154715;
    case 0x1015473du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; self = XI_CAST(unsigned char *, machine_ebx - 0x8u); goto E_1015473d;
    case 0x1015473fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; self = XI_CAST(unsigned char *, machine_ebx - 0x8u); goto E_1015473f;
    case 0x1015475fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015475f;
    case 0x10154763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154763;
    case 0x10154773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154773;
    case 0x10154776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154776;
    case 0x10154783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154783;
    case 0x1015478cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1015478c;
    case 0x10154790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10154790;
    case 0x10154795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10154795;
    case 0x101547a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101547a7;
    case 0x101547b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101547b5;
    default: break;
    }
E_10154570:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t1 = Scene_GetTableValue(0x3fu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (rect_clear(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t6 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t5), t1, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        edx = t8;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        esi = t6;
        edi = t1;
        loc_14 = t6;
E_101545b1:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x28u;
        t9 = Allocator_Generic(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t10;
        t11 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t12 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t11), edi, t9, esi, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((int32_t)t12 >= 0)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            ebp = t9;
E_101545e2:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t17 = (DmsgText_GetDMsgTable((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t18 = (*out_edx);
            eax = t17;
            ecx = ebp;
            edx = t18;
            esi = t17;
L_101545eb: ;
E_101545eb:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_1015460f;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_101545f3:
            if ((uint8_t)eax == 0u) goto L_1015460b;
E_101545f7:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
                cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                goto L_1015460f;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
E_10154601:
            if ((uint8_t)eax != 0u)
            {
                ecx = ecx + 2u;
                esi = esi + 2u;
                goto L_101545eb;
            }
            ecx = ecx + 2u;
L_1015460b: ;
E_1015460b:
            eax = 0u;
L_10154614: ;
E_10154614:
            if (eax == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-32));
E_1015462a:
                esi = eax;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                t21 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t22 = DmsgText_Assign(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), eax, t21, edx, (pnx_esp - 0xcu));
                t23 = (*out_edx);
                *out_edx = t23;
                t24 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t25 = (*out_edx);
                if (t24 == 0u)
                {
                    eax = t24;
                    edx = t25;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                }
                else
                {
                    eax = t24;
                    edx = t25;
E_10154658:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                    t26 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t27 = (*out_edx);
                    xi_st32(self + (0), (uint32_t)(t26));
                    *out_edx = t27;
                    t28 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t28 * 2u));
                    *out_eax = t28 * 2u;
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t31 = Allocator_Generic(t28 * 2u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t32 = (*out_edx);
                    xi_st32(self + (4), (uint32_t)(t31));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                    t33 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t34 = (*out_ecx);
                    t35 = t33 * 0xcu + 4u;
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t35));
                    *out_eax = t35;
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t36 = Allocator_Generic(t35, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t37 = (*out_edx);
                    if (t36 == 0u)
                    {
                        eax = t36;
                        edx = t37;
E_101546c4:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        loc_20 = 0u;
                    }
                    else
                    {
                        eax = t36;
                        edx = t37;
                        esi = t33;
E_1015469c:
                        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + 4u));
                        if ((int32_t)(esi - 1u) < 0)
                        {
                            eax = eax + 4u;
                        }
                        else
                        {
                            esi = esi - 1u;
                            edi = eax + 4u;
                            loc_14 = eax + 4u;
                            eax = eax + 4u;
E_101546ac:
                            esi = esi + 1u;
L_101546ad: ;
E_101546ad:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                            t38 = (KaBuffData_ctor(edi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                            t39 = (*out_edx);
                            if (esi != 1u)
                            {
                                eax = t38;
                                edx = t39;
                                esi = esi - 1u;
                                edi = edi + 0xcu;
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                goto L_101546ad;
                            }
                            edx = t39;
E_101546ba:
                            eax = xi_ld32(pnx_sp0 + (-20));
                        }
E_101546be:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                        loc_20 = eax;
                    }
E_101546cc:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                    t40 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t41 = (*out_edx);
                    if (t40 == 0u)
                    {
                        eax = t40;
                        edx = t41;
                        ebp = 0u;
                    }
                    else
                    {
                        eax = t40;
                        edx = t41;
E_101546db:
                        ebp = 0u;
                        esi = 0u;
                        edi = xi_ld32(pnx_sp0 + (-32));
L_101546df: ;
E_101546df:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                        t42 = DmsgText_GetRowBase(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), esi, (uint32_t *)(uintptr_t)(out_edx));
                        t43 = (*out_edx);
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t42));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
                        t44 = TargetMenu_LoadMessageSetByState(0u, edi, t42, in_af, cf, in_df, ebp, ebx, edi, t43, esi, in_of, in_pf, in_sf, in_zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t45 = (*out_edx);
                        xi_st16(XI_PTR(unsigned char *, esi * 2u + xi_ld32(self + (4))), (uint16_t)((uint16_t)t44));
                        *out_edx = t45;
                        t46 = (XiString_get_length(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t47 = (*out_edx);
                        *out_edx = t47;
                        t48 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t49 = (*out_edx);
                        if (esi + 1u < t48)
                        {
                            eax = t48;
                            edx = t49;
                            ebp = ebp + t46 + 1u;
                            esi = esi + 1u;
                            edi = edi + 0xcu;
                            goto L_101546df;
                        }
                        eax = t48;
                        edx = t49;
                        ebp = ebp + t46 + 1u;
                    }
E_10154715:
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x34u;
                    t50 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t51 = (*out_edx);
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t50));
                    *out_edx = t51;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t52 = (uint32_t)(uintptr_t)((MenuPanels_Alloc((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t50, xi_ld32(pnx_sp0 + (-52)), eax, edi, edx, esi, (pnx_esp - 0xcu)), 0u));
                    t53 = (*out_edx);
                    *out_edx = t53;
                    t54 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    if (t54 == 0u)
                    {
                        eax = t54;
                        ecx = t55;
                        edx = t56;
                        ebp = xi_ld32(pnx_sp0 + (-32));
                    }
                    else
                    {
                        eax = t54;
                        edx = t56;
                        ebp = xi_ld32(pnx_sp0 + (-32));
E_1015473d:
                        esi = 0u;
                        edi = ebp;
L_1015473f: ;
E_1015473f:
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                        t57 = (XiString_c_str(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t58 = (*out_edx);
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t57));
                        *out_edx = t58;
    t59 = (uint32_t)(uintptr_t)(MenuPanels_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), t57, in_df));
                        t60 = (*out_edx);
                        *out_edx = t60;
                        t61 = (DmsgText_GetRowCount((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t62 = (*out_ecx);
                        t63 = (*out_edx);
                        if (esi + 1u < t61)
                        {
                            eax = t61;
                            edx = t63;
                            esi = esi + 1u;
                            edi = edi + 0xcu;
                            goto L_1015473f;
                        }
                        eax = t61;
                        ecx = t62;
                        edx = t63;
                    }
E_1015475f:
                    if (ebp != 0u)
                    {
E_10154763:
                        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) - 1u) < 0)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) - 1u;
                            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) * 3u;
                            ebx = ebp - 4u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) - 1u;
                            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) * 3u;
                            ebx = ebp - 4u;
                            esi = ebp + xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) * 0xcu;
E_10154773:
                            edi = eax + 1u;
L_10154776: ;
E_10154776:
                            *out_eax = eax;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                            t64 = (XiString_dtor(esi - 0xcu, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t65 = (*out_ecx);
                            t66 = (*out_edx);
                            if (edi != 1u)
                            {
                                eax = t64;
                                edx = t66;
                                esi = esi - 0xcu;
                                edi = edi - 1u;
                                goto L_10154776;
                            }
                            eax = t64;
                            ecx = t65;
                            edx = t66;
                        }
E_10154783:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                        *out_eax = eax;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                        t67 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                        t68 = (*out_edx);
                        eax = t67;
                        edx = t68;
                    }
E_1015478c:
                    ebx = xi_ld32(pnx_sp0 + (-24));
                }
E_10154790:
                xi_st8(pnx_sp0 + (-28), (uint8_t)(1u));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-32));
E_1015461c:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                t19 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            ebp = t9;
E_101545d4:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t15 = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_10154795:
    t69 = xi_ld8(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, ebx) + (136), (uint32_t)(0u));
    if ((uint8_t)t69 == 0u)
    {
        eax = (eax & 0xffffff00u) | t69;
    }
    else
    {
E_101547a7:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x40u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx + 0x24u));
        *out_eax = ebx + 0x24u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t70 = (DmsgText_BindSource(ebx + 0x64u, ebx + 0x24u, 0x40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_101547b5:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    (fs_free_owned_pointer((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return (uint8_t)xi_ld32(pnx_sp0 + (-28));
L_1015460f: ;
E_1015460f:
    eax = -cf + 1u - cf;
    goto L_10154614;
    return eax;
}
