/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eb0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndFriendMain_GetPolStatus_101eae00.h"
#include "YkWndFriendMain_MakeList_101eb040.h"
#include "YkWndFriendMain_YkWndFriendMain_GetFFxiInfo_101eaec0.h"
#include "YkWndFriendMain_YkWndFriendMain_set_row_from_friend_101ead70.h"
#include "YkWndFriendMain_YkWndFriendMain_wraps_Set_101eae80.h"
#include "YkWndFriendMenuMess_fn_101ead30_101ead30.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "friend_entry_is_online_100e63d0.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendAutoReplyCheck_100e7710.h"
#include "gcFriendBlackCheck_100e7600.h"
#include "gcFriendOnlineCheck_100e76e0.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendRefReflesh_100e6c00.h"
#include "gcFriendValidCheck_100e75f0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "gcFrinedSearchClear_100e7260.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndFriendMain_YkWndFriendMain_rebuild_rows(uint32_t pnx_entry, struct YkWndFriendMain *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101eb117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101eb117;
    case 0x101eb135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb135;
    case 0x101eb13cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb13c;
    case 0x101eb13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb13d;
    case 0x101eb14au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb14a;
    case 0x101eb14cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb14c;
    case 0x101eb14eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb14e;
    case 0x101eb153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101eb153;
    case 0x101eb158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101eb158;
    case 0x101eb171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101eb171;
    case 0x101eb183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb183;
    case 0x101eb1b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1b3;
    case 0x101eb1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1c4;
    case 0x101eb1d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1d1;
    case 0x101eb1d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1d8;
    case 0x101eb1e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1e5;
    case 0x101eb1ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1ec;
    case 0x101eb1f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb1f9;
    case 0x101eb200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb200;
    case 0x101eb210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb210;
    case 0x101eb21cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb21c;
    case 0x101eb230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb230;
    case 0x101eb23fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb23f;
    case 0x101eb26fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb26f;
    case 0x101eb275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb275;
    case 0x101eb279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb279;
    case 0x101eb282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb282;
    case 0x101eb289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb289;
    case 0x101eb2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2b1;
    case 0x101eb2beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2be;
    case 0x101eb2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2cc;
    case 0x101eb2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2d1;
    case 0x101eb2d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2d6;
    case 0x101eb2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2db;
    case 0x101eb2deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2de;
    case 0x101eb2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb2eb;
    case 0x101eb30du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb30d;
    case 0x101eb314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb314;
    case 0x101eb322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb322;
    case 0x101eb336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101eb336;
    case 0x101eb350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndFriendMain *, machine_esi); edi = machine_edi; goto E_101eb350;
    case 0x101eb367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101eb367;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; pnx_callee_esi = (*out_esi); (YkWndFriendMenuMess_fn_101ead30((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1010101u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(1u));
    *out_eax = 0x1010101u;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = gcFrinedSearchClear();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); *out_ecx = t4; t6 = (gcFriendRefReflesh((pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (uint32_t)(int16_t)t9 + 6u;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t12));
    if (t13 != 0u)
    {
        ecx = t10;
        edi = t12;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        edx = t11;
        edi = t12;
    E_101eb117: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi * 0x54u));
        *out_eax = edi * 8u - edi;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(edi * 0x54u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            ecx = t15;
    E_101eb14c: ;
            ebp = 0u;
        }
        else
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            ebp = t14;
    E_101eb135: ;
            if ((int32_t)(edi - 1u) < 0)
            {
                edi = edi - 1u;
            }
            else
            {
                ebx = ebp;
                edi = edi - 1u;
    E_101eb13c: ;
                edi = edi + 1u;
L_101eb13d: ;
    E_101eb13d: ;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t17;
                    edx = t19;
                    ebx = ebx + 0x54u;
                    edi = edi - 1u;
                    goto L_101eb13d;
                }
                ecx = t18;
                edi = edi - 1u;
    E_101eb14a: ;
            }
        }
    E_101eb14e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(ebp));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_101eb153: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) == 0u)
    {
    E_101eb158: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t20 * 0x88u));
        *out_eax = t20;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); pnx_callee_eax = (*out_eax); *out_edx = t20 * 0x88u; t21 = Allocator_Generic(t20 * 0x88u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
        t22 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t21));
        ecx = t22;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_101eb171: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if ((int32_t)t23 <= 0)
    {
        eax = t23;
        loc_10 = 0u;
        goto L_101eb336;
    }
    loc_10 = 0u;
L_101eb183: ;
    E_101eb183: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_10));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 0x15u;
    *out_edx = loc_10;
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    t27 = gcFriendRefGet(loc_10);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_101eb336;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = t24;
    ebp = t27;
    E_101eb1b3: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = gcFriendValidCheck(ebp);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u) goto L_101eb322;
    eax = t30;
    ecx = t31;
    edx = t32;
    E_101eb1c4: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t33 = (gcFriendBlackCheck(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
    E_101eb1d8: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t36 = (gcFriendRealCheck(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if ((uint8_t)t36 != 0u)
        {
            eax = t36;
            ecx = t37;
            edx = t38;
    E_101eb1ec: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t39 = (gcFriendAutoReplyCheck(ebp, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            if ((uint8_t)t39 == 0u)
            {
                eax = t39;
                ecx = t40;
                edx = t41;
    E_101eb200: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t42 = (gcFriendOnlineCheck(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
                t43 = (*out_edx);
                t44 = -((uint8_t)t42 != 0u) + 1u;
                eax = t44;
                edx = t43;
                edi = t44;
            }
            else
            {
                eax = t39;
                edx = t41;
    E_101eb1f9: ;
                edi = 4u;
            }
        }
        else
        {
            eax = t36;
            edx = t38;
    E_101eb1e5: ;
            edi = 3u;
        }
    }
    else
    {
        eax = t33;
        edx = t35;
    E_101eb1d1: ;
        edi = 2u;
    }
    E_101eb210: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    if (xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 8u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 8u));
        loc_c = edi;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 8u));
        loc_c = edi;
    E_101eb21c: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        *out_eax = eax;
        t45 = YkWndFriendMain_MakeList(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebx, edi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx);
        xi_st8(XI_PTR(unsigned char *, edi + pnx_sp0_src - 8u), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t45));
        eax = t45;
        ebx = t45;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = t45;
    }
    E_101eb230: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4u)) != 0u) goto L_101eb322;
    E_101eb23f: ;
    t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    t47 = t46 * 0x88u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    t48 = xi_ld16(pnx_sp0 + (-16));
    t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, t47 + 2u), (uint16_t)((uint16_t)t48));
    *out_eax = (t46 & 0xffff0000u) | t48;
    *out_edx = t49;
    t50 = (YkWndFriendMain_YkWndFriendMain_set_row_from_friend(XI_CAST(struct YkWndFriendMain *, (uint32_t)(uintptr_t)(self)), ebx, t47, ebp, (*out_edx), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_ecx = t51;
    *out_edx = t52;
    { pnx_callee_eax = (*out_eax); t53 = (gcFriendRealCheck(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if ((uint8_t)t53 != 0u)
    {
        ecx = t54;
        edx = t55;
        edi = t47;
    E_101eb275: ;
        xi_st8(XI_PTR(unsigned char *, edi + 1u), (uint8_t)(0u));
    }
    else
    {
        ecx = t54;
        edx = t55;
        edi = t47;
    E_101eb26f: ;
        xi_st8(XI_PTR(unsigned char *, edi + 1u), (uint8_t)(1u));
    }
    E_101eb279: ;
    if (xi_ld32(pnx_sp0 + (-12)) > 4u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        goto L_101eb2de;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
    E_101eb282: ;
    switch (eax)
    {
    case 0: goto L_101eb289;
    case 1: goto L_101eb2cc;
    case 2: goto L_101eb2d1;
    case 4: goto L_101eb2d6;
    case 3: goto L_101eb2db;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101eb289: ;
    E_101eb289: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    t57 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t57));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t58 = YkWndFriendMain_GetPolStatus(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t57, edi, ebp, (pnx_sp0_src - 0x34u));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t57));
    *out_edx = t59;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(edi)); t60 = (YkWndFriendMain_YkWndFriendMain_wraps_Set(XI_CAST(struct YkWndFriendMain *, (uint32_t)(uintptr_t)(self)), t57, ebp, (pnx_sp0_src - 0x34u), &pnx_callee_eax), pnx_callee_eax); }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_ecx = t61;
    *out_edx = t62;
    { pnx_callee_eax = (*out_eax); t63 = (gcFriendActiveCheck(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if ((uint8_t)t63 == 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = t57;
    E_101eb2b1: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t66 = (gcFriendActiveCharContentsCheckFfxi(ebp, &pnx_callee_eax), pnx_callee_eax);
        t67 = (*out_ecx);
        t68 = (*out_edx);
        if ((uint8_t)t66 == 0u)
        {
            eax = t66;
            ecx = t67;
            edx = t68;
        }
        else
        {
            eax = t66;
            edx = t68;
    E_101eb2be: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t69 = (YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(0u, XI_CAST(struct YkWndFriendMain *, (uint32_t)(uintptr_t)(self)), ebx, edi, ebp, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t70 = (*out_ecx);
            t71 = (*out_edx);
            eax = t69;
            ecx = t70;
            edx = t71;
        }
    }
L_101eb2de: ;
    E_101eb2de: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t72 = (friend_entry_is_online(XI_CAST(uint32_t *, ebp), &pnx_callee_eax), pnx_callee_eax); }
    if (t72 == 0u)
    {
    E_101eb30d: ;
        xi_st8(XI_PTR(unsigned char *, edi + 0x80u), (uint8_t)(0u));
    }
    else
    {
        eax = t72;
    E_101eb2eb: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t73));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        YkWndListItem_Set(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))), 0x80808080u, 0u, 0xeu, t73, t73, out_edx);
        xi_st8(XI_PTR(unsigned char *, edi + 0x80u), (uint8_t)(1u));
    }
    E_101eb314: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + 0x48u), (uint32_t)(edi));
    t74 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t74));
L_101eb322: ;
    E_101eb322: ;
    t75 = xi_ld32(pnx_sp0 + (-16)) + 1u;
    t76 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t75));
    if ((int32_t)(t76 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)))
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = t75;
        goto L_101eb183;
    }
    eax = t75;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = t75;
L_101eb336: ;
    E_101eb336: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t77 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t77));
    t78 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t78));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t78, t77, 1u, t78, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        ecx = t79;
        edx = t80;
    E_101eb350: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x66u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
        *out_eax = eax;
        t81 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x66u, (*out_edx), (pnx_sp0_src - 0x30u), 7u, 0x66u, &pnx_callee_eax, out_ecx, out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t81));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint8_t)(0x20u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x45u), (uint8_t)(0x18u));
    }
    E_101eb367: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_101eb2cc: ;
    E_101eb2cc: ;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(2u));
    goto L_101eb2de;
L_101eb2d1: ;
    E_101eb2d1: ;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(3u));
    goto L_101eb2de;
L_101eb2d6: ;
    E_101eb2d6: ;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(7u));
    goto L_101eb2de;
L_101eb2db: ;
    E_101eb2db: ;
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(4u));
    goto L_101eb2de;
    return;
}
