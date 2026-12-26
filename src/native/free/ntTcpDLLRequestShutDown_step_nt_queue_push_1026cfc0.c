/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLLRequestShutDown_step_nt_queue_push(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t r = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
const unsigned char *buf = pnx_sp0 - (20);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xCCCCCCCCu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xCCCCCCCCu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    r = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((ntTcpClient_do_perror_fragment(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4034u), (uint32_t)(uintptr_t)(buf), 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u)));
    if ((int32_t)r >= 0)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(5u));

        pnx_esp = pnx_sp0_src - 0x14u;
        (nt_queue_push(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x2cu), (uint32_t)(uintptr_t)(buf), 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    }

    pnx_esp = pnx_sp0_src - 0x14u;
    (perror_fragment(0u), 0u);
}
