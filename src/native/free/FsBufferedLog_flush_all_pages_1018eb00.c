/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018eb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "FsLogPage_InitPage_1018e0a0.h"
#include "fsDrawString_1018e6f0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsBufferedLog_flush_all_pages(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, edi), eax, in_ebx, edi, edi, edx, in_esi, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        operator_delete(edi, machine_eax);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t5;
        edx = t6;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t7 = Allocator_Generic(0xe0u, machine_eax, edx, &pnx_callee_edx);
    t8 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t10 = (FsLogPage_InitPage(XI_CAST(uint32_t *, eax), t9), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
    xi_st32(self + (4), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t12 = FsLogPage_AllocBuffer(XI_CAST(unsigned char *, eax), eax, eax, edx, edx, &pnx_callee_edx);
    t13 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t15;
        edx = t16;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t17 = Allocator_Generic(0x64u, machine_eax, edx, &pnx_callee_edx);
    t18 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t20 = (fsDrawString(eax, t19, &pnx_callee_eax), 0u);
        t21 = machine_edx;
        eax = t20;
        edx = t21;
    }
    xi_st32(self + (12), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t22 = pnx_gcall(0x101271c0u, 0x0u, 0u, 0u, 0u, 0u);
        t23 = machine_edx;
        eax = t22;
        edx = t23;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057815cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057815cu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t24 = pnx_gcall(0x101271c0u, 0x0u, 0u, 0u, 0u, 0u);
        t25 = machine_edx;
        eax = t24;
        edx = t25;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578160u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578160u));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall(0x10127f00u, 0x0u, 0u, 0u, 0u, 0u);
    }
    return 1u;
    return eax;
}
