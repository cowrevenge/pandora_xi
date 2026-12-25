/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0FA_myroom_layout_b_100f0cc0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0FA_myroom_layout_b(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    *out_eax = (uint16_t)arg3;
    *out_ecx = (uint8_t)arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xfau, (uint8_t)arg2, (uint16_t)arg3, (*out_ecx), 0u, edx, edx, 0xfau, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f0cf1;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100f0cf1: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg4));
    xi_st8(XI_PTR(unsigned char *, eax) + (9), (uint8_t)((uint8_t)arg5));
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg6));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (11), (uint8_t)((uint8_t)arg7));
    xi_st8(XI_PTR(unsigned char *, eax) + (12), (uint8_t)((uint8_t)arg8));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x10u, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
