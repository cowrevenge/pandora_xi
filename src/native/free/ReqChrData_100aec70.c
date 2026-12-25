/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aec70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ReqChrData_100aec70.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t ReqChrData(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x16u, (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg1, (*out_ecx), 0u, edx, edx, 0x16u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100aecad;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((t4 & 0xfe16u) | 0x16u));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
    return (t5 & 0xffffff00u) | 1u;
L_100aecad: ;
    return eax & 0xffffff00u;
    return eax;
}
