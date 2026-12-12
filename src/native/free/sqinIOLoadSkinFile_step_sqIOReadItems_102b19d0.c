/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b19d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadSkinFile_step_sqIOReadItems_102b19d0.h"

void sqinIOLoadSkinFile_step_sqIOReadItems(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b19e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b19e7;
    case 0x102b19f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b19f3;
    case 0x102b1a03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_102b1a03;
    case 0x102b1a0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102b1a0b;
    case 0x102b1a16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; goto E_102b1a16;
    default: break;
    }
E_102b19d0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), 1u, 0x50u, t1);
    t2 = in_ecx;
    t3 = machine_edx;
    ecx = t2;
    edx = t3;
    esi = t1;
E_102b19e7:
    if ((int32_t)arg_0xc > 1) goto L_102b1a0b;
    eax = arg_0xc;
E_102b19f3:
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102b1a20u)(t4, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)));
E_102b1a03:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return;
L_102b1a0b: ;
E_102b1a0b:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102b2030u)(t5, esi);
E_102b1a16:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    return;
}
