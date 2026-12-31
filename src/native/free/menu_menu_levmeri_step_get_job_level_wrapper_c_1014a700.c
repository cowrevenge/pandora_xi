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
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        xi_st16(self + (86), (uint16_t)(0u));
        edx = in_edx;
        ebx = 0u;
        loc_4 = 0u;
L_1014a71d: ;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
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
            if (xi_ld8(XI_PTR(unsigned char *, edi) + (2)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                *out_edx = (uint8_t)edx;
                t3 = xi_ld16(self + (86));
                t4 = xi_ld32(self + (80));
                pnx_esp = pnx_sp0_src - 0x10u;
                StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint8_t)edx, 0u, pnx_esp, 0x12u, (uint8_t)edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t5 = (*out_edx);
                t6 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                *out_edx = t6;
                t7 = get_job_level_wrapper_c(t6, (pnx_esp - 0x8u), out_eax);
                t8 = (*out_edx);
                t9 = t3 * 0x54u + t4;
                t10 = (-((uint8_t)t7 != 0u) & 0x404040u) - 0x7fbfbfc0u;
                t11 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                YkWndListItem_Set(XI_CAST(unsigned char *, t9), t10, 1u, 0x35u, t11, t8, (uint32_t *)(uintptr_t)(out_edx));
                t12 = (*out_edx);
                t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
                xi_st32(XI_PTR(unsigned char *, t9) + (72), (uint32_t)(t13));
                xi_st16(self + (86), (uint16_t)((uint16_t)(xi_ld16(self + (86)) + 1u)));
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
        t14 = (edx & 0xffff0000u) | xi_ld16(self + (86));
        t15 = xi_ld32(self + (80));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = t15;
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x10u;
    t16 = (uint32_t)(uintptr_t)(YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t15, t14, 1u, edx, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
        t17 = (*out_edx);
        t18 = xi_ld8(self + (88));
        YkWndList_SetCurPos((unsigned char *)(uintptr_t)(uintptr_t)(self), t18, 0u, 0u, t16, 0u, ebx, edi, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    }
    *out_esi = in_esi;
    return;
}
