/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendBuffCancel_100a0590.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t SendBuffCancel(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xf1u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xf1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100a05d9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 8u, 0u);
    eax = 0x10485a30u;
L_100a05c1: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)arg1)
    {
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0xffffu));
    }
    if ((int32_t)(eax + 2u) < (int32_t)0x10485a70u)
    {
        eax = eax + 2u;
        goto L_100a05c1;
    }
    eax = eax + 2u;
    return (eax & 0xffffff00u) | 1u;
L_100a05d9: ;
    return eax & 0xffffff00u;
    return eax;
}
