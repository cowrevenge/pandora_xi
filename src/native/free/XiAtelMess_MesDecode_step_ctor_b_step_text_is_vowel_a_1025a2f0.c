/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a_1025a2f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "ptr_is_null_wrapper_1025a200.h"
#include "text_is_vowel_102589b0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_text_is_vowel_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)arg3 >= 0)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = arg3;
    }
    else
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), arg2, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1025a364;
    }
    edx = t5;
    esi = t4;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceccu));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(edi));
    *out_eax = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x14u), arg2, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ced0u));
    (ptr_is_null_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, eax, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_1025a364: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    (ptr_is_null_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, eax, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
