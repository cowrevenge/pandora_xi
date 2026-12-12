/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_GetYmObject_10071c90.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmResource_GetYmObject(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmScheduler_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, edx, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
        t4 = machine_edx;
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
