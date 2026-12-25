/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x03B_subcontainer_100ed450.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x03B_subcontainer(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (uint8_t)arg4 << 8u | (uint8_t)arg2;
    *out_eax = t1;
    *out_ecx = (uint8_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x3bu, t1, t1, (*out_ecx), 0u, 0u, 0u, 0x3bu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    t3 = (*out_ecx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_100ed479;
    }
    eax = t2;
    return eax & 0xffffff00u;
L_100ed479: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (13), (uint8_t)((uint8_t)arg5));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (20), (uint8_t)((uint8_t)arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x20u, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
