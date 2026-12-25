/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "sqmdModelHide_10278d20.h"
#include "sqmdModelShow_10278c10.h"
#include "sqmdModelUpdate_102784b0.h"

void Mdl_do_sqmdModelShow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10273838u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10273838;
    case 0x10273848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10273848;
    case 0x1027384eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1027384e;
    case 0x10273853u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10273853;
    default: break;
    }
E_10273830:
    if (arg_0x8 == 0u)
    {
        eax = arg_0x8;
        goto L_10273853;
    }
    eax = arg_0x8;
E_10273838:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqmdModelShow(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x1099b13cu, (pnx_esp - 0x10u), arg1, 0x1099b13cu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10273848:
    pnx_esp = pnx_sp0_src - 0x4u;
    (sqmdModelUpdate(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1027384e:
    *out_esi = in_esi;
    return;
L_10273853: ;
E_10273853:
    arg_0x8 = (uint32_t)(0x1099b13cu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_esi = in_esi;
    sqmdModelHide((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, in_edx, pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
