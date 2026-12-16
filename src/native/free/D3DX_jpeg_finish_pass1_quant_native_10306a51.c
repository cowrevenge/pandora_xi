/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306a51.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_finish_pass1_quant_native_10306a51.h"

uint32_t D3DX_jpeg_finish_pass1_quant_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10306a5du: self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_eax = in_edi; esi = 0u; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a5d;
    case 0x10306a60u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a60;
    case 0x10306a66u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a66;
    case 0x10306a6cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a6c;
    case 0x10306a71u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a71;
    case 0x10306a77u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; edi = in_edi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10306a77;
    default: break;
    }
E_10306a51:
    if ((int32_t)in_eax <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
E_10306a5d:
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
        esi = 0u;
        edi = in_eax;
L_10306a60: ;
E_10306a60:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) <= (int32_t)esi)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_10306a66:
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
            if ((int32_t)t1 > 0)
            {
E_10306a6c:
                eax = ecx - 0x1cu;
                esi = edx;
            }
        }
E_10306a71:
        if (edi != 1u)
        {
            ecx = ecx + 0x20u;
            edi = edi - 1u;
            goto L_10306a60;
        }
    }
E_10306a77:
    *out_edx = edx;
    return eax;
    return eax;
}
