/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_levmeri_step_get_job_level_wrapper_c_1014a700.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_job_level_wrapper_c_1014a550.h"
#include "menu_do_SetItem_shared_step_101612a0.h"

void menu_menu_levmeri_step_get_job_level_wrapper_c(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x10578428u)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)(0u));
        edx = in_edx;
        ebx = 0u;
        loc_4 = 0u;
L_1014a71d: ;
        *out_edx = edx;
        t1 = menu_do_SetItem_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578428u))), ebx);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            edx = t2;
        }
        else
        {
            edx = t2;
            edi = t1;
            if (xi_ld8(XI_PTR(unsigned char *, edi + 2u)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 2u));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 2u));
                *out_edx = (uint8_t)edx;
                t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u));
                t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), (uint8_t)edx, (*out_edx), (pnx_sp0_src - 0x1cu), 0x12u, (uint8_t)edx, &pnx_callee_eax, &reg_ecx, out_edx);
                t5 = (*out_edx);
                t6 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 2u));
                *out_edx = t6;
                t7 = get_job_level_wrapper_c(t6, (pnx_sp0_src - 0x18u), &pnx_callee_eax);
                t8 = (*out_edx);
                t9 = t3 * 0x54u + t4;
                t10 = (-((uint8_t)t7 != 0u) & 0x404040u) - 0x7fbfbfc0u;
                t11 = xi_ld8(XI_PTR(unsigned char *, edi + 2u));
                YkWndListItem_Set(XI_CAST(unsigned char *, t9), t10, 1u, 0x35u, t11, t8, out_edx);
                t12 = (*out_edx);
                t13 = xi_ld8(XI_PTR(unsigned char *, edi + 2u));
                xi_st32(XI_PTR(unsigned char *, t9 + 0x48u), (uint32_t)(t13));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u)) + 1u)));
                edx = t12;
                ebx = loc_4;
            }
        }
        if ((int32_t)(ebx + 1u) < 32)
        {
            loc_4 = ebx + 1u;
            ebx = ebx + 1u;
            goto L_1014a71d;
        }
        loc_4 = ebx + 1u;
        t14 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u));
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = t15;
        *out_edx = t14;
        t16 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t15, t14, 1u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx);
        t17 = (*out_edx);
        t18 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        YkWndList_SetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t18, 0u, 0u, t16, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx);
    }
    *out_esi = in_esi;
    return;
}
