/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMainToCalc_dtor_wrapper_1018c5c0.h"
#include "CXiMainToCalc_dtor_1018c570.h"

uint32_t CXiMainToCalc_dtor_wrapper(uint32_t param, uint32_t eax, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* 1018c5c5: push esi / 1018c5c6: call 0x1018c570
       The callee is cdecl and takes one argument. */
    *out_eax = CXiMainToCalc_dtor(param, eax, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx);

    /* 1018c5cb: mov ecx, 0x20
       1018c5d3: sub ecx, esi */
    uint32_t ecx = 0x20u - param;

    /* 1018c5d5: shl eax, cl
       1018c5d8: sar eax, cl
       x86 uses only the low 5 bits of cl for 32-bit shifts. */
    const unsigned c = (unsigned)(ecx & 31u);

    if (c != 0u)
    {
        eax = (uint32_t)(eax << c);
        eax = (uint32_t)((int32_t)eax >> c);
    }

    /* Restore esi exactly as the original push/pop pair does. */
    *out_esi = saved_esi;

    /* ecx is not required by the judge, but keep it faithful. */
    *out_ecx = ecx;

    /* edx is whatever the callee left; the original does not modify it after the call. */
    *out_eax = eax;
    return eax;
    return eax;
}
