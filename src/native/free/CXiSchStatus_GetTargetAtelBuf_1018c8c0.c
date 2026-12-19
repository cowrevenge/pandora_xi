/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"

uint32_t CXiSchStatus_GetTargetAtelBuf(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1018c8c8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8c8;
    case 0x1018c8d4u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8d4;
    case 0x1018c8dcu: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8dc;
    case 0x1018c8eau: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8ea;
    case 0x1018c8ecu: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8ec;
    case 0x1018c8f1u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8f1;
    case 0x1018c8f9u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c8f9;
    case 0x1018c907u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c907;
    case 0x1018c909u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c909;
    case 0x1018c911u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c911;
    case 0x1018c919u: eax = in_eax; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c919;
    case 0x1018c927u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c927;
    case 0x1018c929u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c929;
    case 0x1018c933u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c933;
    case 0x1018c935u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018c935;
    default: break;
    }
E_1018c8c0:
    if (xi_ld32(self + (12)) == 0u)
    {
        edx = xi_ld32(self + (12));
        goto L_1018c933;
    }
    edx = xi_ld32(self + (12));
E_1018c8c8:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (28))) goto L_1018c933;
E_1018c8d4:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (100)))
    {
E_1018c8ea:
        eax = 0u;
    }
    else
    {
E_1018c8dc:
        eax = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, edx) + (32));
    }
E_1018c8ec:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1018c933;
E_1018c8f1:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (100)))
    {
E_1018c907:
        eax = 0u;
    }
    else
    {
E_1018c8f9:
        eax = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, edx) + (32));
    }
E_1018c909:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0)) == 0u) goto L_1018c933;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0));
E_1018c911:
    if ((int32_t)arg1 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (100)))
    {
E_1018c927:
        ecx = 0u;
    }
    else
    {
E_1018c919:
        ecx = arg1 * 0x34u + xi_ld32(XI_PTR(unsigned char *, edx) + (32));
    }
E_1018c929:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, ecx) + (4)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_1018c935;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
L_1018c933: ;
E_1018c933:
    eax = 0u;
L_1018c935: ;
E_1018c935:
    *out_edx = edx;
    return eax;
    return eax;
}
