/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_OnDrawCalc_10136cd0.h"
#include "CTkEventCtrl_IsDataEND_10126820.h"
#include "CTkEventCtrl_IsTimeOut_101268a0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkObList_GetNext_10126520.h"

void CTkEventMsg_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
        t1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, ecx), eax, ecx, in_ebp, ebx, in_edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t2 = (*out_edx);
        t3 = xi_ld32(self + (88));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        if (xi_ld32(self + (88)) == 0u)
        {
            ebx = t1;
            esi = 0u;
        }
        else
        {
            edx = t2;
            ebx = t1;
            loc_c = t3;
            esi = 0u;
L_10136cfd: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            CTkObList_GetNext((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), edx, (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            if ((int32_t)esi > 8) goto L_10136d17;
            edx = t4;
            if (xi_ld32(pnx_sp0 + (-12)) != 0u)
            {
                esi = esi + 1u;
                goto L_10136cfd;
            }
            esi = esi + 1u;
L_10136d17: ;
            if ((int32_t)esi > 4)
            {
                esi = 4u;
            }
        }
        t5 = (esi << 4u) + 4u;
        t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        t7 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)(t5));
        if (xi_ld32(self + (8)) == 0u)
        {
            eax = xi_ld32(self + (8));
            edx = t6;
            ebx = t7;
        }
        else
        {
            ecx = t5;
            edx = t6;
            ebx = t7;
            if (xi_ld32(self + (100)) == 0u)
            {
                eax = xi_ld32(self + (100));
            }
            else
            {
                eax = xi_ld32(self + (100));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
                {
                    if (xi_ld8(self + (72)) == 0u)
                    {
                        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
                        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), in_edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                        t8 = (esi << 4u) + 4u;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
                        t9 = xi_ld32(pnx_sp0 + (-4)) - xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
                        t10 = xi_ld32(pnx_sp0 + (-6));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
                        t11 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
                        *out_eax = t11;
                        *out_edx = t9;
                        t12 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t11), t10, t9, t8, 1u, 0u, 0u, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, edx, esi, in_ebp, ebx, in_edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        t13 = (*out_edx);
                        eax = t12;
                        edx = t13;
                    }
                }
            }
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t14 = CTkEventCtrl_IsTimeOut(XI_CAST(unsigned char *, xi_ld32(self + (104))), 0u, eax, in_ebp, ebx, in_edi, (*out_edx), esi, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t15 = (*out_edx);
            if ((uint8_t)t14 == 0u)
            {
                eax = t14;
                edx = t15;
            }
            else
            {
                eax = t14;
                edx = t15;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t16 = CTkEventCtrl_IsDataEND(XI_CAST(unsigned char *, xi_ld32(self + (104))));
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
            }
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t18 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t19 = (*out_edx);
            if ((uint8_t)t18 != 0u)
            {
                eax = t18;
                edx = t19;
            }
            else
            {
                eax = t18;
                t20 = xi_ld32(self + (8));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
                *out_eax = eax;
                *out_edx = t20;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
                t21 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t20);
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if ((uint8_t)t21 == 0u)
                {
                    eax = t21;
                    edx = t23;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x8bu));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3eu));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
                    t24 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 5u, ecx, (*out_edx), (*out_edx), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t25 = (*out_edx);
                    if ((uint8_t)t24 != 1u)
                    {
                        eax = t24;
                        edx = t25;
                    }
                    else
                    {
                        edx = t25;
                        t26 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                        *out_eax = xi_ld32(self + (0));
                        *out_edx = t26;
                        t27 = xi_ld32(self + (0));
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t28 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, (uint32_t)(uintptr_t)(t26)));
                        t29 = (*out_edx);
                        eax = t28;
                        edx = t29;
                    }
                }
            }
            if (xi_ld16(self + (96)) != 0u)
            {
                t30 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                *out_eax = xi_ld32(self + (0));
                *out_edx = t30;
                t31 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t32 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, (uint32_t)(uintptr_t)(t30)));
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            }
        }
    }
    *out_ebx = ebx;
    *out_edx = edx;
    return;
}
