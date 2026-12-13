/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndMessage_load_knock_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (520)) == arg1 * 8u + arg2 + 0x159eu)
    {
        eax = xi_ld32(self + (520));
        goto L_101feff5;
    }
    eax = xi_ld32(self + (520));
    t1 = arg1 * 8u + arg2 + 0x159eu;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t2), t1, eax, t2, edx, in_esi, edx, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = machine_edx;
    if (xi_ld32(self + (516)) == t3)
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
        if (xi_ld32(self + (512)) != 0u)
        {
            eax = xi_ld32(self + (512));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            operator_delete(eax, in_eax);
            t6 = in_ecx;
            t7 = machine_edx;
            xi_st32(self + (512), (uint32_t)(0u));
            ecx = t6;
            edx = t7;
        }
    }
    t8 = xi_ld32(self + (512));
    xi_st32(self + (516), (uint32_t)(ebx));
    if (t8 == 0u)
    {
        eax = t8;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t9 = Allocator_Generic(ebx, in_eax, edx, &pnx_callee_edx);
        xi_st32(self + (512), (uint32_t)(t9));
    }
    t10 = xi_ld32(self + (516));
    t11 = xi_ld32(self + (512));
    *out_ebx = ebx;
    *out_eax = t11;
    *out_edx = t10;
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t13 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t12), edi, t11, t10, 0u, eax, t12, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t14 = in_ecx;
    t15 = machine_edx;
    if ((int32_t)t13 >= 0)
    {
        eax = t13;
        goto L_101fefef;
    }
    ecx = t14;
    edx = t15;
    if (xi_ld32(self + (512)) == 0u)
    {
        eax = xi_ld32(self + (512));
    }
    else
    {
        eax = xi_ld32(self + (512));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t16 = operator_delete(eax, in_eax);
        xi_st32(self + (512), (uint32_t)(0u));
        eax = t16;
    }
    xi_st32(self + (516), (uint32_t)(0u));
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_101fefef: ;
    xi_st32(self + (520), (uint32_t)(edi));
L_101feff5: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
