/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031474c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031474c_1031474c.h"
#include "free_isctype_10315180_10315180.h"

uint32_t fn_1031474c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    case 0x10314755u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10314755;
    case 0x10314760u: eax = machine_eax; edx = machine_edx; goto E_10314760;
    case 0x10314763u: eax = machine_eax; in_edx = machine_edx; goto E_10314763;
    default: break;
    }
E_1031474c:
    t1 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t1 <= 1) goto L_10314763;
E_10314755:
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = (uint32_t)(uintptr_t)(free_isctype_10315180((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 1u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, edx, 0u, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_10314760:
    *out_edx = edx;
    return eax;
L_10314763: ;
E_10314763:
    return xi_ld8(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 1u;
    return eax;
}
