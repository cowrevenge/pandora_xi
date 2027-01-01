/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcb9d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_default_warning_102bcb9d.h"
#include "fn_10314d95_10314d95.h"

void png_default_warning(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg2)) != 0x23u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102bcbf3;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    eax = 0u;
    ecx = arg2;
    edx = in_edx;
L_102bcbb6: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    t2 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - arg2 - 0x14u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t2 == 0x20u)
    {
        edx = (edx & 0xffffff00u) | t1;
        goto L_102bcbc8;
    }
    edx = (edx & 0xffffff00u) | t1;
    if ((int32_t)(eax + 1u) < 15)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_102bcbb6;
    }
    eax = eax + 1u;
    ecx = ecx + 1u;
L_102bcbc8: ;
    if ((int32_t)eax <= 1) goto L_102bcbf3;
    if ((int32_t)eax >= 15) goto L_102bcbf3;
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x15u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c7bf4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103d03e0u));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + eax)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, 0x103c7bf4u, reg_ebx, (*out_edi), edx, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t3 = (*out_edx);
    edx = t3;
L_102bcc06: ;
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102bcbf3: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c7be0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103d03e0u));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, 0x103c7be0u, reg_ebx, (*out_edi), edx, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_edx);
    edx = t4;
    goto L_102bcc06;
    return;
}
