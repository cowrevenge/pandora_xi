/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed575.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_read_header_102ed575.h"
#include "D3DX_jpeg_abort_102f68ed.h"
#include "D3DX_jpeg_consume_input_102ed3c4.h"

uint32_t D3DX_jpeg_read_header(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xc8u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        if (eax == 0xc9u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            *out_edx = in_edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
            t4 = machine_edx;
            eax = t3;
            ecx = arg1;
            edx = t4;
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = D3DX_jpeg_consume_input(XI_CAST(unsigned char *, ecx), arg1, ecx, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t6 = machine_edx;
    if (t5 == 1u)
    {
        edx = t6;
        goto L_102ed5d3;
    }
    eax = t5;
    ecx = t5 - 1u;
    edx = t6;
    if (ecx != 1u) goto L_102ed5d6;
    ecx = ecx - 1u;
    if ((uint8_t)arg2 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x32u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        t9 = machine_edx;
        eax = t8;
        ecx = arg1;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (D3DX_jpeg_abort(0u, XI_CAST(unsigned char *, ecx), arg1, in_eax, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return 2u;
L_102ed5d3: ;
    eax = 1u;
L_102ed5d6: ;
    *out_edx = edx;
    return eax;
    return eax;
}
