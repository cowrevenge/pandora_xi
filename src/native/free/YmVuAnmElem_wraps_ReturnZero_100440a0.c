/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100440a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuAnmElem_wraps_ReturnZero_100440a0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t YmVuAnmElem_wraps_ReturnZero(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x100440a7u: eax = in_eax; ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100440a7;
    case 0x100440dbu: eax = in_eax; ecx = (*out_ecx); goto E_100440db;
    default: break;
    }
E_100440a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_100440a7:
    t3 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 0xcu), (uint32_t)((uint32_t)(uintptr_t)(t3)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 0x20u));
    t5 = t4 * (uint32_t)(uintptr_t)(arg_0x8);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4 * (uint32_t)(uintptr_t)(t3)));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ecx + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t4 * t3), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))), 0x1000u);
E_100440db:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return arg_0x4;
    return eax;
}
