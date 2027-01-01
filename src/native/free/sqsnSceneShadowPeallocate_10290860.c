/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneShadowPeallocate_10290860.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnSceneShadowPeallocate(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if ((int32_t)param_3 <= 0) goto L_102908b1;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x40u));
    esi = param_2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x40u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        goto L_102908a4;
    }
    *out_eax = param_3;
    { pnx_callee_eax = (*out_eax); t1 = sqMemPoolAlloc(0u, 0x84eu, 1u, param_3 * 4u, 0x103ba694u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    reg_esi = in_esi;
    return;
L_102908a4: ;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); sq_debug_printf(0x103bab70u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
L_102908b1: ;
    reg_esi = in_esi;
    return;
}
