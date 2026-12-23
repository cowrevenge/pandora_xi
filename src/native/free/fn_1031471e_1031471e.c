/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031471e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031471e_1031471e.h"
#include "free_isctype_10315180_10315180.h"

uint32_t fn_1031471e(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1) goto L_10314738;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(free_isctype_10315180((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0x103u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10314738: ;
    return xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x103u;
    return 0u;
}
