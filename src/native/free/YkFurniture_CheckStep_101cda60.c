/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cda60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_CheckStep_101cda60.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActor_Hide_100859d0.h"
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "XiSkeletonActor_fn_101cce00_101cce00.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_YkFurniture_info_is_wall_mounted_101cec10.h"
#include "YkMyroom_YkMyroom_GetPlantModelNo_101d5ec0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"

uint32_t YkFurniture_CheckStep(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
double d58;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101cda75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101cda75;
    case 0x101cda91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cda91;
    case 0x101cdaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdaa0;
    case 0x101cdaa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdaa7;
    case 0x101cdab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdab1;
    case 0x101cdac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdac5;
    case 0x101cdad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdad6;
    case 0x101cdae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdae6;
    case 0x101cdaf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdaf4;
    case 0x101cdb00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdb00;
    case 0x101cdb82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdb82;
    case 0x101cdb8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdb8c;
    case 0x101cdb98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdb98;
    case 0x101cdbbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdbbb;
    case 0x101cdbe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdbe1;
    case 0x101cdc05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc05;
    case 0x101cdc12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc12;
    case 0x101cdc14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc14;
    case 0x101cdc17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc17;
    case 0x101cdc26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc26;
    case 0x101cdc2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc2f;
    case 0x101cdc3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101cdc3e;
    case 0x101cdcb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdcb1;
    case 0x101cdcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdcbb;
    case 0x101cdccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdcca;
    case 0x101cdcd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdcd4;
    case 0x101cdce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdce6;
    case 0x101cdcf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdcf2;
    case 0x101cdd02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdd02;
    case 0x101cdd0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdd0e;
    case 0x101cdd20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdd20;
    case 0x101cdd2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdd2c;
    case 0x101cdd3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101cdd3c;
    case 0x101cdd48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101cdd48;
    default: break;
    }
E_101cda60:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_info_is_wall_mounted((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
E_101cda75:
        t3 = (eax & 0xffffff00u) | xi_ld8(self + (5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
        t4 = xi_ld32(self + (16));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
        *out_eax = t3;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t5 = CTkInspect_fn_100eb490(t4, t3, (uint32_t *)(uintptr_t)(out_edx));
        if (t5 == 0u)
        {
            eax = t5;
            loc_18 = in_ebx;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = t5;
            edi = t5;
E_101cda91:
            if (xi_ld16(self + (42)) == xi_ld8(XI_PTR(unsigned char *, edi) + (16)))
            {
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                edx = xi_ld8(XI_PTR(unsigned char *, edi) + (16));
E_101cdaa0:
                if (xi_ld32(self + (100)) == 0u)
                {
                    ecx = xi_ld32(self + (100));
                }
                else
                {
                    ecx = xi_ld32(self + (100));
E_101cdaa7:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                    t8 = (*out_ecx);
                    xi_st32(self + (100), (uint32_t)(0u));
                    eax = t7;
                    ecx = t8;
                }
E_101cdab1:
                t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (16));
                xi_st16(self + (42), (uint16_t)((uint16_t)t9));
                if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (16));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
                    ecx = (ecx & 0xffff0000u) | t9;
E_101cdac5:
                    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (28)) == 3u)
                    {
                        edx = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_101cdad6:
                        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12)) != 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (12));
E_101cdae6:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (2)) == xi_ld8(XI_PTR(unsigned char *, edi) + (2)))
                            {
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
E_101cdaf4:
                                if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == xi_ld16(XI_PTR(unsigned char *, edi) + (0)))
                                {
                                    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_101cdb00:
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e2d8u));
                                    *out_eax = eax;
                                    *out_edx = edx;
                                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2d8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                                    t11 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e2c4u));
                                    *out_edx = t11;
                                    t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                                    t13 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e2b0u));
                                    *out_edx = t13;
                                    t14 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                                    t15 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e29cu));
                                    *out_edx = t15;
                                    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                                    t17 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e288u));
                                    *out_edx = t17;
                                    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e288u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                                    t19 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037e274u));
                                    *out_edx = t19;
                                    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e274u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                    t20 = (*out_edx);
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                                    t21 = (XI_GLOBAL(uint32_t, 0x10664520u));
                                    xi_st8(XI_PTR(unsigned char *, t21) + (58), (uint8_t)(0u));
                                    xi_st32(XI_PTR(unsigned char *, t21) + (20), (uint32_t)(0u));
                                    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (8));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
                                    *out_edx = t20;
                                    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t22, 1u, t22, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                    t23 = (*out_edx);
                                    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (28)) == 3u)
                                    {
                                        edx = t23;
E_101cdb82:
                                        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u))) + (8)) == 0u)
                                        {
                                            eax = (XI_GLOBAL(uint32_t, 0x10664420u));
E_101cdb8c:
                                            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                                            *out_ebx = 0u;
                                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                            (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), eax, in_df, in_ebp, ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                        }
                                    }
                                }
                            }
                        }
                    }
E_101cdb98:
                    t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (16));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
                    t25 = xi_ld8(XI_PTR(unsigned char *, edi) + (20)) - 1u;
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
                    *out_eax = t25;
                    *out_edx = t24;
                    t26 = (XI_GLOBAL(uint32_t, 0x106631d4u));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    t27 = YkMyroom_YkMyroom_GetPlantModelNo(XI_CAST(struct YkMyroom *, t26), t25, t24);
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if (t27 == 0x3e7u)
                    {
                        eax = t27;
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                    }
                    else
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
E_101cdbbb:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t30 = (XiSkeletonActor_fn_101cce00(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t31 = (*out_edx);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                        *out_edx = t31;
                        t32 = (XI_GLOBAL(uint32_t, 0x1047d128u));
                        t33 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, t32), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t30, in_ebp, ebx, edi, edx, in_esi, in_fswx, in_ebp, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t34 = (*out_ecx);
                        t35 = (*out_edx);
                        xi_st32(XI_PTRP(unsigned char *, self) + (92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (0))));
                        if (xi_ld32(self + (100)) != 0u)
                        {
                            eax = xi_ld32(self + (100));
                            edx = t35;
                        }
                        else
                        {
                            eax = xi_ld32(self + (100));
                            ecx = t34;
                            edx = t35;
E_101cdbe1:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x794u));
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            t36 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x794u, 4u, ebx, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                            t37 = (*out_edx);
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            t38 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t36), t37, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t39 = (*out_edx);
                            XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
                            if (t36 == 0u)
                            {
                                edx = t39;
E_101cdc12:
                                eax = 0u;
                            }
                            else
                            {
                                eax = t38;
                                edi = t36;
E_101cdc05:
                                t40 = xi_ld32(self + (92));
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t40));
                                *out_eax = eax;
                                *out_edx = t40;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                                t41 = (XiModelActor_ctor_P10YmResource(edi, t40, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                                t42 = (*out_edx);
                                eax = t41;
                                edx = t42;
                            }
E_101cdc14:
                            xi_st32(self + (100), (uint32_t)(eax));
                        }
E_101cdc17:
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                        t43 = (YkMyroom_YkMyroom_IsRent((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t44 = (*out_edx);
                        if ((uint8_t)t43 == 0u)
                        {
                            eax = t43;
                            edx = t44;
                        }
                        else
                        {
                            eax = t43;
                            edx = t44;
E_101cdc26:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            t45 = (XiActor_Hide(XI_CAST(unsigned char *, xi_ld32(self + (100))), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                            t46 = (*out_edx);
                            eax = t45;
                            edx = t46;
                        }
E_101cdc2f:
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t47 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t48 = (*out_ecx);
                        t49 = (*out_edx);
                        if (t47 == 0u)
                        {
                            eax = t47;
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                        }
                        else
                        {
                            eax = t47;
                            ecx = t48;
                            edx = t49;
E_101cdc3e:
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                            t50 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                            t51 = (*out_ecx);
                            t52 = (*out_edx);
                            t53 = xi_ld32(XI_PTR(unsigned char *, t50) + (52));
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(t53));
                            *out_edx = t52;
                            t54 = (YkFurniture_YkFurniture_get_third_actor_model(t51, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                            t55 = (*out_edx);
                            t56 = xi_ld32(XI_PTR(unsigned char *, t54) + (56));
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(t56));
    t57 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            d58 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(float, 0x1032b15cu)));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                            t59 = xi_ld32(self + (100)) + 0x34u;
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t59));
                            t60 = xi_ld32(XI_PTR(unsigned char *, t57) + (60));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t60));
                            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d58));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                            *out_edx = t60;
                            t61 = fn_10026e90(t59, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_edx));
                            t62 = (*out_edx);
                            *out_edx = t62;
                            t63 = xi_ld32(self + (100));
    t64 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t65 = (*out_ecx);
                            t66 = (*out_edx);
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(t64 + 0x44u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(t63 + 0x44u));
                            *out_eax = t64 + 0x44u;
                            t67 = fn_10026e90(t63 + 0x44u, t64 + 0x44u, (uint32_t *)(uintptr_t)(out_edx));
                            d68 = (double)xi_ldf32(XI_PTR(unsigned char *, t63) + (68));
                            if ((xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                ebx = t63 + 0x44u;
                                edi = t63;
                            }
                            else
                            {
                                eax = xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                ebx = t63 + 0x44u;
                                edi = t63;
E_101cdcb1:
                                d69 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d69));
                            }
E_101cdcbb:
                            if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) < (double)(XI_GLOBAL(float, 0x10337e20u))))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_101cdcca:
                                d70 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d70));
                            }
E_101cdcd4:
                            d71 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                            if ((xi_fsw(d71, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d71, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d71, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101cdce6:
                                d72 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d72));
                            }
E_101cdcf2:
                            d73 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                            if (!(d73 < (double)(XI_GLOBAL(float, 0x10337e20u))))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d73, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d73, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_101cdd02:
                                d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d74));
                            }
E_101cdd0e:
                            d75 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                            if ((xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            }
                            else
                            {
                                eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101cdd20:
                                d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d76));
                            }
E_101cdd2c:
                            d77 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                            if (!(d77 < (double)(XI_GLOBAL(float, 0x10337e20u))))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                                loc_18 = xi_ld32(pnx_sp0 + (-24));
                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_101cdd3c:
                                d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                                xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d78));
                                loc_18 = xi_ld32(pnx_sp0 + (-24));
                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                            }
                        }
                    }
                }
            }
        }
    }
E_101cdd48:
    *out_ebx = loc_18;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    return eax & 0xffffff00u;
    return eax;
}
