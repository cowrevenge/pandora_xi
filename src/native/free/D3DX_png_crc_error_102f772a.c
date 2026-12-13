/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f772a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_crc_error_102f772a.h"
#include "D3DX_png_get_uint_32_102f76da.h"

uint32_t D3DX_png_crc_error(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (268)) & 0x20u) == 0u) goto L_102f774e;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u) != 0x300u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u;
        edi = 1u;
        goto L_102f7756;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u;
L_102f7754: ;
    edi = 0u;
L_102f7756: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102f1f8fu)(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (4)), 4u);
    t1 = in_ecx;
    t2 = machine_edx;
    if (edi == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
        t4 = machine_edx;
        t5 = t3 != xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
        eax = t5;
        edx = t4;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102f774e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (93)) & 8u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edi = 1u;
        goto L_102f7756;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_102f7754;
    return eax;
}
