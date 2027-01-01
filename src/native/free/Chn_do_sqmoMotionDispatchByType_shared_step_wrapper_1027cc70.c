/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_1027cc70.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step_10285830.h"

void Chn_do_sqmoMotionDispatchByType_shared_step_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_eax = param_3;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, param_3));
    *out_edx = param_2;
    t1 = xi_ld32(XI_PTR(unsigned char *, param_3));
    t2 = Chn_do_sqmoMotionDispatchByType_shared_step_wrapper_shared_step(0u, (*out_eax), (pnx_sp0_src - 0xcu), param_2, 0u, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = param_1;
    *out_edx = edx;
    t5 = Chn_do_sqmoMotionDispatchByType_shared_step(XI_CAST(uint32_t *, param_1), eax, (*out_eax), reg_esi, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
