/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a95c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"
#include "sqVtx_in_file_sqVtx_102a9a10.h"

void SqVtx_in_file_sqVtx(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    ecx = self;
    edx = in_edx;
    esi = 0u;
L_102a95c8: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    sqVtx_in_file_sqVtx(t1, esi, (*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx); t2 = 0u;
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_102a95c8;
    }
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1))), 0x103be750u, 0x72u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
