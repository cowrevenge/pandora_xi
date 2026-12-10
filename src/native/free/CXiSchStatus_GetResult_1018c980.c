/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_GetResult_1018c980.h"

uint32_t CXiSchStatus_GetResult(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x1018c98cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c98c;
    case 0x1018c998u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c998;
    case 0x1018c9a0u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9a0;
    case 0x1018c9aeu: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9ae;
    case 0x1018c9b0u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9b0;
    case 0x1018c9b5u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9b5;
    case 0x1018c9bdu: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9bd;
    case 0x1018c9cbu: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9cb;
    case 0x1018c9cdu: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9cd;
    case 0x1018c9d5u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9d5;
    case 0x1018c9e3u: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9e3;
    case 0x1018c9ebu: ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9eb;
    case 0x1018c9f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9f9;
    case 0x1018c9fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c9fb;
    case 0x1018ca05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018ca05;
    case 0x1018ca0fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018ca0f;
    default: break;
    }
E_1018c980:
    if (xi_ld32(self + (12)) == 0u)
    {
        edx = in_edx;
        goto L_1018ca0f;
    }
    ecx = xi_ld32(self + (12));
E_1018c98c:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28));
        goto L_1018ca0f;
    }
E_1018c998:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (100)))
    {
E_1018c9ae:
        edx = 0u;
    }
    else
    {
E_1018c9a0:
        edx = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
    }
E_1018c9b0:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_1018ca0f;
E_1018c9b5:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (100)))
    {
E_1018c9cb:
        edx = 0u;
    }
    else
    {
E_1018c9bd:
        edx = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
    }
E_1018c9cd:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        goto L_1018ca0f;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0));
E_1018c9d5:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u;
        goto L_1018ca0f;
    }
E_1018c9e3:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (100)))
    {
E_1018c9f9:
        eax = 0u;
    }
    else
    {
E_1018c9eb:
        eax = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
    }
E_1018c9fb:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (120)) != xi_ld32(XI_PTR(unsigned char *, eax) + (4)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        goto L_1018ca0f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
E_1018ca05:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (160));
L_1018ca0f: ;
E_1018ca0f:
    *out_edx = edx;
    return 0u;
    return eax;
}
