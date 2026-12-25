/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0D1_100f0b90.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0D1(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xd1u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xd1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0ba8;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100f0ba8: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg4));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg5));
    xi_st8(XI_PTR(unsigned char *, eax) + (9), (uint8_t)((uint8_t)arg6));
    *out_eax = eax;
    *out_edx = (edx & 0xffffff00u) | (uint8_t)arg6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0xcu, 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
