/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_DefSchedularCall_1008f250.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"

uint32_t XiAtelBuff_DefSchedularCall(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (288));
        goto L_1008f25e;
    }
    eax = xi_ld32(self + (288));
    return eax & 0xffffff00u;
L_1008f25e: ;
    if (xi_ld32(self + (368)) == 0x22u) goto L_1008f295;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiAtelBuff_fn_10087dc0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 3u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1008f273;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_1008f273: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) & 0x20000000u) != 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), 0x64637340u, (uint32_t)(uintptr_t)(t4), 0u);
        eax = t6;
    }
L_1008f295: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
