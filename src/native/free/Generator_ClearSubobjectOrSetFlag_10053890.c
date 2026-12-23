/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"

void Generator_ClearSubobjectOrSetFlag(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (xi_ld32(self + (216)) & 0xffff00ffu) | (xi_ld32(self + (216)) >> 8u & 0xf7u) << 8u;
    xi_st32(self + (216), (uint32_t)(t1));
    if (xi_ld32(self + (168)) == 0u)
    {
        eax = in_eax;
        goto L_100538d8;
    }
    ecx = xi_ld32(self + (168));
    if ((uint8_t)arg1 == 0u) goto L_100538c9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    t4 = (*out_edx);
    xi_st32(self + (168), (uint32_t)(0u));
    *out_edx = t4;
    return;
L_100538c9: ;
    xi_st16(self + (220), (uint16_t)(xi_ld16(self + (220)) | 1u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(1u));
    eax = 1u;
L_100538d8: ;
    return;
}
