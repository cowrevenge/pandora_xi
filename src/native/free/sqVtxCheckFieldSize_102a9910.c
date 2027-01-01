/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxCheckFieldSize_102a9910.h"
#include "sqVtxAllocateField_102a99a0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqVtxCheckFieldSize(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u)) == 0u) goto L_102a9966;
    if (arg3 == 0u) goto L_102a9966;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u));
        goto L_102a996b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp)); pnx_callee_eax = reg_eax; (sqVtxAllocateField(arg1, arg2, arg4, reg_edi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
L_102a9942: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u)) * arg4 * 4u;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x54u));
    esi = arg3;
    edi = t5;
    ecx = t4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 + 0x48u), (uint8_t)(0u));
L_102a9966: ;
    return reg_eax;
L_102a996b: ;
    if (eax == arg4) goto L_102a9942;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be750u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 4u + 0x18u));
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4)); sq_debug_printf(0x103be8c0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    return reg_eax;
}
