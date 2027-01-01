/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSpline_ReleaseTable_10063550.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t YmSpline_ReleaseTable(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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

    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)(self) + 0xcu;
L_1006355d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi));
        *out_ecx = ecx;
        *out_edx = edx;
        YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1006355d;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        *out_ecx = ecx;
        *out_edx = edx;
        YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_eax = eax;
        *out_edx = edx;
        t5 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x14u), eax);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
