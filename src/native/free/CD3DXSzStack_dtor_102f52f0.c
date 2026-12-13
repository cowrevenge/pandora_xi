/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f52f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_dtor_102f52f0.h"
#include "operator_delete_10311bf0.h"

void CD3DXSzStack_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = operator_delete(eax, eax);
            t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(t3, eax);
    }
    return;
}
