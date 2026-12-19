/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_OnDrawCalc_101a5a00.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

void FsMacroEditMenu_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((uint8_t)arg1 == 0u)
    {
        eax = (xi_ld32(self + (8)) & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        eax = (xi_ld32(self + (8)) & 0xffffff00u) | (uint8_t)arg1;
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x89u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 1u, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
            if (xi_ld8(self + (28)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (28));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
                *out_edx = xi_ld32(self + (0));
                t4 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0u);
                t5 = (*out_edx);
                edx = t5;
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t6 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, 1u));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x8au));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
        t10 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8au, 1u, ecx, (*out_edx), (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        if ((uint8_t)t10 == 0u)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            if (xi_ld8(self + (28)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (28));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
                *out_edx = xi_ld32(self + (0));
                t12 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0u);
                t13 = (*out_edx);
                edx = t13;
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t14 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t15 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, 2u));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t17 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t18 = (*out_edx);
        if ((uint8_t)t17 == 0u)
        {
            eax = t17;
            edx = t18;
        }
        else
        {
            eax = t17;
            edx = t18;
            if ((int32_t)edi >= 4)
            {
                if ((int32_t)edi <= 9)
                {
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                        t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
                        t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t20));
                        edx = t20;
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627bcu))) + (8)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106627bcu));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627bcu))) + (8));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t21 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                        t22 = (*out_edx);
                        if ((uint8_t)t21 == 0u)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            edx = t22;
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
                            *out_eax = xi_ld32(self + (0));
                            *out_edx = edx;
                            t23 = xi_ld32(self + (0));
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 8u, (uint32_t)(uintptr_t)(edi)));
                            t25 = (*out_edx);
                            eax = t24;
                            edx = t25;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
