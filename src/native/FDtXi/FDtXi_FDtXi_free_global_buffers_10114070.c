/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "fn_10312eed_10312eed.h"
#include "operator_delete_10311bf0.h"

void FDtXi_FDtXi_free_global_buffers(struct FDtXi *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self == (XI_GLOBAL(uint32_t, 0x104e1b6cu)))
    {
        XI_GLOBAL(uint32_t, 0x104e1b6cu) = (uint32_t)(0u);
;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0)));
    esi = (uint32_t)(uintptr_t)(self) + 0x110u;
    edi = 0x10u;
L_1011409b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) == 0u)
    {
        esi = esi - 0x10u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
        esi = esi - 0x10u;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 1u;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
        if (t2 < 2u)
        {
            ecx = t2;
            edx = t1;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x8u;
                t3 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = operator_delete(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    }
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_1011409b;
    }
    return;
}
