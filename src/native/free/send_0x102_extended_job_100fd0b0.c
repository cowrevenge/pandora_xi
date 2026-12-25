/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x102_extended_job_100fd0b0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x102_extended_job(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x102u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x102u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100fd0f5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(0u));
    esi = arg2;
    edi = eax + 8u;
    ecx = 0x27u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (enQueSet(eax, 0xa4u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t4 & 0xffffff00u) | 1u;
L_100fd0f5: ;
    return eax & 0xffffff00u;
    return eax;
}
