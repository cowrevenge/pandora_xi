/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ca10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

uint32_t Chn_do_sqmoMotionDispatchByType_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t1 = (uint32_t)(uintptr_t)(param_1);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x70u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x70u), (uint32_t)(0u));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    t3 = sqskBone_do_SetIdentity_a_wrapper(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    eax = t3;
    esi = t1;
    edi = t2;
    xi_st32(XI_PTR(unsigned char *, esi + 0x70u), (uint32_t)(edi));
    reg_esi = xi_ld32(pnx_sp0 + (-4));
    reg_edi = xi_ld32(pnx_sp0 + (-8));
    return eax;
}
