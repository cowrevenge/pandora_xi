/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101201c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_ctor_wrapper_shared_step_101201c0.h"
#include "CTkObList_RemoveAll_101265d0.h"

void CTkObList_ctor_wrapper_shared_step(uint32_t param_1, uint32_t esi, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t v_esi;

    eax = param_1 + 0x24u;
    v_esi = 2u;
L_101201cb: ;
    xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0xffffffffu));
    if (v_esi != 1u)
    {
        eax = eax + 4u;
        v_esi = v_esi - 1u;
        goto L_101201cb;
    }
    eax = eax + 4u;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)(0u));
    *out_edx = 0u;
    { pnx_callee_eax = eax; pnx_callee_ebx = reg_ebx; pnx_callee_edi = reg_edi; *out_edx = 0u; reg_eax = (CTkObList_RemoveAll(XI_CAST(uint32_t *, param_1), (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    return;
}
