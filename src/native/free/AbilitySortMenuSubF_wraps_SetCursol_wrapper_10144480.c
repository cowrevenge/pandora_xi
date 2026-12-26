/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_wraps_SetCursol_wrapper_10144480.h"
#include "AbilitySortMenuSubF_OnKeyDown_shared_step_101443a0.h"
#include "AbilitySortMenuSubF_wraps_SetCursol_10144370.h"

void AbilitySortMenuSubF_wraps_SetCursol_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (24)) == 1u)
    {
        eax = xi_ld32(self + (24)) - 1u;
        goto L_10144496;
    }
    eax = xi_ld32(self + (24)) - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101444a2;
    }
    eax = eax - 1u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (AbilitySortMenuSubF_wraps_SetCursol(t2, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10144496: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)((AbilitySortMenuSubF_OnKeyDown_shared_step((uint32_t)(uintptr_t)(self)), 0u));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (AbilitySortMenuSubF_wraps_SetCursol(t7, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101444a2: ;
    *out_edx = edx;
    return;
}
