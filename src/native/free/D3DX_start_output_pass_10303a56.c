/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303a56.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_output_pass_10303a56.h"
#include "D3DX_smoothing_ok_10303456.h"

void D3DX_start_output_pass(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10303a68u: in_eax = machine_eax; in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a68;
    case 0x10303a6eu: in_eax = machine_eax; in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a6e;
    case 0x10303a73u: eax = machine_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a73;
    case 0x10303a77u: eax = machine_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a77;
    case 0x10303a80u: eax = machine_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a80;
    case 0x10303a87u: eax = machine_eax; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10303a87;
    default: break;
    }
E_10303a56:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (388))) + (16));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (388));
E_10303a68:
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (73));
        if ((uint8_t)t2 == 0u)
        {
            eax = in_eax;
            edx = in_edx;
            goto L_10303a80;
        }
E_10303a6e:
        *out_esi = arg1;
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

        t3 = D3DX_smoothing_ok(machine_eax, 0u, &pnx_callee_eax);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
E_10303a73:
        if ((uint8_t)eax == 0u) goto L_10303a80;
E_10303a77:
        xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0x10303539u));
    }
L_10303a87: ;
E_10303a87:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
    xi_st32(XI_PTR(unsigned char *, arg1) + (136), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10303a80: ;
E_10303a80:
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0x103032f0u));
    goto L_10303a87;
}
