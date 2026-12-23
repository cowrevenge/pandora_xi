/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012dfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubI_OnDrawCalc_1012dfa0.h"
#include "CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu_1012e180.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "ntGameTimeGet_101039e0.h"

void AbilitySortMenuSubI_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    t1 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (28)) <= t1)
    {
        eax = t1;
        ecx = xi_ld32(self + (28));
        edx = t2;
        goto L_1012dfc1;
    }
    eax = t1;
    ecx = xi_ld32(self + (28));
    edx = t2;
    t3 = ecx * 0x3cu - eax * 0x3cu;
    xi_st32(self + (32), (uint32_t)(t3));
    *out_edx = edx;
    return;
L_1012dfc1: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = gcConfGmLevelGet(1u, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1012dfdc;
    }
    eax = t4;
    edx = t5;
    xi_st32(self + (32), (uint32_t)(0x1eu));
    *out_edx = edx;
    return;
L_1012dfdc: ;
    xi_st8(self + (36), (uint8_t)(1u));
    xi_st32(self + (32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (CTkMenuPrimitive_CTkMenuPrimitive_DestroyMenu(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
