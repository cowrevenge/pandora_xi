/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"
#include "sqMemFree_10276110.h"

uint32_t sqopOpcodeDestroy_in_file_sqgxDlist(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 8u)), 0x12u, 0u, t1, 0u, 1u, eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t4 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    ebx = 2u;
    esi = arg1 + 8u;
L_1029b988: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t7 + 8u)), 0x12u, 0u, t7, 0u, 1u, eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1029b988;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t10 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t13 + 8u)), 0x12u, 0u, t13, 0u, 1u, eax);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
        t16 = xi_ld32(XI_PTR(unsigned char *, eax));
        pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t16 + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
        reg_eax = eax;
        *out_edx = edx;
        t19 = xi_ld32(XI_PTR(unsigned char *, eax));
        t20 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t19 + 8u)), 0x12u, 0u, t19, 0u, 1u, eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    reg_eax = eax;
    t23 = sqMemFree(arg1, 0x103bc70cu, 0x91u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    eax = t23;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}
