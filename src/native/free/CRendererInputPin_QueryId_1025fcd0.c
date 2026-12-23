/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fcd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_QueryId_1025fcd0.h"
#include "wide_string_copy_10266090.h"

uint32_t CRendererInputPin_QueryId(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1025fcd9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025fcd9;
    case 0x1025fce2u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025fce2;
    case 0x1025fcf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025fcf0;
    case 0x1025fcf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025fcf9;
    default: break;
    }
E_1025fcd0:
    if (arg2 != 0u) goto L_1025fce2;
E_1025fcd9:
    *out_esi = in_esi;
    return 0x80004003u;
L_1025fce2: ;
E_1025fce2:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294acu)), 0x10u, 0u, 0u, 0u, 1u, 8u);   /* ole32.dll!CoTaskMemAlloc */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1025fcf9;
    }
    edx = t3;
E_1025fcf0:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x8007000eu;
L_1025fcf9: ;
E_1025fcf9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    wide_string_copy(XI_CAST(unsigned char *, ecx), eax, 0x10385e28u);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return 0u;
    return eax;
}
