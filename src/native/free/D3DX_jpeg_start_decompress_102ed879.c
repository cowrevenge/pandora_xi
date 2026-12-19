/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed879.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_start_decompress_102ed879.h"
#include "D3DX_jinit_master_decompress_102f6f8f.h"
#include "D3DX_output_pass_setup_102ed5d8.h"

uint32_t D3DX_jpeg_start_decompress(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102ed887u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed887;
    case 0x102ed894u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed894;
    case 0x102ed89fu: eax = machine_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed89f;
    case 0x102ed8a6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8a6;
    case 0x102ed8b0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8b0;
    case 0x102ed8bcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8bc;
    case 0x102ed8c3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8c3;
    case 0x102ed8c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8c7;
    case 0x102ed8d5u: eax = machine_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8d5;
    case 0x102ed8dau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8da;
    case 0x102ed8e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8e1;
    case 0x102ed8e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8e6;
    case 0x102ed8ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8eb;
    case 0x102ed8f9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed8f9;
    case 0x102ed906u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed906;
    case 0x102ed90au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed90a;
    case 0x102ed915u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed915;
    case 0x102ed91cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed91c;
    case 0x102ed933u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed933;
    default: break;
    }
E_102ed879:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0xcau)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102ed8a6;
    }
E_102ed887:
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((D3DX_jinit_master_decompress((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)(self), in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t2 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) == 0u)
    {
        edx = t2;
        goto L_102ed89f;
    }
    eax = t1;
    edx = t2;
E_102ed894:
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xcfu));
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_102ed89f: ;
E_102ed89f:
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xcbu));
    ecx = arg1;
L_102ed8a6: ;
E_102ed8a6:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0xcbu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        goto L_102ed915;
    }
E_102ed8b0:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (16)) == 0u) goto L_102ed90a;
L_102ed8bc: ;
E_102ed8bc:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_102ed8c3:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        t3 = machine_edx;
        ecx = arg1;
        edx = t3;
    }
E_102ed8c7:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    t6 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_102ed906;
    }
    eax = t5;
    edx = t6;
E_102ed8d5:
    if (eax == 2u)
    {
        ecx = arg1;
        goto L_102ed90a;
    }
E_102ed8da:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_102ed8e1:
        if (eax == 3u) goto L_102ed8eb;
E_102ed8e6:
        if (eax != 1u) goto L_102ed8bc;
L_102ed8eb: ;
E_102ed8eb:
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + 1u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (4)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (8)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (8));
E_102ed8f9:
            t7 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1) + (280));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t7));
            edx = t7;
        }
    }
    goto L_102ed8bc;
L_102ed906: ;
E_102ed906:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102ed90a: ;
E_102ed90a:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(t8));
    eax = t8;
L_102ed933: ;
E_102ed933:
    *out_esi = arg1;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = D3DX_output_pass_setup(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx);
    t14 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t14;
    return t13;
L_102ed915: ;
E_102ed915:
    if (eax != 0xccu)
    {
E_102ed91c:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t9));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1));
        t12 = machine_edx;
        eax = t11;
        ecx = arg1;
        edx = t12;
    }
    goto L_102ed933;
    return eax;
}
