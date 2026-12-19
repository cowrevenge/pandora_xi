/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031489d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isspace_ispunct_group_native_1031489d.h"
#include "free_isctype_10315180_10315180.h"

uint32_t isspace_ispunct_group_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x103148a6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_103148a6;
    case 0x103148b4u: eax = (*out_eax); edx = (*out_edx); goto E_103148b4;
    case 0x103148b7u: eax = (*out_eax); in_edx = (*out_edx); goto E_103148b7;
    default: break;
    }
E_1031489d:
    t1 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t1 <= 1) goto L_103148b7;
E_103148a6:
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = (uint32_t)(uintptr_t)(free_isctype_10315180((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0x117u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, edx, 0u, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_103148b4:
    *out_edx = edx;
    return eax;
L_103148b7: ;
E_103148b7:
    return xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x117u;
    return eax;
}
