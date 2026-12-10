/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_CopyRecordCtor_1021bc30.h"
#include "FaqRecord_ctor_1021bc20.h"

uint32_t FaqHelp_CopyRecordCtor(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (FaqRecord_ctor((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = in_edx;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x1033bda4u));
    edi = t1 + 4u;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (arg1 == 0u)
    {
        edx = t1;
        goto L_1021bc6d;
    }
    edx = t1;
    ebx = t1 + 4u;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 1u)
    {
        eax = edx;
        goto L_1021bc6f;
    }
    eax = edx;
    esi = arg1;
    edi = ebx;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return eax;
L_1021bc6d: ;
    eax = edx;
L_1021bc6f: ;
    *out_edx = edx;
    return eax;
    return eax;
}
