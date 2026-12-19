/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dca80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_OnCalc_101dca80.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndBank_GetCurEntry_101dc1f0.h"
#include "YkWndBank_MakeList_101dc270.h"

void YkWndBank_OnCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    (YkWndBank_MakeList(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    if ((uint8_t)arg1 == 0u)
    {
        eax = t3;
        edx = t4;
        loc_c = in_ebx;
        loc_10 = in_esi;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)(YkWndBank_GetCurEntry((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_ecx));
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
        *out_edx = t6;
        t7 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t5, 1u, t5, (*out_edx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            eax = t9;
            edx = t10;
            loc_c = in_ebx;
            loc_10 = in_esi;
        }
        else
        {
            edx = t10;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
                t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
                edx = t12;
            }
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663748u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663748u));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
                xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t13 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t14 = (*out_edx);
                if ((uint8_t)t13 == 0u)
                {
                    eax = t13;
                    edx = t14;
                }
                else
                {
                    edx = t14;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
                    *out_eax = xi_ld32(self + (0));
                    *out_edx = edx;
                    t15 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, 0u));
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                }
            }
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)) == 0u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
                xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t18 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t19 = (*out_edx);
                if ((uint8_t)t18 == 0u)
                {
                    eax = t18;
                    edx = t19;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    edx = t19;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
                    *out_eax = xi_ld32(self + (0));
                    *out_edx = edx;
                    t20 = xi_ld32(self + (0));
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, 0u));
                    t22 = (*out_edx);
                    eax = t21;
                    edx = t22;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edx = edx;
    return;
}
