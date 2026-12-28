/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101513d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnDrawPrimitive_101513d0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

void CTkTrade_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    case 0x101513e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_101513e6;
    case 0x101513f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101513f4;
    case 0x101513feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101513fe;
    case 0x1015141eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1015141e;
    case 0x1015145du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1015145d;
    case 0x10151468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151468;
    case 0x10151481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151481;
    case 0x10151492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151492;
    case 0x101514a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101514a5;
    case 0x101514a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101514a7;
    case 0x101514bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101514bb;
    case 0x101514d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101514d3;
    case 0x101514f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101514f4;
    case 0x101514ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101514ff;
    case 0x1015150bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1015150b;
    case 0x10151514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10151514;
    case 0x1015153du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1015153d;
    case 0x10151555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10151555;
    case 0x1015156du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1015156d;
    case 0x101515acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101515ac;
    default: break;
    }
E_101513d0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        loc_14 = in_ebx;
        loc_18 = in_edi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101513e6:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t1 = KmItem_fn_100fc160();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((t1 & 0x200000u) != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            goto L_101513fe;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
E_101513f4:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t4 = KmItem_fn_100fc160();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((t4 >> 8u & 8u) == 0u)
        {
            edx = t6;
            goto L_1015141e;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
L_101513fe: ;
E_101513fe:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t7 = gcItemMaxSpaceGet(0u, 0u, (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t10 = (uint8_t)t7 - 1u;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t11 = gcItemSpaceNumGet(XI_CAST(unsigned char *, t8), 0u, 0u, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10 - t11));
        *out_edx = t13;
        pnx_esp = pnx_sp0_src - 0x28u;
        (item_window_draw_gil_and_counts(t10 - t11, t10, ebp, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        edx = t14;
L_1015141e: ;
E_1015141e:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t15 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edi = 0u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t15), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0xbu, 1u, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t16 = (*out_edx);
        t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103622)) != 0u)
        {
            edx = t16;
            loc_c = t17;
            goto L_10151481;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t16;
        loc_c = t17;
E_1015145d:
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (103620)) != 0xffffu) goto L_10151481;
E_10151468:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        t18 = xi_ld32(pnx_sp0 + (-6)) + 1u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-4)) + 9u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (103616));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
        ecx = t19;
        edx = t20;
        loc_28 = t18;
        loc_2c = t19;
        loc_30 = t20;
L_10151492: ;
E_10151492:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        CTkMoney_DrawMoneyStringRA(loc_30, loc_2c, loc_28, 1u, ebp, 0u, edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        ebp = 0x194c8u;
        loc_10 = 0u;
L_101514a7: ;
E_101514a7:
        if (xi_ld32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u))));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            esi = ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101514bb:
            t23 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
            *out_eax = t23;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t24 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t23, eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            if (t24 == 0u)
            {
                eax = t24;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
                eax = t24;
                edi = t24;
E_101514d3:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                t25 = xi_ld32(pnx_sp0 + (-16)) + 1u;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_edi = edi;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t25, 1u, 1u, 0u, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (5312)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
                    goto L_1015150b;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
E_101514f4:
                if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
                    goto L_1015150b;
                }
E_101514ff:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                loc_2c = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_10151514: ;
E_10151514:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
                t26 = xi_ld32(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
                t27 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
                t28 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                *out_eax = t28;
                *out_edx = t27;
                pnx_esp = pnx_sp0_src - 0x38u;
                t29 = CTkInspect_fn_100eb490(0u, t28, (uint32_t *)(uintptr_t)(out_edx));
                t30 = (*out_edx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t29));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t31 = (CTkItemData_CTkItemData_do_GetItemDataMenber(XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), t29, xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), 0x3f800000u, xi_ld32(pnx_sp0 + (-44)), 0x80808080u, 0u, eax, ebp, 0u, edi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t31;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
E_1015153d:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
        if ((int32_t)(ebp + 8u) < 103696)
        {
            ebp = ebp + 8u;
            loc_10 = loc_10 + 1u;
            goto L_101514a5;
        }
E_10151555:
        if ((int32_t)xi_ld32(pnx_sp0 + (-12)) <= (int32_t)((uint32_t)(int16_t)(xi_ld16(self + (24)) + 4u) + 5u))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) + 4u);
            edx = (uint32_t)(int16_t)(xi_ld16(self + (24)) + 4u) + 5u;
            ebp = xi_ld32(pnx_sp0 + (-28));
            esi = xi_ld32(pnx_sp0 + (-32));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) + 4u);
            ecx = xi_ld32(pnx_sp0 + (-12));
            ebp = xi_ld32(pnx_sp0 + (-28));
            esi = xi_ld32(pnx_sp0 + (-32));
E_1015156d:
            t32 = (-(xi_ld32(self + (192)) != 4u) & 0x4060u) - 0x7f7fbfe0u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t32));
            t33 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t33));
            t34 = (t33 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (26)) + 5u);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            t35 = ecx - eax - 5u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t35));
            *out_eax = eax;
            *out_edx = t34;
            pnx_esp = pnx_sp0_src - 0x18u;
            t36 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), t35, eax, t34, t33, t32, eax, ebp, in_ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), t35, eax, t34, t33, t32, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
E_101515ac:
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_10151481: ;
E_10151481:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t21 = xi_ld32(pnx_sp0 + (-6)) + 1u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-4)) + 9u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    eax = t21;
    ecx = t22;
    loc_28 = t21;
    loc_2c = t22;
    loc_30 = 0u;
    goto L_10151492;
L_101514a5: ;
E_101514a5:
    goto L_101514a7;
L_1015150b: ;
E_1015150b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    loc_2c = 0u;
    goto L_10151514;
}
