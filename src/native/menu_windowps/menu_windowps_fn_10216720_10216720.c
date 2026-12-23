/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10216720_10216720.h"
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void menu_windowps_fn_10216720(struct menu_windowps *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    self->field_0x32 = (uint8_t)(0u);
;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), &pnx_callee_eax), 0u);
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
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = (CTkTitle_ClearTitleString_wrapper(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), &pnx_callee_ecx), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    if ((self->field_0x14) != 0u)
    {
        ecx = (self->field_0x14);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        self->field_0x14 = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return;
}
