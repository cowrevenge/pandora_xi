/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f52f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_dtor_102f52f0.h"
#include "operator_delete_10311bf0.h"

void CD3DXSzStack_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (0)) != 0u)
    {
        if (xi_ld32(self + (4)) == 0u)
        {
            eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            goto L_102f5316;
        }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = 0u;
L_102f5300: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (0)))) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (0))));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (0))));
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
            t2 = (*out_edx);
            ecx = eax;
            eax = t1;
            edx = t2;
        }
        if (edi + 1u < xi_ld32(self + (4)))
        {
            edi = edi + 1u;
            goto L_102f5300;
        }
L_102f5316: ;
        t3 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        operator_delete(t3, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    }
    return;
}
