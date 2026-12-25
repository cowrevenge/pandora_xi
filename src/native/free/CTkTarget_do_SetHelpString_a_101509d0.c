/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101509d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_do_SetHelpString_a_101509d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "operator_delete_10311bf0.h"

void CTkTarget_do_SetHelpString_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    *out_eax = (TargetMenu_SetText(XI_CAST(unsigned char *, t3), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(self + (116)) == 0u)
    {
        ecx = t4;
        edx = t5;
    }
    else
    {
        eax = xi_ld32(self + (116));
        ecx = t4;
        edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(self + (116), (uint32_t)(0u));
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(self + (112)) != 0u)
    {
        eax = xi_ld32(self + (112));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (112), (uint32_t)(0u));
    }
    return;
}
