/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_PutMessage_1018c810.h"
#include "CXiSchStatus_CXiSchStatus_build_message_1009e090.h"

uint32_t CXiSchStatus_PutMessage(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (12)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        goto L_1018c820;
    }
    return in_eax & 0xffffff00u;
L_1018c820: ;
    eax = ecx + 0x24u;
    esi = 0u;
L_1018c825: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1018c831;
    if (esi + 1u < 0x40u)
    {
        eax = eax + 1u;
        esi = esi + 1u;
        goto L_1018c825;
    }
    eax = eax + 1u;
    esi = esi + 1u;
L_1018c831: ;
    if (esi != 0x40u) goto L_1018c83b;
    return eax & 0xffffff00u;
L_1018c83b: ;
    if (esi < (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28));
        goto L_1018c848;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28));
    return eax & 0xffffff00u;
L_1018c848: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CXiSchStatus_CXiSchStatus_build_message((uint32_t)(uintptr_t)(self), esi, 0u, 0u, 0u, (*out_edx), esi, (pnx_esp - 0x10u), esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    t3 = xi_ld16(self + (8));
    t4 = xi_ld32(self + (12));
    xi_st16(self + (10), (uint16_t)((uint16_t)t3));
    xi_st16(self + (8), (uint16_t)((uint16_t)(((t1 & 0xffff0000u) | t3) + 1u)));
    xi_st8(XI_PTR(unsigned char *, esi + t4 + 0x24u), (uint8_t)(1u));
    *out_edx = t2;
    return (((t1 & 0xffff0000u) | t3) + 1u & 0xffffff00u) | 1u;
    return eax;
}
