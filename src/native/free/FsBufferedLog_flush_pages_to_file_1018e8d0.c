/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage_save_1018e310.h"
#include "chat_log_make_filename_1018e170.h"
#include "operator_delete_10311bf0.h"

uint32_t FsBufferedLog_flush_pages_to_file(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x124u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    if (xi_ld8(self + (84)) >= 0x14u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (84)));
        goto L_1018e92c;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (84)));
    t1 = xi_divu((uint8_t)ecx + xi_ld32(self + (88)), 0x14u);
    t2 = xi_modu((uint8_t)ecx + xi_ld32(self + (88)), 0x14u);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t2));
    t3 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x128u);
    t4 = (chat_log_make_filename(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t3, t2, (*out_edx), in_esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = t5;
    t6 = FsLogPage_save(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_df, in_ebp, ebx, in_edi, (*out_edx), in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st8(self + (84), (uint8_t)((uint8_t)(xi_ld8(self + (84)) + 1u)));
    *out_edx = t7;
    return 0u;
L_1018e92c: ;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ebx = xi_ld32(self + (4));
        *out_eax = in_eax;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x104u;
        t8 = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, ebx), ebx, in_edi, (*out_edx), in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-272), (uint32_t)(ebx));
        *out_ecx = t9;
        t11 = operator_delete(ebx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t12 = (*out_ecx);
        eax = t11;
        ecx = t12;
    }
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x4cu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    pnx_esp = pnx_sp0_src - 0x10cu;
    pnx_gcall_at(pnx_esp, 0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)), 0x4cu, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
    t13 = xi_ld32(self + (88)) + 1u;
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st32(self + (88), (uint32_t)(t13));
    t14 = xi_divu(t13 + 0x13u, 0x14u);
    t15 = xi_modu(t13 + 0x13u, 0x14u);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t15));
    t16 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x104u;
    t17 = (chat_log_make_filename(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t16, t15, (*out_edx), in_esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t16, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x118u;
    FsLogPage_save(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_df, in_ebp, ebx, in_edi, (*out_edx), in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    *out_edx = t19;
    return 0x32u;
    return eax;
}
