/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__getNextWord_101c4340.h"

uint32_t XiFileImpl__getNextWord(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x101c434eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c434e;
    case 0x101c4359u: eax = in_eax; ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4359;
    case 0x101c435fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c435f;
    case 0x101c4367u: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4367;
    case 0x101c436cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c436c;
    case 0x101c4372u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4372;
    case 0x101c437eu: eax = in_eax; ecx = in_ecx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c437e;
    case 0x101c4384u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4384;
    case 0x101c438cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c438c;
    default: break;
    }
E_101c4340:
    if (arg3 == 0u)
    {
        eax = 0u;
        goto L_101c435f;
    }
    eax = 0u;
    ecx = arg3;
    edx = in_edx;
L_101c434e: ;
E_101c434e:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0x20u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        esi = 0u;
        goto L_101c436c;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_101c4359:
    if (ecx + 1u != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_101c434e;
    }
    eax = eax + 1u;
L_101c435f: ;
E_101c435f:
    return 0xffffffffu;
L_101c4367: ;
E_101c4367:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x20u) goto L_101c438c;
    edx = arg2;
L_101c436c: ;
E_101c436c:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_101c438c;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_101c4372:
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)edx));
    if ((int32_t)(esi + 1u) > (int32_t)arg2) goto L_101c435f;
    esi = esi + 1u;
E_101c437e:
    if (ecx + 1u != 0u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_101c4367;
    }
    eax = eax + 1u;
E_101c4384:
    return 0xffffffffu;
L_101c438c: ;
E_101c438c:
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(0u));
    return eax;
    return eax;
}
