/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_do_free_lists_101e3730.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiEvent_read_password_digits_shared_step_10087d10.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndClinkItem_do_free_lists_shared_step_101e3650.h"
#include "YkWndClinkListMenu3_OnKeyDown_101e36b0.h"
#include "YkWndClinkName_compute_indirect_101e36a0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "fn_10312031_10312031.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndClinkItem_YkWndClinkItem_do_free_lists(uint32_t pnx_entry, struct YkWndClinkItem *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101e3749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_101e3749;
    case 0x101e3750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_101e3750;
    case 0x101e375au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e375a;
    case 0x101e3763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3763;
    case 0x101e376au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e376a;
    case 0x101e3771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3771;
    case 0x101e3777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3777;
    case 0x101e377bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e377b;
    case 0x101e377du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e377d;
    case 0x101e3780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_101e3780;
    case 0x101e3789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_101e3789;
    case 0x101e3793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e3793;
    case 0x101e3799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_101e3799;
    case 0x101e37a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e37a0;
    case 0x101e37d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e37d0;
    case 0x101e37d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e37d8;
    case 0x101e37fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e37fd;
    case 0x101e3804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; goto E_101e3804;
    case 0x101e3813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101e3813;
    case 0x101e3817u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e3817;
    case 0x101e381du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e381d;
    case 0x101e382eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e382e;
    case 0x101e3838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e3838;
    case 0x101e3843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3843;
    case 0x101e384eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e384e;
    case 0x101e385cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101e385c;
    case 0x101e3866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3866;
    case 0x101e3871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101e3871;
    case 0x101e38f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101e38f5;
    case 0x101e3901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101e3901;
    case 0x101e3909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101e3909;
    case 0x101e3913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3913;
    case 0x101e394eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e394e;
    case 0x101e3963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3963;
    case 0x101e3977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3977;
    case 0x101e3994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e3994;
    case 0x101e399au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e399a;
    case 0x101e39b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e39b4;
    case 0x101e39d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e39d1;
    case 0x101e39dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101e39da;
    case 0x101e39ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e39eb;
    case 0x101e39f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndClinkItem *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101e39f9;
    case 0x101e3a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101e3a0b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    YkWndClinkItem_YkWndClinkItem_free_lists(XI_CAST(struct YkWndClinkItem *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    E_101e3749: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        ebx = in_ebx;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_esi;
        loc_50 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    E_101e3750: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1a94u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x1a94u, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101e375a: ;
        if (eax == 0u)
        {
            ebx = eax;
    E_101e377b: ;
            eax = 0u;
        }
        else
        {
            ebx = eax;
    E_101e3763: ;
            esi = ebx;
            edi = 0x51u;
L_101e376a: ;
    E_101e376a: ;
            *out_eax = eax;
            *out_edx = edx;
            t6 = item_list_row_reset_colors(XI_CAST(unsigned char *, esi), out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
    E_101e3771: ;
            if (edi != 1u)
            {
                esi = esi + 0x54u;
                edi = edi - 1u;
                goto L_101e376a;
            }
    E_101e3777: ;
            eax = ebx;
        }
    E_101e377d: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(eax));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
    E_101e3780: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    E_101e3789: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x747u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-80), (uint32_t)(loc_50)); xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_4c)); pnx_callee_eax = (*out_eax); *out_edx = edx; t9 = Allocator_Generic(0x747u, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_101e3793: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(eax));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
    E_101e3799: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    *out_eax = eax;
    t12 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    eax = t12;
    E_101e37a0: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xb38u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax));
    t15 = xi_ld32(XI_PTR(unsigned char *, eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    t17 = YkWndListItem_Set(XI_CAST(unsigned char *, t14), 0x80808080u, 0u, 0x20u, t13, t16, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    esi = t14;
    E_101e37d0: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_ecx = ecx;
    t20 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x5cu), 0xeu, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t21 = (*out_ecx);
    eax = t20;
    ecx = t21;
    E_101e37d8: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-61))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st8(pnx_sp0 + (-62), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-61));
    t23 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-61)), 0u, (*out_eax), out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_101e37fd: ;
    if ((uint8_t)eax == 0u)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
    E_101e3804: ;
        t26 = xi_ld32(pnx_sp0 + (-44));
        xi_st8(pnx_sp0 + (-62), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t26))));
        ecx = t26;
        edx = xi_ld32(XI_PTR(unsigned char *, t26));
        loc_3c = xi_ld32(XI_PTR(unsigned char *, t26));
    }
    E_101e3813: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    edi = 0u;
    loc_30 = 0u;
L_101e3817: ;
    E_101e3817: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = XiAtelMess_fn_10087cb0(edi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    E_101e381d: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    if (eax == 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        loc_28 = eax;
    E_101e382e: ;
        if (xi_ld16(XI_PTR(unsigned char *, esi)) != 0u)
        {
    E_101e3838: ;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            *out_ecx = ecx;
            *out_edx = edx;
            t30 = XiEvent_read_password_digits_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), esi, in_df, (*out_eax));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
    E_101e3843: ;
            if ((uint8_t)eax != 0u)
            {
    E_101e384e: ;
                t33 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t33));
                if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) == 0u)
                {
                    loc_34 = t33;
                    goto L_101e3871;
                }
                ecx = t33;
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
                loc_34 = t33;
    E_101e385c: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
                { pnx_callee_eax = (*out_eax); t34 = (YkWndClinkItem_do_free_lists_shared_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-52))), &pnx_callee_eax), pnx_callee_eax); }
                t35 = (*out_ecx);
                t36 = (*out_edx);
                eax = t34;
                ecx = t35;
                edx = t36;
    E_101e3866: ;
                if ((uint8_t)ebx != (uint8_t)eax) goto L_101e39eb;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
L_101e3871: ;
    E_101e3871: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
                t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t37));
                t38 = (uint16_t)xi_ld32(pnx_sp0 + (-18));
                t39 = (t38 >> 4u & 0xfu) * 0xd00u + 0x3800u | (t38 >> 8u & 0xfu) * 0xdu + 0x38u | ((t38 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
                if (xi_ld8(pnx_sp0 + (-62)) == 0u)
                {
                    eax = (((t38 & 0xfu) * 0xdu << 0x10u) + 0x380000u & 0xffffff00u) | xi_ld8(pnx_sp0 + (-62));
                    ecx = (t38 & 0xfu) * 3u;
                    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x17u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
                    loc_38 = 0x80808080u;
                    loc_24 = t37;
                    loc_20 = t39;
                }
                else
                {
                    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x17u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
                    loc_24 = t37;
                    loc_20 = t39;
    E_101e38f5: ;
                    if (xi_ld32(pnx_sp0 + (-60)) != xi_ld32(pnx_sp0 + (-24)))
                    {
                        eax = xi_ld32(pnx_sp0 + (-24));
                        ecx = xi_ld32(pnx_sp0 + (-60));
                        loc_38 = 0x80808080u;
                    }
                    else
                    {
                        eax = xi_ld32(pnx_sp0 + (-24));
                        ecx = xi_ld32(pnx_sp0 + (-60));
    E_101e3901: ;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80509050u));
                        loc_38 = 0x80509050u;
                    }
                }
    E_101e3909: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-15))));
                *out_eax = eax;
                { *out_ecx = ecx; t40 = (CTkChat_OnDrawPrimitive_shared_step_c((uint32_t)(pnx_sp0_src + (uint32_t)(-15)), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                eax = t40;
    E_101e3913: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx + 3u));
                t41 = xi_ld32(pnx_sp0 + (-40));
                esi = eax;
                edi = ebx + 3u;
                ecx = 5u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                t42 = xi_ld32(pnx_sp0 + (-32));
                t43 = xi_ld32(pnx_sp0 + (-36));
                xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
                xi_st8(XI_PTR(unsigned char *, ebx + 2u), (uint8_t)(0u));
                xi_st32(XI_PTR(unsigned char *, t43 + 0x48u), (uint32_t)(t41));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t42));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, t41))));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x45u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                t44 = xi_ld16(XI_PTR(unsigned char *, t41));
                YkWndListItem_Set(XI_CAST(unsigned char *, t43), t42, 0u, 0x45u, t44, t44, out_edx);
                t45 = (*out_edx);
                edx = t45;
                esi = t43;
    E_101e394e: ;
                t46 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t46));
                t47 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t47));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x27u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
                YkWndListItem_Set(XI_CAST(unsigned char *, esi), t46, 1u, 0x27u, t47, edx, out_edx);
    E_101e3963: ;
                t48 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t48));
                t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 4u;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t49));
                *out_ebx = ebx;
                { xi_st32(pnx_sp0 + (-84), (uint32_t)(t48)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); YkWndClinkListMenu3_OnKeyDown(XI_CAST(unsigned char *, (*out_ecx)), t49, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x5cu), out_ecx, out_edx, &pnx_callee_esi); }
                edi = t48;
    E_101e3977: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
                t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 4u;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t50));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
                t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
                t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                t53 = YkWndListItem_Set(XI_CAST(unsigned char *, esi), 0x80808080u, 2u, 1u, t50, t52, out_edx);
                t54 = (*out_ecx);
                t55 = (*out_edx);
                eax = t53;
                ecx = t54;
                edx = t55;
    E_101e3994: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); t56 = (YkWndClinkName_compute_indirect(edi, &pnx_callee_eax), pnx_callee_eax); }
                eax = t56;
    E_101e399a: ;
                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint8_t)eax));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10352ff0u));
                t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 4u;
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t57));
                *out_ebx = ebx;
                { xi_st32(pnx_sp0 + (-88), (uint32_t)((uint8_t)eax)); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t57, 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_101e39b4: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x80808080u));
                t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 4u;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t58));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
                t59 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
                t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                t61 = YkWndListItem_Set(XI_CAST(unsigned char *, esi), 0x80808080u, 3u, 1u, t58, t60, out_edx);
                t62 = (*out_ecx);
                t63 = (*out_edx);
                eax = t61;
                ecx = t62;
                edx = t63;
    E_101e39d1: ;
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0xeu));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t64 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x5cu), 0xeu, 0u, &pnx_callee_eax, out_ecx, out_edx);
                t65 = (*out_ecx);
                t66 = (*out_edx);
                eax = t64;
                ecx = t65;
                edx = t66;
    E_101e39da: ;
                t67 = xi_ld32(pnx_sp0 + (-48));
                xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(eax));
                t68 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 1u;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t68));
                eax = t68;
                edi = t67;
            }
        }
    }
L_101e39eb: ;
    E_101e39eb: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi + 1u));
    if ((int32_t)(edi + 1u) < 16)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_30 = edi + 1u;
        edi = edi + 1u;
        goto L_101e3817;
    }
    edi = edi + 1u;
    E_101e39f9: ;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    t69 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t70));
    *out_esi = esi;
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t70, t69, 1u, t69, (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx);
    E_101e3a0b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return;
}
