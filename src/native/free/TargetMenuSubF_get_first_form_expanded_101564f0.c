/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101564f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_get_first_form_expanded_101564f0.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"

void TargetMenuSubF_get_first_form_expanded(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x101564f7u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_101564f7;
    case 0x101564fcu: self = XI_CAST(unsigned char *, (*out_ecx)); goto E_101564fc;
    default: break;
    }
E_101564f0:
    if (xi_ld32(self + (4)) != 0u) goto L_101564fc;
E_101564f7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
L_101564fc: ;
E_101564fc:
    t1 = xi_ld32(self + (32));
    t2 = xi_ld32(self + (36));
    t3 = xi_ld32(self + (48));
    t4 = xi_ld32(self + (44));
    t5 = xi_ld32(self + (40));
    *out_eax = t4;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (TargetMenuSubF_do_AppendN(t5, t5, t4, t3, arg1, arg2, arg3, t2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x24u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
