/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_OnDrawCalc_101a5a00.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uint32_t FsMacroEditMenu_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((uint8_t)arg1 == 0u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) & 0xffffff00u) | (uint8_t)arg1;
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x89u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu));
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t1 = CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x24u), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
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
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 6u, 0u);
                t5 = (*out_edx);
                edx = t5;
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            *out_edx = edx;
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t7 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 5u, 1u);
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
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3eu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); t10 = CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x24u), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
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
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 6u, 0u);
                t13 = (*out_edx);
                edx = t13;
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            *out_edx = edx;
            t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t15 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 5u, 2u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
        *out_edx = edx;
        { pnx_callee_eax = eax; t17 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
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
                        t19 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
                        t20 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t20));
                        edx = t20;
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627bcu)) + 8u)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106627bcu));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627bcu)) + 8u));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                        t21 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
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
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            *out_edx = edx;
                            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            t24 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, edi);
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
    return eax;
}
