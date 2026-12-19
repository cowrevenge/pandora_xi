/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed3c4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_consume_input_102ed3c4.h"
#include "D3DX_default_decompress_parms_102ed251.h"

uint32_t D3DX_jpeg_consume_input(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xc8u) goto L_102ed422;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    if (eax == 0xc9u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102ed43c;
    }
    if (eax == 0xcau)
    {
        edx = in_edx;
        edi = 1u;
    }
    else
    {
        zf = eax == 0xcau;
        sf = (int32_t)(eax - 0xcau) < 0;
        of = ((eax ^ 0xcau) & (eax ^ eax - 0xcau)) >> 0x1fu;
        if (zf || sf != of) goto L_102ed404;
        if ((int32_t)eax <= 208) goto L_102ed3f6;
        if (eax != 0xd2u) goto L_102ed404;
L_102ed3f6: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, 0xcau);
        t3 = machine_edx;
        edx = t3;
        edi = t2;
    }
L_102ed459: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return edi;
L_102ed404: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));
    t5 = machine_edx;
    edx = t5;
    edi = 0u;
    goto L_102ed459;
L_102ed422: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
    t8 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xc9u));
    ecx = arg1;
    edx = t8;
L_102ed43c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    *out_edx = edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t11 = machine_edx;
    if (t10 != 1u)
    {
        edx = t11;
        edi = t10;
    }
    else
    {
        eax = t10;
        edx = t11;
        edi = t10;
        *out_esi = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        (D3DX_default_decompress_parms(edx, 0u, edx, &pnx_callee_edx), 0u);
        t12 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xcau));
        edx = t12;
    }
    goto L_102ed459;
    return eax;
}
