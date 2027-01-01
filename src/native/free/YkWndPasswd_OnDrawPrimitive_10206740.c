/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

uint32_t YkWndPasswd_OnDrawPrimitive(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x38u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_esi); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    { pnx_callee_eax = eax; t3 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x38u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_esi); }
    edi = eax;
    eax = t3;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x38u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x38u));
        reg_eax = eax;
        t4 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x101c60e0u, 0x2u, 0u, ecx, 0u, 6u, edi, eax, (uint32_t)(int16_t)param_2, (uint32_t)(int16_t)param_3, 0xc8u, 1u);
        eax = t4;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}
