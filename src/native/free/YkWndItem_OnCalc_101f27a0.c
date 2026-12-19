/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f27a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnCalc_101f27a0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkItemInfo_fn_1013cb60_1013cb60.h"
#include "CTkItemInfo_fn_1013cb80_1013cb80.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "item_index_is_none_1013e730.h"

void YkWndItem_OnCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f27b3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101f27b3;
    case 0x101f27c2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101f27c2;
    case 0x101f27deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f27de;
    case 0x101f280bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f280b;
    case 0x101f2812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2812;
    case 0x101f281au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f281a;
    case 0x101f2839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2839;
    case 0x101f2844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2844;
    case 0x101f2849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2849;
    case 0x101f284du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f284d;
    case 0x101f285bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f285b;
    case 0x101f288du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f288d;
    case 0x101f289cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f289c;
    case 0x101f28a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101f28a0;
    case 0x101f28a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28a5;
    case 0x101f28b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28b9;
    case 0x101f28ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28cc;
    case 0x101f28dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28da;
    case 0x101f28efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28ef;
    case 0x101f28f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28f4;
    case 0x101f28fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f28fb;
    case 0x101f2909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2909;
    case 0x101f2913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2913;
    case 0x101f2920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2920;
    case 0x101f292eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f292e;
    case 0x101f2938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2938;
    case 0x101f2945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2945;
    case 0x101f2953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2953;
    case 0x101f295du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f295d;
    case 0x101f296au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f296a;
    case 0x101f2975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f2975;
    case 0x101f29abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f29ab;
    case 0x101f29adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f29ad;
    case 0x101f29ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f29ce;
    case 0x101f29e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f29e0;
    case 0x101f29e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f29e4;
    case 0x101f29ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f29ec;
    case 0x101f29f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f29f2;
    case 0x101f2a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2a07;
    case 0x101f2a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101f2a0c;
    case 0x101f2a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f2a42;
    case 0x101f2a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f2a83;
    case 0x101f2a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f2a90;
    default: break;
    }
E_101f27a0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
    ecx = 8u;
L_101f27b3: ;
E_101f27b3:
    xi_st16(XI_PTR(unsigned char *, eax) + (-16), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 2u;
        ecx = ecx - 1u;
        goto L_101f27b3;
    }
    eax = eax + 2u;
E_101f27c2:
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-20)));
    (YkWndItem_YkWndItem_MakeList(0u, (struct YkWndItem *)(uintptr_t)(uintptr_t)(self), in_df, ebp, ebx, in_edi, 0xffffffffu, esi, ebp, ebx, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    *out_edx = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = t2;
E_101f27de:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(YkWndItem_GetCurData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        t9 = (item_index_is_none(t6, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t10 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (896));
        t11 = (XI_GLOBAL(uint32_t, 0x10578204u));
        arg_0x4 = (uint32_t)(t10);
        if ((uint8_t)t9 != 0u)
        {
            eax = t9;
            ecx = t11;
            edx = t10;
            goto L_101f288d;
        }
        ecx = t11;
        edx = t10;
        esi = t6;
E_101f280b:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_101f2849:
            if (esi != 0u)
            {
E_101f284d:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t15 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if ((uint8_t)t15 != 0u)
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                }
                else
                {
                    eax = t15;
                    edx = t17;
E_101f285b:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x10u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                    *out_eax = eax;
                    *out_edx = edx;
                    t18 = xi_ld32(self + (92));
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));
                    t19 = (CTkItemInfo_show_for_item_shared_step(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t20 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
                    t21 = (t20 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
                    t22 = (t19 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
                    *out_eax = t22;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
                    t23 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
                    t24 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t19));
                    t25 = (*out_edx);
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
                    *out_ebx = ebx;
                    *out_edi = (uint32_t)(uintptr_t)(self);
                    *out_edx = t25;
                    t26 = (XI_GLOBAL(uint32_t, 0x10578204u));
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
                    t27 = (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, t26), t24, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), 0u, 0u, ebx, 0u, (*out_edx), esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    eax = t27;
                    ecx = t28;
                    edx = t29;
                }
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_101f2812:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t12 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), esi, 1u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        }
E_101f281a:
        t30 = xi_ld32(self + (140));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
        *out_edx = edx;
        t31 = xi_ld8(self + (137));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t32 = (item_index_is_none(t30, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t33 = (*out_edx);
        if ((uint8_t)t32 != 0u)
        {
            eax = t32;
            ecx = (XI_GLOBAL(uint32_t, 0x10578208u));
            edx = t33;
            goto L_101f289c;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x10578208u));
        edx = t33;
        ebx = (ebx & 0xffffff00u) | t31;
        esi = t30;
E_101f2839:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            goto L_101f29ce;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_101f2844:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        loc_20 = esi;
L_101f28a0: ;
E_101f28a0:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t47 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), loc_20, 1u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
L_101f28a5: ;
E_101f28a5:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t49 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t50 = (*out_edx);
        if ((uint8_t)t49 == 0u)
        {
            ebp = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            edx = t50;
            ebp = xi_ld32(pnx_sp0 + (-24));
E_101f28b9:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_101f28cc:
                t51 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t51));
                t52 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t52));
                edx = t51;
            }
E_101f28da:
            if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663748u));
            }
            else
            {
E_101f28ef:
                eax = (XI_GLOBAL(uint32_t, 0x1066374cu));
            }
E_101f28f4:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_101f28fb:
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
                t53 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t54 = (*out_edx);
                if ((uint8_t)t53 == 0u)
                {
                    eax = t53;
                }
                else
                {
                    edx = t54;
E_101f2909:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
                    *out_eax = xi_ld32(self + (0));
                    t55 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t56 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, 0u));
                    eax = t56;
                }
            }
E_101f2913:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8));
E_101f2920:
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t57 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t58 = (*out_edx);
                if ((uint8_t)t57 == 0u)
                {
                    eax = t57;
                }
                else
                {
                    edx = t58;
E_101f292e:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
                    *out_eax = xi_ld32(self + (0));
                    t59 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t60 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u));
                    eax = t60;
                }
            }
E_101f2938:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (8)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (8));
E_101f2945:
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t61 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t62 = (*out_edx);
                if ((uint8_t)t61 != 0u)
                {
                    edx = t62;
E_101f2953:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, 0u);
                }
            }
        }
    }
E_101f295d:
    if ((XI_GLOBAL(uint32_t, 0x10578208u)) == 0u) goto L_101f2a42;
    eax = (XI_GLOBAL(uint32_t, 0x10578208u));
E_101f296a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_101f2a42;
E_101f2975:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (898), (uint8_t)(1u));
    t63 = (XI_GLOBAL(uint32_t, 0x10578208u));
    xi_st8(XI_PTR(unsigned char *, t63) + (898), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = t63;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t64 = CTkItemInfo_fn_1013cb60(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), (uint32_t *)(uintptr_t)(out_ecx));
    t65 = (*out_edx);
    t66 = CTkItemInfo_fn_1013cb60(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578208u))), (uint32_t *)(uintptr_t)(out_ecx));
    if ((int32_t)t64 <= (int32_t)t66)
    {
        eax = t66;
    }
    else
    {
        esi = t64;
E_101f29ab:
        eax = esi;
    }
E_101f29ad:
    t67 = xi_ld32(pnx_sp0 + (-12));
    t68 = xi_ld32(pnx_sp0 + (-16));
    t69 = xi_ld32(pnx_sp0 + (-20));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (897), (uint8_t)((uint8_t)eax));
    t70 = (XI_GLOBAL(uint32_t, 0x10578208u));
    xi_st8(XI_PTR(unsigned char *, t70) + (897), (uint8_t)((uint8_t)eax));
    *out_ebx = t67;
    *out_esi = t68;
    *out_edi = t69;
    *out_ebp = ebp;
    *out_edx = t70;
    return;
L_101f288d: ;
E_101f288d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t45 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 1u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    eax = t45;
    ecx = (XI_GLOBAL(uint32_t, 0x10578208u));
    edx = t46;
L_101f289c: ;
E_101f289c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    loc_20 = 0u;
    goto L_101f28a0;
L_101f29ce: ;
E_101f29ce:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t34 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((uint8_t)t34 != 0u)
    {
        eax = t34;
        edx = t36;
    }
    else
    {
        eax = t34;
        ecx = t35;
        edx = t36;
E_101f29e0:
        if (esi != 0u) goto L_101f29f2;
E_101f29e4:
        if ((uint8_t)ebx == 0u) goto L_101f28a5;
E_101f29ec:
E_101f2a07:
        eax = 0x12u;
        ebx = 0u;
        ebp = 0u;
L_101f2a0c: ;
E_101f2a0c:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x10663740u))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x105781a8u))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x10u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
        *out_ebx = ebx;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_edx = (XI_GLOBAL(uint32_t, 0x105781a8u));
        t40 = (XI_GLOBAL(uint32_t, 0x10578208u));
        t41 = (XI_GLOBAL(uint32_t, 0x105781a8u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, t40), 5u, ebp, ebx, eax, esi + 0x10u, t41, (XI_GLOBAL(uint32_t, 0x10663740u)), ebx, 0u, (*out_edx), esi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        t44 = (XI_GLOBAL(uint32_t, 0x10578208u));
        xi_st8(XI_PTR(unsigned char *, t44) + (896), (uint8_t)(arg_0x4));
        eax = t44;
        edx = t43;
    }
    goto L_101f28a5;
L_101f29f2: ;
E_101f29f2:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    t37 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    t38 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t39 = (CTkItemInfo_show_for_item_shared_step(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t39;
    ebx = t37;
    ebp = t38;
    goto L_101f2a0c;
L_101f2a42: ;
E_101f2a42:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (898), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578208u))) + (898), (uint8_t)(0u));
    t71 = (XI_GLOBAL(uint32_t, 0x10578204u));
    xi_st8(XI_PTR(unsigned char *, t71) + (897), (uint8_t)(0u));
    t72 = (XI_GLOBAL(uint32_t, 0x10578208u));
    xi_st8(XI_PTR(unsigned char *, t72) + (897), (uint8_t)(0u));
    *out_eax = t72;
    *out_edx = t71;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t73 = CTkItemInfo_fn_1013cb80(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))));
    t74 = (*out_edx);
    if ((uint8_t)t73 == 0u)
    {
        eax = t73;
        edx = t74;
    }
    else
    {
        eax = t73;
        edx = t74;
E_101f2a83:
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (896), (uint8_t)(0u));
    }
E_101f2a90:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
