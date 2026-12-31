/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpline_ReleaseTable_10063550.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t YmSpline_ReleaseTable(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
L_1006355d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_sp0_src - 0x14u), eax), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1006355d;
    }
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax);
        t6 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
