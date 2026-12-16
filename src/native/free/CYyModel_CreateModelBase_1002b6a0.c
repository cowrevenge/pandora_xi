/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "CYyModel_AppendBase_1002b630.h"
#include "KzOSM_fn_10029d30_10029d30.h"
#include "Mem_AllocDefault_1002c890.h"

uint32_t CYyModel_CreateModelBase(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (Mem_AllocDefault(0xc8u, edx, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if (t1 == 0u) goto L_1002b6c1;
    eax = t1;
    edx = t2;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = KzOSM_fn_10029d30(XI_CAST(struct KzOSM *, eax), edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t3;
        goto L_1002b6c5;
    }
L_1002b6c1: ;
    return 0u;
L_1002b6c5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CYyModel_AppendBase(edx, eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t4 = machine_edx;
    return t4;
    return eax;
}
