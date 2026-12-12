/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVtxRes_dtor_10071cb0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmVtxRes_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        ecx = 0u;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    }
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10063b00u)();
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YmScheduler_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, machine_edx, machine_edx, &pnx_callee_edx), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    if (!(arg1 & 1u))
    {
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
        t6 = machine_edx;
        edx = t6;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
