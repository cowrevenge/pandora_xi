/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"

uint32_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028c0acu: eax = in_eax; ecx = in_ecx; goto E_1028c0ac;
    case 0x1028c0bdu: eax = in_eax; ecx = in_ecx; goto E_1028c0bd;
    default: break;
    }
E_1028c090:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x10277980u)((uint32_t)(uintptr_t)(self)));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    *out_ecx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a1d80u)(t1, arg1);
    t4 = in_ecx;
    if ((uint8_t)t3 != 0u) goto L_1028c0bd;
    eax = t3;
    ecx = t4;
E_1028c0ac:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10285760u)((uint32_t)(uintptr_t)(pnx_sp0 + (-4)));
    return 0u;
L_1028c0bd: ;
E_1028c0bd:
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (168)) | 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (168), (uint32_t)(t5));
    return xi_ld32(pnx_sp0 + (-4));
    return eax;
}
