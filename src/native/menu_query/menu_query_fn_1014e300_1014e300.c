/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e300_1014e300.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uint32_t menu_query_fn_1014e300(struct menu_query *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_1014e32b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (eax == 2u)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1014e3b6;
    }
    if (eax == 3u)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1014e3b6;
    }
L_1014e32b: ;
    if ((int32_t)eax < 2)
    {
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        if ((int32_t)eax > 3)
        {
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x1062193cu)) == 0u)
            {
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
                if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
                {
                    loc_c = in_esi;
                    loc_10 = in_edi;
                }
                else
                {
                    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
                    if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8))) <= 512)
                    {
                        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                    }
                    else
                    {
                        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
                        eax = 0x200u;
                    }
                    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) + 8u) <= (int32_t)eax)
                    {
                        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) + 8u;
                    }
                    else
                    {
                        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) + 8u;
                        eax = ecx;
                    }
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                    t1 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x546u)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x542u)));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                    t2 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x542u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
                    t3 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x540u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
                    { xi_st32(pnx_sp0 + (-28), (uint32_t)(1u)); pnx_callee_eax = reg_eax; CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t1, 1u, 0u, t3, t2, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
    }
L_1014e3b6: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t4));
        t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(t5));
    }
    *out_esi = loc_c;
    *out_edi = loc_10;
    return eax;
}
