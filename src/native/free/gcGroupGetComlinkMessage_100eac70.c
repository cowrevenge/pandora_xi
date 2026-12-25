/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eac70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupGetComlinkMessage_100eac70.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupGetComlinkMessage(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t6;
    *out_eax = (uint8_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe1u, (uint8_t)arg1, (uint8_t)arg1, (*out_ecx), 0u, edx, edx, 0xe1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100eac93;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100eac93: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(t4 & 0xfu));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)((~t5 & 0x3fu) ^ (uint8_t)(arg1 << 6u) - 1u)));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg3));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x90u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
