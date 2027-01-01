/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10225f90_10225f90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_abisortw_fn_102255b0_102255b0.h"

uint32_t KaMenuAbilitySel_fn_10225f90(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u) goto L_10225fd6;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10225fc3;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_10226008;
        eax = eax - 1u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3a4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), 0x3a4u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x3a4u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
L_10225ffc: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x18u), eax, 2u, &reg_ecx, out_edx); }
L_10226008: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u));
            edx = (XI_GLOBAL(uint32_t, 0x10667144u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u));
            edx = (XI_GLOBAL(uint32_t, 0x10667144u));
            *out_edx = edx;
            { pnx_callee_eax = eax; t8 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t9 = (*out_edx);
            if ((uint8_t)t8 == 0u)
            {
                eax = t8;
                edx = t9;
            }
            else
            {
                edx = t9;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t10 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
                    t11 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                    edx = t11;
                }
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_edx = edx;
                t12 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t13 = (*out_edx);
                if ((uint8_t)t12 == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    eax = t12;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_eax = eax;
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
    *out_edx = edx;
    return eax;
L_10225fc3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3a3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), 0x3a3u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x3a3u, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_10225ffc;
L_10225fd6: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) < 0) goto L_10226008;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_10226008;
    if (eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u) goto L_10226008;
    eax = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    *out_edx = in_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax));
    { pnx_callee_eax = (*out_eax); t6 = (menu_abisortw_fn_102255b0((uint32_t)(uintptr_t)(self), t5, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_edx);
    if (t6 == 0u) goto L_10226008;
    eax = t6;
    edx = t7;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    goto L_10225ffc;
    return 0u;
}
