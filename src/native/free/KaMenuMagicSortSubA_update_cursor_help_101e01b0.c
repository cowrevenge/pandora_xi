/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e01b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_update_cursor_help_101e01b0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "KaMenuMagicSortSubA_update_cursor_help_shared_step_101df180.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t KaMenuMagicSortSubA_update_cursor_help(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) <= 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
            eax = 0u;
            edx = t1;
            edi = t1;
L_101e01d6: ;
            if (edi == 0u) goto L_101e01eb;
            if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u))) goto L_101e01eb;
            if (edx == 0u) goto L_101e01eb;
            ecx = xi_ld32(XI_PTR(unsigned char *, edx + 0x48u));
L_101e01ed: ;
            if (ecx - 1u == ebp) goto L_101e01fc;
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                edx = edx + 0x54u;
                goto L_101e01d6;
            }
            eax = eax + 1u;
            edx = edx + 0x54u;
L_101e0211: ;
        }
    }
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        *out_eax = eax;
        t3 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), (*out_eax), arg1, (*out_edx), &reg_ecx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
            goto L_101e0251;
        }
        eax = t3;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
        if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u))) goto L_101e0251;
        if (eax * 0x54u + edx == 0u) goto L_101e0251;
        eax = eax * 0x54u + edx;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x48u));
L_101e0253: ;
        if ((int32_t)(eax - 1u) <= 0) goto L_101e02c8;
        esi = eax - 1u;
        if ((XI_GLOBAL(uint32_t, 0x1066349cu)) == 0u) goto L_101e02c8;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = edx; t4 = (CTkMenuResource_get_entry((XI_GLOBAL(uint32_t, 0x106631e8u)), esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
            goto L_101e02d3;
        }
        eax = t4;
        edx = t5;
        t6 = xi_ld8(XI_PTR(unsigned char *, eax + 2u)) - 1u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        *out_eax = eax;
        *out_edx = edx;
        t7 = KaMenuMagicSortSubA_update_cursor_help_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066349cu))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t6);
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            edx = t8;
            goto L_101e02c8;
        }
        eax = t7;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u)) + 0x2au), (uint16_t)(0xcu));
        t9 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st32(XI_PTR(unsigned char *, t9 + 0x30u), (uint32_t)(0x101dfc80u));
        xi_st32(XI_PTR(unsigned char *, t9 + 0x38u), (uint32_t)(esi + 0x200u));
        t10 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st32(XI_PTR(unsigned char *, t10 + 0x34u), (uint32_t)(0x101dfd60u));
        xi_st32(XI_PTR(unsigned char *, t10 + 0x3cu), (uint32_t)(esi + 0x200u));
        *out_edx = esi + 0x200u;
        CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), (pnx_sp0_src - 0x20u), eax, out_edx);
        t11 = (*out_edx);
        edx = t11;
L_101e02d3: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066349cu)) + 8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066349cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066349cu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t13 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t14 = (*out_edx);
            if ((uint8_t)t13 == 0u)
            {
                eax = t13;
                edx = t14;
            }
            else
            {
                edx = t14;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t15 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
                    t16 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
                    edx = t16;
                }
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                *out_edx = edx;
                t17 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066349cu)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t18 = (*out_edx);
                if ((uint8_t)t17 == 0u)
                {
                    eax = t17;
                    edx = t18;
                }
                else
                {
                    eax = t17;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t20 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t19 + 0x28u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, arg1, 8u, 0u);
                    t21 = (*out_edx);
                    eax = t20;
                    edx = t21;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
L_101e01eb: ;
    ecx = 0u;
    goto L_101e01ed;
L_101e01fc: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    t2 = YkWndList_SetCurPos(XI_CAST(unsigned char *, arg1), eax, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    eax = t2;
    edx = (uint32_t)(uintptr_t)(self);
    goto L_101e0211;
L_101e0251: ;
    eax = 0u;
    goto L_101e0253;
L_101e02c8: ;
    *out_edx = edx;
    YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u))));
    t12 = (*out_edx);
    edx = t12;
    goto L_101e02d3;
    return 0u;
}
