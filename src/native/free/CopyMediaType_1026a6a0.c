/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CopyMediaType_1026a6a0.h"

uint32_t CopyMediaType(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    esi = arg2;
    edi = arg1;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
        edx = in_edx;
        goto L_1026a6f1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));   /* ole32.dll!CoTaskMemAlloc */
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1026a6db;
    }
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(eax));
    return 0x8007000eu;
L_1026a6db: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (68));
    esi = t4;
    edi = eax;
    ecx = t3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    eax = t3;
L_1026a6f1: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(ebx));
    }
    return 0u;
    return eax;
}
