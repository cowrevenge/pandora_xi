/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_fn_101a2440_101a2440.h"
#include "macro_format_default_name_101a2980.h"

void FsMacroContainer_fn_101a2440(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u) goto L_101a2451;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101a2a10u)(arg1, arg2, in_edx); return;
L_101a2451: ;
    eax = arg1;
    edx = in_edx;
    esi = 0x14u;
L_101a245c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (macro_format_default_name(0u, XI_CAST(unsigned char *, arg2), esi, 0x103d3c84u, arg2, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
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
