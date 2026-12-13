/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_log_make_filename_1018e170.h"
#include "fn_10312031_10312031.h"

void chat_log_make_filename(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (arg_0x8 != 0u)
    {
        eax = arg_0x8;
        goto L_1018e185;
    }
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(0x10377c98u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, in_ebp, (uint32_t)(uintptr_t)(self), in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1018e185: ;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312031(arg1, XI_CAST(unsigned char *, 0x10377c8cu), eax, arg3, eax, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t1 = machine_edx;
    *out_edx = t1;
    return;
}
