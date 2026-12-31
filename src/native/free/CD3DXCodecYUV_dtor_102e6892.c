/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e6892.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_dtor_102e6892.h"
#include "CD3DXCodecYUV_Commit_102e55b1.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

void CD3DXCodecYUV_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328323u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e689cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (0), (uint32_t)(0x1034619cu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    *out_eax = (uint32_t)(uintptr_t)(CD3DXCodecYUV_Commit((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_callee_st, &pnx_callee_top, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(self + (4204)) == 0u)
    {
        eax = xi_ld32(self + (4204));
        edx = t3;
    }
    else
    {
        eax = xi_ld32(self + (4204));
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x18u;
        t4 = operator_delete(eax, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)(CD3DXCodec_dtor((uint32_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    return;
}
