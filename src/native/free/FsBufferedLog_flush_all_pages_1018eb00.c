/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018eb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#include "CTkMsgWinData_fn_10127f00_10127f00.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "FsLogPage_InitPage_1018e0a0.h"
#include "fsDrawString_1018e6f0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsBufferedLog_flush_all_pages(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, edi), in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_eax = operator_delete(edi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t5;
        edx = t6;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = Allocator_Generic(0xe0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        edx = t8;
        eax = 0u;
    }
    else
    {
        eax = t7;
        edx = t8;
        t9 = xi_ld32(self + (20));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = (FsLogPage_InitPage(XI_CAST(uint32_t *, eax), t9, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    xi_st32(self + (4), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = FsLogPage_AllocBuffer(XI_CAST(unsigned char *, eax), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u)
    {
        ecx = xi_ld32(self + (12));
        edx = t13;
    }
    else
    {
        eax = t12;
        ecx = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t15;
        edx = t16;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    t17 = Allocator_Generic(0x64u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        edx = t18;
        eax = 0u;
    }
    else
    {
        eax = t17;
        edx = t18;
        t19 = xi_ld32(self + (20));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t20 = (fsDrawString(eax, t19, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    xi_st32(self + (12), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = (CTkMsgWinData_CTkMsgWinData_reinit_lines(XI_CAST(struct CTkMsgWinData *, ecx), edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057815cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057815cu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t24 = (CTkMsgWinData_CTkMsgWinData_reinit_lines(XI_CAST(struct CTkMsgWinData *, ecx), edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578160u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578160u));
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = (CTkMsgWinData_fn_10127f00(XI_CAST(struct CTkMsgWinData *, ecx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    }
    return 1u;
    return eax;
}
