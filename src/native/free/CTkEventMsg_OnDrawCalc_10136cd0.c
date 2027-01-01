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

uint32_t CTkEventMsg_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, ecx), (*out_eax), ecx, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t2 = (*out_edx);
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 0u)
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
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, out_edx);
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
        t6 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
        t7 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, t6 + 4u), (uint32_t)(t5));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edx = t6;
            ebx = t7;
        }
        else
        {
            ecx = t5;
            edx = t6;
            ebx = t7;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
                if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                {
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) == 0u)
                    {
                        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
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
                        { xi_st32(pnx_sp0 + (-36), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t12 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t8, 0u, 0u, t11, t10, t9, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        t13 = (*out_edx);
                        eax = t12;
                        edx = t13;
                    }
                }
            }
            *out_ebx = ebx;
            *out_edx = edx;
            t14 = CTkEventCtrl_IsTimeOut(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))), 0u, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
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
                t16 = CTkEventCtrl_IsDataEND(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))));
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
            }
            *out_edx = edx;
            { pnx_callee_eax = eax; t18 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax); }
            t19 = (*out_edx);
            if ((uint8_t)t18 != 0u)
            {
                eax = t18;
                edx = t19;
            }
            else
            {
                eax = t18;
                t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
                *out_eax = eax;
                *out_edx = t20;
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
                    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t24 = CTkInputCtrl_fn_10123a70(5u, eax, (*out_ebx), (*out_edx), (pnx_sp0_src - 0x2cu), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
                    t25 = (*out_edx);
                    if ((uint8_t)t24 != 1u)
                    {
                        eax = t24;
                        edx = t25;
                    }
                    else
                    {
                        edx = t25;
                        t26 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        *out_edx = t26;
                        t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t28 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t27 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 5u, t26);
                        t29 = (*out_edx);
                        eax = t28;
                        edx = t29;
                    }
                }
            }
            if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) != 0u)
            {
                t30 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                *out_edx = t30;
                t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t32 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t31 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 5u, t30);
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            }
        }
    }
    *out_ebx = ebx;
    *out_edx = edx;
    return eax;
}
