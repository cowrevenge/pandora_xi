/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ebb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnListNew_OnDrawPrimitive_1023ebb0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CIwHnListNew_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023ebdfu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1023ebdf;
    case 0x1023ebfau: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1023ebfa;
    default: break;
    }
E_1023ebb0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
E_1023ebdf:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3fu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3fu, 0u, pnx_esp, 8u, 0x3fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        *out_edx = t6;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t7 = (CIwHnListNew_OnDrawPrimitive_shared_step(t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_1023ebfa:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
