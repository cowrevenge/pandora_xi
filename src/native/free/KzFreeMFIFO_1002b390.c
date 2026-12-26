/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFreeMFIFO_1002b390.h"
#include "KzObject_SetPos_10028230.h"
#include "Skel_get_first_entry_data_10035290.h"

void KzFreeMFIFO(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002b39eu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1002b39e;
    case 0x1002b3dau: eax = in_eax; goto E_1002b3da;
    default: break;
    }
E_1002b390:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (Skel_get_first_entry_data((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    eax = t1;
E_1002b39e:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x12u + eax + 6u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x12u + eax + 0xau));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0x12u + eax + 0xeu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (KzObject_SetPos(XI_CAST(unsigned char *, xi_ld32(self + (20)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1 * 0x12u + eax)) * 0x40u), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
E_1002b3da:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return;
}
