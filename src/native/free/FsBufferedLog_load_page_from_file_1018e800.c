/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage_InitPage_1018e0a0.h"
#include "FsLogPage_load_1018e1d0.h"
#include "chat_log_make_filename_1018e170.h"

uint32_t FsBufferedLog_load_page_from_file(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x118u;
uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u)) != 0u) goto L_1018e87e;
    t1 = xi_divu(arg1 + xi_ld32(self + (88)), 0x14u);
    t2 = xi_modu(arg1 + xi_ld32(self + (88)), 0x14u);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t2));
    t3 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ecx = 0x14u;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x11cu);
    *out_eax = chat_log_make_filename(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t2, t2, edx, 0u, (pnx_sp0_src - 0x118u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0xe0u));
    pnx_esp = pnx_sp0_src - 0x108u;
    t6 = Allocator_Generic(0xe0u, (pnx_sp0_src - 0x11cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        t8 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t8));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10cu;
        t9 = (FsLogPage_InitPage(XI_CAST(uint32_t *, eax), t8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        eax = t9;
    }
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(eax));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x108u;
    t10 = FsLogPage_load(0u, XI_CAST(unsigned char *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_df, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    t12 = ((int32_t)t10 >= 0) * 2u - 1u;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_edx = t11;
    return t12;
L_1018e87e: ;
    return 1u;
    return eax;
}
