/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10216720_10216720.h"
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t menu_windowps_fn_10216720(struct menu_windowps *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        *out_eax = eax;
        *out_edx = edx;
        t3 = (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x8u), &pnx_callee_eax), pnx_callee_eax);
        t4 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = CTkTitle_ClearTitleString_wrapper(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x8u), &reg_ecx, (*out_eax));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t8 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t7)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}
