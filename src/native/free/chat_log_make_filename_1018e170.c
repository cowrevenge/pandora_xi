/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_log_make_filename_1018e170.h"
#include "fn_10312031_10312031.h"

void chat_log_make_filename(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (arg_0x8 != 0u)
    {
        eax = arg_0x8;
        goto L_1018e185;
    }
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(0x10377c98u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, in_ebp, in_edx, in_esi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1018e185: ;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x10377c8cu, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    *out_edx = t1;
    return;
}
