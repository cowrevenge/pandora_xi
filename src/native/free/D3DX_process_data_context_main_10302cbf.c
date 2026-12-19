/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302cbf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_process_data_context_main_10302cbf.h"
#include "D3DX_set_bottom_pointers_10302bc1.h"
#include "D3DX_set_wraparound_pointers_10302aed.h"

void D3DX_process_data_context_main(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (384))) + (48)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (384));
        goto L_10302cf5;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (384));
    t1 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * 4u + 0x38u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (388));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (388));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64))));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10302dc3;
    }
    ecx = t1;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (76), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (76)) + 1u));
    xi_st8(XI_PTR(unsigned char *, ebx) + (48), (uint8_t)(1u));
L_10302cf5: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) == 0u) goto L_10302d45;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
    if (eax == 1u) goto L_10302d6c;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10302dc2;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * 4u + 0x38u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (392))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64))));
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (52)) < xi_ld32(XI_PTR(unsigned char *, ebx) + (72)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        edx = t7;
        goto L_10302dc2;
    }
    edx = t7;
    xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >= arg4)
    {
        eax = arg4;
        goto L_10302dc2;
    }
    ecx = arg3;
L_10302d45: ;
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) - 1u;
    xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (76)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (280)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (76));
        *out_esi = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
        (D3DX_set_bottom_pointers(esi), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(1u));
L_10302d6c: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * 4u + 0x38u));
    *out_edx = edx;
    t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (392))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (52)) < xi_ld32(XI_PTR(unsigned char *, ebx) + (72)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        edx = t14;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        ecx = t13;
        edx = t14;
        esi = ebx + 0x34u;
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (76)) == 1u)
        {
            *out_edi = arg1;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
            (D3DX_set_wraparound_pointers(0u), 0u);
            t15 = (*out_edx);
            edx = t15;
        }
        xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) ^ 1u));
        xi_st8(XI_PTR(unsigned char *, ebx) + (48), (uint8_t)(0u));
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) + 1u;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) + 2u;
        xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(t17));
        xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(2u));
        eax = 2u;
    }
L_10302dc2: ;
L_10302dc3: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
