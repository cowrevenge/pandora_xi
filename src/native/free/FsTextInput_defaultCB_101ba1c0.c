/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_defaultCB_101ba1c0.h"

void FsTextInput_defaultCB(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(self + (0), (uint32_t)(0x10337b28u));
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        if (t2 == 0u) goto L_101ba1f0;
        eax = t3;
        esi = t2;
L_101ba1de: ;
        *out_eax = eax;
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
        if (t4 != 0u)
        {
            eax = t5;
            esi = t4;
            goto L_101ba1de;
        }
    }
L_101ba1f0: ;
    return;
}
