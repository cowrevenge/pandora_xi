/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_fn_101a2440_101a2440.h"
#include "TextInputFiles_FillDefaultNames_101a2a10.h"
#include "macro_format_default_name_101a2980.h"

void FsMacroContainer_fn_101a2440(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u) goto L_101a2451;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    TextInputFiles_FillDefaultNames(arg2, arg1, esi, pnx_esp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_101a2451: ;
    eax = arg1;
    edx = in_edx;
    esi = 0x14u;
L_101a245c: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (macro_format_default_name(0u, XI_CAST(unsigned char *, arg2), esi, 0x103d3c84u, in_ebp, esi, esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    if ((int32_t)(esi + 1u) < 40)
    {
        eax = t1;
        edx = t2;
        esi = esi + 1u;
        goto L_101a245c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return;
}
