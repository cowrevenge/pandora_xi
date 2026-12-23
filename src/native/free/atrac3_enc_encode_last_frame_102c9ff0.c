/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_encode_last_frame_102c9ff0.h"
#include "atrac3_enc_encode_frame_impl_102c9e90.h"

uint32_t atrac3_enc_encode_last_frame(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102ca009u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ca009;
    case 0x102ca010u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ca010;
    case 0x102ca017u: eax = (*out_eax); edx = (*out_edx); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ca017;
    case 0x102ca01du: eax = (*out_eax); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ca01d;
    case 0x102ca031u: eax = (*out_eax); zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ca031;
    default: break;
    }
E_102c9ff0:
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    *out_eax = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = atrac3_enc_encode_frame_impl(arg1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102ca009:
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        goto L_102ca017;
    }
E_102ca010:
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x80000005u;
L_102ca017: ;
E_102ca017:
    if (!zf) goto L_102ca031;
E_102ca01d:
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = arg3;
    return 0u;
L_102ca031: ;
E_102ca031:
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    *out_esi = in_esi;
    *out_edx = arg3;
    return 0u;
    return eax;
}
