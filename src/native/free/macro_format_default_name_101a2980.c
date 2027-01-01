/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_format_default_name_101a2980.h"
#include "StringPageDestroyAll_10152f20.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"

void macro_format_default_name(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x101a2988u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_101a2988;
    case 0x101a298du: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_101a298d;
    case 0x101a2997u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a2997;
    case 0x101a29c8u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a29c8;
    case 0x101a29e8u: in_esi = machine_esi; goto E_101a29e8;
    default: break;
    }
E_101a2980:
    if ((int32_t)arg1 < 0) goto L_101a29e8;
E_101a2988:
    if ((int32_t)arg1 >= 40) goto L_101a29e8;
E_101a298d:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0u) goto L_101a29c8;
E_101a2997:
    *out_eax = arg1 + 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1 << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6cu, 0u, pnx_esp, 0xau, 0x6cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (uint32_t)(uintptr_t)(arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x1dc6u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t4, t1, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st8(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x1dd5u), (uint8_t)(0u));
    *out_esi = in_esi;
    return;
L_101a29c8: ;
E_101a29c8:
    t5 = (uint32_t)(uintptr_t)(arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x1dc6u);
    pnx_esp = pnx_sp0_src - 0x4u;
    fn_10312090(t5, arg2, 0xfu, arg1 << 4u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x1dd5u), (uint8_t)(0u));
L_101a29e8: ;
E_101a29e8:
    *out_esi = in_esi;
    return;
}
