/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_10139f40.h"
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step_10139f90.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0u)
    {
        if (arg3 != 0u)
        {
            if (xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
            {
                eax = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu));
                goto L_10139f6a;
            }
            if (xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
            {
                eax = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x20u));
                edx = in_edx;
                goto L_10139f71;
            }
            eax = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x20u));
L_10139f6a: ;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TargetMenu_ResetHelpAndTitle((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
L_10139f71: ;
            xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(arg2));
            xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(arg3));
            xi_st8(self + (8), (uint8_t)((uint8_t)arg1));
            pnx_esp = pnx_sp0_src - 0x10u;
            (AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
