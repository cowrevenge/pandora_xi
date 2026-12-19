/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_do_AllocFromPool0_a_1010b730.h"
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uint32_t FDtDataSet_do_AllocFromPool0_a(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (FDtDataSet_fn_101085e0(0x70u, (*out_eax), 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1010b748;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FDtDataSet_ctor(eax, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1010b748: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
