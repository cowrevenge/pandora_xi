/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325c9d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x64toa_10325c9d.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"

void x64toa(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0xc, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x14 == 0u)
    {
        esi = arg_0xc;
        ebx = arg1;
        edi = arg2;
    }
    else
    {
        esi = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x2du));
        ebx = -arg1;
        esi = esi + 1u;
        edi = -(arg2 + (arg1 != 0u));
    }
    arg_0xc = (uint32_t)(esi);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_10325cc8: ;
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = free_aullrem_103168f0(ebx, edi, arg4, 0u, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    arg_0x14 = (uint32_t)(t1);
    *out_eax = 0u;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = free_aulldiv_10316970(ebx, edi, arg4, 0u, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if (arg_0x14 <= 9u)
    {
        eax = arg_0x14;
        ecx = t5;
        edx = t6;
        ebx = t4;
        edi = t6;
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x30u);
    }
    else
    {
        eax = arg_0x14;
        ecx = t5;
        edx = t6;
        ebx = t4;
        edi = t6;
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x57u);
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    if (edi != 0u)
    {
        esi = esi + 1u;
        goto L_10325cc8;
    }
    esi = esi + 1u;
    if (0u) goto L_10325d04;
    if (ebx != 0u) goto L_10325cc8;
L_10325d04: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    esi = esi - 1u;
L_10325d08: ;
    t7 = arg_0xc;
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t9));
    xi_st8(XI_PTR(unsigned char *, t7) + (0), (uint8_t)((uint8_t)t8));
    arg_0xc = (uint32_t)(t7 + 1u);
    if (t7 + 1u < esi - 1u)
    {
        ecx = (ecx & 0xffffff00u) | t8;
        edx = (edx & 0xffffff00u) | t9;
        esi = esi - 1u;
        goto L_10325d08;
    }
    return;
}
