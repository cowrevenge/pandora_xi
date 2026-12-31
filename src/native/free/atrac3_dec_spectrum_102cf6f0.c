/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_spectrum_102cf6f0.h"
#include "atrac3_dec_peek_bits_102cf280.h"
#include "atrac3_dec_get_bit_102cf4a0.h"
#include "atrac3_dec_read_mantissas_102cf4d0.h"

uint32_t atrac3_dec_spectrum(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = atrac3_dec_get_bit(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = 0x10344370u + t2 * 0x40u;
    arg_0x4 = (uint32_t)(t5);
    eax = t5;
    ecx = t3;
    edx = t4;
    ebx = 0u;
    esi = t1;
    edi = 0u;
L_102cf711: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = pnx_gcall_at(pnx_esp, 0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 3u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + t7), (uint32_t)(t6 - 1u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)))) < 0)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        ebx = ebx + 6u;
    }
    if ((int32_t)(edi + 1u) < (int32_t)arg3)
    {
        eax = arg2;
        ecx = arg3;
        edi = edi + 1u;
        goto L_102cf711;
    }
    t8 = ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t8));
    ebx = 0u;
    edi = t9;
L_102cf749: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)))) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        ebp = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg2) + (8))));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = (atrac3_dec_peek_bits(t10, edi, 0xau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t12 = arg4 + xi_ld32(XI_PTR(unsigned char *, 0x10344a34u + ebx * 4u)) * 4u;
        t13 = arg4 + xi_ld32(XI_PTR(unsigned char *, 0x10344a30u + ebx * 4u)) * 4u;
        t14 = xi_ld32(XI_PTR(unsigned char *, 0x103cc308u + t11 * 4u));
        t15 = arg_0x4;
        pnx_esp = pnx_sp0_src - 0x8u;
        (atrac3_dec_read_mantissas(t13, t12, esi, edi, esi, t13, t15, ebp, t14, pnx_callee_st, &pnx_callee_top, 0u, out_eax), (*out_eax));
        edi = edi + 6u;
    }
    if ((int32_t)(ebx + 1u) < (int32_t)arg3)
    {
        ebx = ebx + 1u;
        goto L_102cf749;
    }
    ebx = ebx + 1u;
    return xi_ld32(XI_PTR(unsigned char *, 0x10344a30u + ebx * 4u));
    return eax;
}
