/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"
#include "StDancer_SetJobsActive_10251810.h"

void StDancer_StDancer_SetJobsActive_wrapper(struct StDancer *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1025188e: ;
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (StDancer_SetJobsActive(XI_PTRP(uint32_t *, self), esi, arg1, (uint32_t)(uintptr_t)(self), edx), 0u);
    t2 = machine_edx;
    if ((int32_t)(esi + 1u) < 24)
    {
        eax = t1;
        edx = t2;
        esi = esi + 1u;
        goto L_1025188e;
    }
    *out_ebx = in_ebx;
    return;
}
