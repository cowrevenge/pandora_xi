/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a20a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDispListDestroy_102a20a0.h"
#include "sqMemFree_10276110.h"
#include "sqshDispListDestroy_inner_step_102a20d0.h"

void sqshDispListDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102a20adu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a20ad;
    case 0x102a20bcu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a20bc;
    default: break;
    }
E_102a20a0:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((sqshDispListDestroy_inner_step((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, t1), in_eax), 0u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_102a20ad:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));

    t4 = sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103bd498u, 0x57u, 0u, eax, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_102a20bc:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
