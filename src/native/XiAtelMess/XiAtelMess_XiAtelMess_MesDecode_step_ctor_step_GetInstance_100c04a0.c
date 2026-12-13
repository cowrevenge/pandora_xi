/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c04a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance_100c04a0.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetInstance(struct XiAtelMess *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg2 != 0u) goto L_100c04bd;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return arg2 & 0xffffff00u;
L_100c04bd: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10153ff0u)();
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t3 = TargetMenu_IndexOf_wrapper(0u, XI_CAST(unsigned char *, t1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u), eax, t1, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        goto L_100c04ea;
    }
    eax = t3;
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x754);
    t4 = ((uint32_t)(uintptr_t)self->field_0x754);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))))((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x754u));
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_100c04ea: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
