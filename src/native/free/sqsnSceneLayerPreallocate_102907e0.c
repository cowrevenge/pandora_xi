/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102907e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneLayerPreallocate_102907e0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnSceneLayerPreallocate(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)param_3 <= 0) goto L_1029084f;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x48u));
    edi = param_2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x48u));
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x28u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x28u));
        goto L_10290842;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x28u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = param_3 * 0x90u;
    { pnx_callee_eax = (*out_eax); t1 = sqMemPoolAlloc(0u, 0x82fu, 1u, param_3 * 0x90u, 0x103ba694u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, edi + 0x28u), (uint32_t)(eax));
    *out_eax = param_3 * 4u;
    { pnx_callee_eax = (*out_eax); t4 = sqMemPoolAlloc(0u, 0x831u, 1u, param_3 * 4u, 0x103ba694u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t4;
    xi_st32(XI_PTR(unsigned char *, edi + 0x24u), (uint32_t)(eax));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_10290842: ;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); sq_debug_printf(0x103bab28u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
L_1029084f: ;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
