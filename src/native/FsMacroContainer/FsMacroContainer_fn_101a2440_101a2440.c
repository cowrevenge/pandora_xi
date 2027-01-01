/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_fn_101a2440_101a2440.h"
#include "TextInputFiles_FillDefaultNames_101a2a10.h"
#include "macro_format_default_name_101a2980.h"

void FsMacroContainer_fn_101a2440(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (arg1 != 0u) goto L_101a2451;
    { pnx_callee_ebx = reg_ebx; *out_edx = in_edx; { TextInputFiles_FillDefaultNames(arg2, arg1, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi); *out_eax = 0u; return; } }
L_101a2451: ;
    eax = arg1;
    edx = in_edx;
    esi = 0x14u;
L_101a245c: ;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (macro_format_default_name(0u, XI_CAST(unsigned char *, arg2), esi, 0x103d3c84u, reg_ebp, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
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
    { *out_eax = eax; return; }
}
