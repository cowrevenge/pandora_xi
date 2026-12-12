/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317251.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317251_10317251.h"

void fn_10317251(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    ;
    switch (pnx_entry)
    {
    case 0x10317258u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10317258;
    case 0x1031725fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1031725f;
    default: break;
    }
E_10317251:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10321d5cu)(0xau);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10317258:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x103185ecu)(0x16u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_1031725f:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x103158ffu)(3u);
    XI_TRAP(0x10317263u, "no way on");
}
