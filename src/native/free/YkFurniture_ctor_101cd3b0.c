/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_ctor_101cd3b0.h"
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CopyPair_CopyFrom_100abc20.h"
#include "XiActor_Hide_100859d0.h"
#include "XiDancerActor_XiDancerActor_create_furniture_actor_100ab2f0.h"
#include "XiModelActor_XiModelActor_CreateGetIndex_100c3e40.h"
#include "XiSkeletonActor_fn_101cce00_101cce00.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetX_101ceac0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_GetZ_101ceae0.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_ctor_inner_step_100fe9c0.h"
#include "YkMyroom_GetFurnitureProperty_101d31e0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "furniture_kind_table_get_101cce80.h"
#include "item_can_be_placed_check_100fe990.h"

uint32_t YkFurniture_ctor(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d58;
    double d60;
    double d61;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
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
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 5u), (uint8_t)((uint8_t)arg_0x8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10337e08u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)t1));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint16_t)(0x80u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2fu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x38u;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint16_t)t1));
    *out_eax = eax;
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10621808u));
    { pnx_callee_eax = (*out_eax); t3 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t2), (uint16_t)t1, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld8(XI_PTR(unsigned char *, t3 + 0x1b3u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x1b3u), (uint8_t)((uint8_t)(t6 + 1u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t3 + 0x2au))));
    t7 = xi_ld16(XI_PTR(unsigned char *, t3 + 4u));
    t8 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau), (uint16_t)((uint16_t)t7));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t8));
    t9 = xi_ld8(XI_PTR(unsigned char *, t3 + 0x1b3u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x1b3u), (uint8_t)((uint8_t)(t9 - 1u)));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = t8;
    t11 = CTkInspect_fn_100eb490(t10, t8, out_edx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint16_t)t1));
    t13 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    arg_0x8 = t11 + 0x10u;
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); t14 = (YkMyroom_GetFurnitureProperty(XI_CAST(uint32_t *, t13), (uint16_t)t1, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    if ((uint16_t)t17 != 0xeu)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = t11 + 0x10u;
        edi = (uint16_t)t1;
        if (xi_ld16(XI_PTR(unsigned char *, eax + 2u)) >= 0x12cu) goto L_101cd6b3;
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 2u));
        if ((uint16_t)ecx <= 0x107u) goto L_101cd6b3;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st16(pnx_sp0 + (-64), (uint16_t)((uint16_t)ecx));
        xi_st16(pnx_sp0 + (-44), (uint16_t)(0u));
        *out_edi = edi;
        CopyPair_CopyFrom(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), 0x103d3c84u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_edi), (pnx_sp0_src - 0x6cu), out_ecx, out_edx);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
        { pnx_callee_eax = (*out_eax); t38 = (XiDancerActor_XiDancerActor_create_furniture_actor((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 2u, (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t39 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)((uint16_t)t38));
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t38 * 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t38 * 4u));
            edx = t39;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t38 * 4u));
            edx = t39;
            t40 = (xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 8u | 4u) << 8u;
            xi_st32(XI_PTR(unsigned char *, eax + 0x12cu), (uint32_t)(t40));
        }
        t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)((uint16_t)t41));
        edx = (edx & 0xffff0000u) | t41;
    }
    else
    {
        edx = t16;
        esi = t11 + 0x10u;
        edi = (uint16_t)t1;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t18 = arg_0x10;
        xi_st16(pnx_sp0 + (-44), (uint16_t)(0u));
        if (t18 == 0u)
        {
            ecx = 0u;
            loc_30 = 0u;
        }
        else
        {
            eax = t18;
            t19 = xi_ld32(XI_PTR(unsigned char *, eax + 0xau));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, eax + 6u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t20));
            t21 = xi_ld32(XI_PTR(unsigned char *, eax + 0x12u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
            t22 = xi_ld32(XI_PTR(unsigned char *, eax + 0xeu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
            t23 = xi_ld16(XI_PTR(unsigned char *, eax + 0x16u));
            esi = eax;
            edi = (uint32_t)(uintptr_t)(self) + 0x38u;
            ecx = 6u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t24 = arg_0x8;
            xi_st16(pnx_sp0 + (-48), (uint16_t)((uint16_t)t23));
            edx = (t22 & 0xffff0000u) | t23;
            esi = t24;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
        xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0xeu));
        t25 = arg_0x4;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t25));
        *out_eax = t25;
        *out_ecx = ecx;
        { pnx_callee_eax = (*out_eax); t26 = (item_can_be_placed_check(t25, 0xeu, XI_CAST(uint32_t *, esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t27 = (*out_ecx);
        xi_st16(pnx_sp0 + (-46), (uint16_t)((uint8_t)t26));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103d3c84u));
        *out_edi = edi;
        CopyPair_CopyFrom(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), 0x103d3c84u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_edi), (pnx_sp0_src - 0x6cu), out_ecx, out_edx);
        if (arg_0x10 == 0u)
        {
            eax = 0u;
            ecx = 0x3f30716du;
        }
        else
        {
            edx = arg_0x10;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0xeu));
            t28 = arg_0x4;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t28));
            *out_eax = t28;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t29 = (YkFurniture_ctor_inner_step(t28, 0xeu, XI_CAST(uint32_t *, esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t30 = (*out_edx);
            if ((uint8_t)t29 != 8u)
            {
                ecx = (uint8_t)t29;
                eax = (uint32_t)((int32_t)(ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 7u)) >> 3u);
            }
            else
            {
                edx = t30;
                t31 = arg_0x10;
                arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(6u) << 0);
                if ((XI_GLOBAL(uint32_t, 0x10621808u)) != 0u)
                {
                    eax = xi_ld16(XI_PTR(unsigned char *, t31 + 4u));
                    ecx = (XI_GLOBAL(uint32_t, 0x10621808u));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t32 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, ecx), eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t33 = (*out_ecx);
                    t34 = (*out_edx);
                    if (t32 != 0u)
                    {
                        eax = t32;
                        ecx = t33;
                        edx = t34;
                        t35 = xi_ld8(XI_PTR(unsigned char *, eax + 0x1b3u));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x2cu))) << 0);
                        xi_st8(XI_PTR(unsigned char *, eax + 0x1b3u), (uint8_t)((uint8_t)t35));
                    }
                }
                eax = 1u;
                ecx = (uint8_t)arg_0x4;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x1037e028u + (ecx & 7u) * 4u));
        }
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t36 = (XiDancerActor_XiDancerActor_create_doll_actor((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0x1eu, ecx, eax, (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t37 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au), (uint16_t)((uint16_t)t36));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)((uint16_t)t36));
        eax = t36;
        edx = t37;
    }
L_101cd765: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t66 = (YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t67 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, t66 + 0xc0u), (uint8_t)(2u));
    t68 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    arg_0x4 = t66;
    *out_edx = t67;
    { pnx_callee_eax = (*out_eax); t69 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax); }
    t70 = (*out_edx);
    if ((uint8_t)t69 == 0u)
    {
        edx = t70;
    }
    else
    {
        eax = t69;
        edx = t70;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        (XiActor_Hide(XI_CAST(unsigned char *, arg_0x4), 1u, eax, edx, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t71 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint8_t)(1u));
        edx = t71;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x70u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((xi_ld8(XI_PTR(unsigned char *, esi + 1u)) & 0x40u) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_101cd8b0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t72 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax); }
    t73 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint8_t)((uint8_t)t72));
    *out_edx = t73;
    t74 = YkFurniture_CanHang(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t75 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    if ((uint8_t)t74 == 0u)
    {
        eax = t74;
        edx = t75;
        goto L_101cd801;
    }
    eax = t74;
    edx = t75;
    t76 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t76));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = t76;
    { pnx_callee_eax = (*out_eax); t77 = (furniture_kind_table_get(t76, &pnx_callee_eax), pnx_callee_eax); }
    t78 = (*out_ecx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t78));
    t79 = xi_ld8(XI_PTR(unsigned char *, t77));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t79));
    *out_edx = t79;
    (YkFurniture_SetPosInt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), t78, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t80 = (*out_edx);
    t81 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t81));
    (YkFurniture_SetDirInt(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t81, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return (uint32_t)(uintptr_t)(self);
L_101cd6b3: ;
    t42 = xi_ld16(XI_PTR(unsigned char *, eax + 2u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t42));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t43 = (XiSkeletonActor_fn_101cce00(t42, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t44 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    { pnx_callee_eax = (*out_eax); t45 = YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, t44), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t45))));
    t48 = xi_ld32(XI_PTR(unsigned char *, t45));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t48));
    *out_eax = t48;
    *out_edx = t47;
    { pnx_callee_eax = (*out_eax); t49 = (XiModelActor_XiModelActor_CreateGetIndex(t48, (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t50 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)t49));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint16_t)((uint16_t)t49));
    *out_edx = t50;
    { pnx_callee_eax = t49; t51 = (YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t52 = (*out_edx);
    if (t51 == 0u)
    {
        eax = t51;
        edx = t52;
    }
    else
    {
        t53 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) + 5u));
        t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u));
        t55 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u)) + 6u));
        arg_0x4 = t53;
        t56 = arg_0x4;
        arg_0x4 = t55;
        t57 = xi_ld8(XI_PTR(unsigned char *, t54 + 4u));
        d58 = xi_fr(pnx_fcw, (double)(int32_t)t56 * (double)(XI_GLOBAL(float, 0x10329a30u)));
        arg_0x8 = xi_as_u32((float)((float)d58));
        t59 = arg_0x4;
        arg_0x4 = t57;
        d60 = xi_fr(pnx_fcw, (double)(int32_t)t59 * (double)(XI_GLOBAL(float, 0x10329a18u)));
        arg_0x10 = xi_as_u32((float)((float)d60));
        d61 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329a30u)));
        arg_0x4 = xi_as_u32((float)((float)d61));
        { pnx_callee_eax = t54; t62 = (YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
        t63 = arg_0x4;
        t64 = arg_0x10;
        xi_st32(XI_PTR(unsigned char *, t62 + 0x764u), (uint32_t)(t63));
        t65 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, t62 + 0x768u), (uint32_t)(t64));
        xi_st32(XI_PTR(unsigned char *, t62 + 0x76cu), (uint32_t)(t65));
        eax = t62;
        edx = t65;
    }
    goto L_101cd765;
L_101cd801: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0xcu));
    *out_edx = edx;
    { pnx_callee_eax = eax; t82 = (YkMyroom_SetFurnitureInitedFlag((XI_GLOBAL(uint32_t, 0x106631d4u)), &pnx_callee_eax), pnx_callee_eax); }
    t83 = (*out_edx);
    if (t82 != 0u)
    {
        eax = t82;
        edx = t83;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t84 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), eax, (*out_edx), (pnx_sp0_src - 0x68u), out_edx);
        t85 = (*out_edx);
        if (t84 != 0u)
        {
            eax = t84;
            edx = t85;
            esi = t84;
            *out_eax = eax;
            *out_edx = edx;
            t86 = YkFurniture_CanHang(XI_CAST(unsigned char *, esi));
            t87 = (*out_edx);
            if ((uint8_t)t86 == 0u)
            {
                eax = t86;
                edx = t87;
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t88 = (YkFurniture_GetX(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
                t89 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t88));
                *out_edx = t89;
                { pnx_callee_eax = (*out_eax); t90 = (YkFurniture_GetZ(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
                t91 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t90));
                { pnx_callee_eax = (*out_eax); t92 = (YkFurniture_GetY(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t92));
            }
        }
    }
    t93 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t93));
    t94 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t94));
    t95 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t95));
    t96 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t96));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    *out_eax = t95;
    t97 = (YkFurniture_SetPosInt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t95, t94, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), t96, t93, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t98 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t98));
    *out_edx = t98;
    t99 = (YkFurniture_SetDirInt(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t98, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t100 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t101 = (YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t102 = -(uint32_t)((int32_t)(t101 - (uint32_t)((int32_t)t101 >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t102));
    *out_eax = t102;
    { pnx_callee_eax = (*out_eax); t103 = (YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t104 = -(uint32_t)((int32_t)(t103 - (uint32_t)((int32_t)t103 >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t104));
    YkFurniture_Move(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-100)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), t104, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return (uint32_t)(uintptr_t)(self);
L_101cd8b0: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint8_t)(eax & 3u));
    t105 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 6u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t105));
    t106 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 7u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t106));
    t107 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t107));
    t108 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 9u));
    t109 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
    t110 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t108));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t110));
    t111 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(int8_t)t109));
    *out_eax = t111;
    t112 = (YkFurniture_SetPosInt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t111, t110, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), (uint32_t)(int8_t)t109, t107, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t113 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t113));
    (YkFurniture_SetDirInt(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t113, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-92));
    *out_edi = xi_ld32(pnx_sp0 + (-96));
    *out_ebp = xi_ld32(pnx_sp0 + (-88));
    return (uint32_t)(uintptr_t)(self);
}
