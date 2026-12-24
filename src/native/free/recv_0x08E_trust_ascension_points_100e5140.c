/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x08E_trust_ascension_points_100e5140.h"

uint32_t recv_0x08E_trust_ascension_points(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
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
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = arg3 + 4u;
        edi = arg1 + 0x2d614u;
        ecx = 9u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (185976));
        esi = arg3 + 0x28u;
        edi = arg1 + 0x2d638u;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (t1 == 0u)
        {
            eax = t1;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
        xi_st8(XI_PTR(unsigned char *, arg1) + (265653), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (265653)) | 0x10u));
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
