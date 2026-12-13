/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100613d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_GetCaster_b_100613d0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"

uint32_t CMoSchedularTask_Interpret_step_GetCaster_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100613ecu: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100613ec;
    case 0x10061421u: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10061421;
    case 0x10061428u: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10061428;
    default: break;
    }
E_100613d0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

    CMoSchedularTask_do_ctor_P12YmParentTask((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, arg1, arg1, &pnx_callee_edx);
    t1 = in_edx;
    edx = t1;
E_100613ec:
    xi_stf32(self + (128), (float)((float)(double)(int32_t)arg3));
    xi_st32(self + (0), (uint32_t)(0x1032bd30u));
    xi_st32(self + (52), (uint32_t)(0x1032bd14u));
    xi_stf32(self + (124), (float)((float)(double)(int64_t)cow_i64(arg4, 0u)));
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t2 = ((uint32_t (*)(void))(uintptr_t)0x10061370u)();
    eax = t2;
E_10061421:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56))))(eax);
    eax = t3;
E_10061428:
    xi_stf32(self + (120), (float)((float)(double)(int64_t)cow_i64(eax, 0u)));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
