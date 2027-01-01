/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyMenu_OnDrawCalc_10241820.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uint32_t LobbyMenu_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10669090u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669090u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669090u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x9bu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3fu));
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3fu)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t1 = CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x20u), 0x9bu, 0xffffffffu, &pnx_callee_eax, &reg_ecx, out_edx); }
        t2 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = (t2 & 0xffffff00u) | (uint8_t)arg1;
            goto L_10241889;
        }
        eax = t1;
        edx = (t2 & 0xffffff00u) | (uint8_t)arg1;
        if ((uint8_t)edx == 0u) goto L_102418fa;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3 + 0x4cu)) - 1u;
        XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(t4);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t4 * 0xb0u + 0x68u)) == 0u)
        {
            eax = t4 * 0xb0u;
        }
        else
        {
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
            xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(1u));
            eax = t5;
        }
L_1024188d: ;
        if ((uint8_t)edx != 0u)
        {
            *out_edx = edx;
            { pnx_callee_eax = eax; t6 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t7 = (*out_edx);
            if ((uint8_t)t6 == 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                edx = t7;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
                    t9 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t9));
                    edx = t9;
                }
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669084u)) + 8u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10669084u));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669084u)) + 8u));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                    t10 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                    t11 = (*out_edx);
                    if ((uint8_t)t10 == 0u)
                    {
                        eax = t10;
                        edx = t11;
                    }
                    else
                    {
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                        t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) - 1u;
                        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                        XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(t12);
                        *out_eax = t13;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t15 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                        t16 = (*out_edx);
                        eax = t15;
                        edx = t16;
                    }
                }
            }
        }
    }
L_102418fa: ;
    *out_edx = edx;
    return eax;
L_10241889: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(0u));
    goto L_1024188d;
    return 0u;
}
