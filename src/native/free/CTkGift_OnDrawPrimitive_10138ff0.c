/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkGift_OnDrawPrimitive_10138ff0.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t CTkGift_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
        t1 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx + 0x19308u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xfu));
        eax = 0u;
        edx = in_edx;
        ebx = 1u;
        ebp = (uint32_t)(int16_t)t1;
        esi = ecx + 0x19308u;
        loc_10 = ecx + 0x19308u;
        loc_14 = 0xfu;
L_1013903e: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, 0x1036f9bcu + ebx));
        xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)t2));
        if ((uint8_t)t2 != 0u)
        {
            eax = (eax & 0xffffff00u) | t2;
            if ((uint8_t)eax != 0xffu)
            {
                if (xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0x2cu)) == 0u)
                {
                    edx = (uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0xbu;
                }
                else
                {
                    eax = xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0x2cu));
                    edx = (uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0xbu;
                    esi = esi + (uint8_t)xi_ld32(pnx_sp0 + (-12)) * 0x2cu;
                    if ((uint16_t)eax != 0xffffu)
                    {
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        *out_ebx = ebx;
                        *out_edi = (uint32_t)(uintptr_t)(self);
                        CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebx, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x38u), out_edx);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
                        t8 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
                        t9 = xi_ld32(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
                        t10 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                        *out_edx = t9;
                        CTkItemData_CTkItemData_do_GetItemDataMenber(XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), 0x3f800000u, t8, 0x80808080u, 0u, esi, t10, t9, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_eax);
                        t11 = (*out_edx);
                        edx = t11;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                    }
                }
            }
        }
        else
        {
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), reg_esi, (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            t3 = xi_ld32(pnx_sp0 + (-6)) + 8u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
            t4 = xi_ld32(pnx_sp0 + (-4)) - 0xeu;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
            *out_eax = t5;
            *out_edx = t4;
            t6 = CTkMoney_DrawMoneyStringRA(1u, t5, t4, t3, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_edx);
            edx = t7;
            ebp = t6;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
        if (loc_14 != 1u)
        {
            eax = loc_14 - 1u;
            ebx = ebx + 1u;
            loc_14 = loc_14 - 1u;
            goto L_1013903a;
        }
        if ((int32_t)ebp <= (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) + 0x18u))
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) + 4u;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) + 4u;
            t12 = (-(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 0xc4u)) != 4u) & 0x4060u) - 0x7f7fbfe0u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
            t13 = (XI_GLOBAL(uint32_t, 0x10578484u)) + 0x7cu;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
            t14 = (t13 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) + 5u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            t15 = ebp - eax - 0x14u;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
            *out_eax = eax;
            *out_edx = t12;
            t16 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), t13, eax, 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x34u), t15, eax, t14, t13, t12, out_ecx, out_edx);
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1013903a: ;
    esi = loc_10;
    goto L_1013903e;
    return 0u;
}
