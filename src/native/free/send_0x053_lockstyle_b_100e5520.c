/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x053_lockstyle_b_100e5520.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x053_lockstyle_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x53u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x53u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e5535;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e5535: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)arg1));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)(((t4 ^ arg2) & 1u) ^ t4)));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x88u, 0u);
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
