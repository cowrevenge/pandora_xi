/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0E9_100fc730.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0E9(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe9u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xe9u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fc748;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100fc748: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg2));
    *out_eax = eax;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (enQueSet(eax, 0xcu, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
