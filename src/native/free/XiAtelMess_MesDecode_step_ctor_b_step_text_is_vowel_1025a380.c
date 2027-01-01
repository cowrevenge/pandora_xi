/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_1025a380.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "ptr_is_null_wrapper_1025a200.h"
#include "text_is_vowel_102589b0.h"

uint32_t XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x1025a394u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a394;
    case 0x1025a3e4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025a3e4;
    default: break;
    }

    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp)); pnx_callee_eax = reg_eax; *out_edx = in_edx; t1 = Allocator_Generic(0x24u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1025a3e4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    E_1025a394: ;
    *out_edx = edx;
    t4 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), arg1, (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1033ceccu));
    xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x10u), (uint32_t)(t4));
    *out_edx = t5;
    t6 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x14u), arg1, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1033ced0u));
    ptr_is_null_wrapper(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, reg_eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x10u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
L_1025a3e4: ;
    E_1025a3e4: ;
    ptr_is_null_wrapper(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x10u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}
