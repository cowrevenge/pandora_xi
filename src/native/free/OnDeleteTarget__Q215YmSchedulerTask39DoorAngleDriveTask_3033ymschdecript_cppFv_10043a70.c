/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_10043a70.h"

uint32_t OnDeleteTarget__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10043a77u: eax = machine_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, in_ecx - 0xffffffccu); goto E_10043a77;
    case 0x10043a7eu: eax = machine_eax; edx = machine_edx; goto E_10043a7e;
    default: break;
    }
E_10043a70:
    if ((uint32_t)(uintptr_t)(self) == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_10043a77:
        *out_eax = xi_ld32(self + (-52));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (-52));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u), 1u));
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
E_10043a7e:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
