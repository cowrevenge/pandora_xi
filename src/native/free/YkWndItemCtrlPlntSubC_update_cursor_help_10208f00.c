/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_update_cursor_help_10208f00.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndItemCtrlPlntSubC_update_cursor_help(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), (*out_eax), arg1, (*out_edx), out_ecx);
        t2 = (*out_ecx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u)) == 0u)
        {
            ecx = t2;
            edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
            goto L_10208f45;
        }
        eax = t1;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
        if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u)))
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 + 0x20u));
            goto L_10208f45;
        }
        if (eax * 0x54u + edx == 0u)
        {
            ecx = eax * 8u - eax;
            goto L_10208f45;
        }
        ecx = eax * 8u - eax;
        eax = eax * 0x54u + edx;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x48u));
L_10208f47: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u) goto L_10208f7f;
        if ((int32_t)eax <= 8192) goto L_10208f7f;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u)) + 0x2au), (uint16_t)(0xcu));
        t3 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st32(XI_PTR(unsigned char *, t3 + 0x30u), (uint32_t)(0x10208d90u));
        xi_st32(XI_PTR(unsigned char *, t3 + 0x38u), (uint32_t)(eax));
        YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), (pnx_sp0_src - 0x18u), eax, out_edx);
L_10208f8a: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 8u));
            edx = (XI_GLOBAL(uint32_t, 0x1066442cu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 8u));
            edx = (XI_GLOBAL(uint32_t, 0x1066442cu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t4 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t5 = (*out_edx);
            if ((uint8_t)t4 == 0u)
            {
                eax = t4;
                edx = t5;
            }
            else
            {
                edx = t5;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
                    t7 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
                    edx = t7;
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_edx = edx;
                t8 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t9 = (*out_edx);
                if ((uint8_t)t8 == 0u)
                {
                    eax = t8;
                    edx = t9;
                }
                else
                {
                    eax = t8;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t11 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x28u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, arg1, 8u, 0u);
                    t12 = (*out_edx);
                    eax = t11;
                    edx = t12;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
L_10208f45: ;
    eax = 0u;
    goto L_10208f47;
L_10208f7f: ;
    YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u))));
    goto L_10208f8a;
    return 0u;
}
