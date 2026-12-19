/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_OnDrawPrimitive_10139bd0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

void CTkHandOver_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edi = 0u;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-24)));
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0xbu, 1u, 1u, 0u, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        t2 = xi_ld32(pnx_sp0 + (-6)) + 1u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
        t3 = xi_ld32(pnx_sp0 + (-4)) + 8u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
        t4 = xi_ld32(self + (60));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = t4;
        *out_edx = t3;
        t5 = CTkMoney_DrawMoneyStringRA(t4, t3, t2, 1u, eax, ebp, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        ebp = 0u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_10139c2f: ;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint16_t)eax));
            *out_eax = (uint16_t)eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t7 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)eax, eax, ebp, in_ebx, edi, edx, esi, ebp, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_edx);
            if (t7 == 0u)
            {
                eax = t7;
                edx = t8;
            }
            else
            {
                eax = t7;
                edi = t7;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp + 1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_edi = edi;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), ebp + 1u, 1u, 1u, 0u, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                if (xi_ld32(XI_PTR(unsigned char *, edi) + (5312)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
                    goto L_10139c87;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
                if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
                    goto L_10139c87;
                }
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
                t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                eax = t9;
                loc_24 = t9;
L_10139c90: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
                t10 = xi_ld32(pnx_sp0 + (-6));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
                t11 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
                t12 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                *out_eax = t12;
                *out_edx = t11;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t13 = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t12, t11, t10, 0x3f800000u, loc_24, 0x80808080u, eax, ebp, 0u, edi, esi, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t14 = (*out_edx);
                eax = t13;
                edx = t14;
            }
        }
        if ((int32_t)(ebp + 1u) < 8)
        {
            ebp = ebp + 1u;
            esi = esi + 4u;
            goto L_10139c2d;
        }
        ebp = xi_ld32(pnx_sp0 + (-20));
        esi = xi_ld32(pnx_sp0 + (-24));
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_10139c2d: ;
    goto L_10139c2f;
L_10139c87: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    loc_24 = 0u;
    goto L_10139c90;
}
