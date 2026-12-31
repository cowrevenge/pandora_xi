/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5402.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_ctor_102e5402.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodecYUV_ctor(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax = (*out_eax);
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282fdu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e540cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXCodec_ctor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, 1u, eax, in_ebp, ebx, in_edi, in_edx, in_esi, (pnx_sp0_src - 0x24u), 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (4152)) + 1u & 0xfffffffeu;
    t4 = xi_ld32(self + (4144));
    xi_st32(self + (4216), (uint32_t)(t3));
    t5 = t3 - (t4 & 0xfffffffeu);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5 << 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x1034619cu));
    xi_st32(self + (4208), (uint32_t)(t4 & 0xfffffffeu));
    xi_st32(self + (4212), (uint32_t)(0u));
    xi_st32(self + (4224), (uint32_t)(0u));
    xi_st32(self + (4220), (uint32_t)(0u));
    xi_st32(self + (4228), (uint32_t)(0u));
    xi_st32(self + (4232), (uint32_t)(t5));
    xi_st32(self + (4236), (uint32_t)(0u));
    xi_st32(self + (4240), (uint32_t)(1u));
    *out_eax = t5 << 4u;
    pnx_esp = pnx_sp0_src - 0x24u;
    t6 = Allocator_Generic(t5 << 4u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-40));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    if (t6 == 0u)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        ecx = t8;
        edx = t7;
        ebx = t5;
        loc_14 = t6;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, ebx, edx, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        eax = xi_ld32(pnx_sp0 + (-20));
        edx = t9;
    }
    xi_st32(self + (4204), (uint32_t)(eax));
    if (eax == 0u)
    {
        xi_st32(self + (4240), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0x59565955u)
    {
        xi_st32(self + (4244), (uint32_t)(0u));
        xi_st32(self + (4248), (uint32_t)(8u));
    }
    else
    {
        xi_st32(self + (4244), (uint32_t)(8u));
        xi_st32(self + (4248), (uint32_t)(0u));
    }
    t10 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t10));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
