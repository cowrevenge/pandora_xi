/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103213a6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FrameUnwindFilter_103213a6.h"
#include "fn_1032181c_1032181c.h"

uint32_t FrameUnwindFilter(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x103213b4u: eax = in_eax; goto E_103213b4;
    case 0x103213b7u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_103213b7;
    default: break;
    }
E_103213a6:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0)) == 0xe06d7363u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_103213b7;
    }
E_103213b4:
    return 0u;
L_103213b7: ;
E_103213b7:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return (uint32_t)(uintptr_t)((fn_1032181c(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_fs_base, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), *out_eax));
    return eax;
}
