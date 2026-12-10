/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCheckBlack_wrapper_inner_step_100e0b60.h"

uint32_t gcCheckBlack_wrapper_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100e0b75u: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0b75;
    case 0x100e0b8cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0b8c;
    case 0x100e0b91u: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0b91;
    case 0x100e0b95u: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0b95;
    case 0x100e0bb0u: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0bb0;
    case 0x100e0bb8u: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0bb8;
    case 0x100e0bbbu: eax = machine_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0bbb;
    default: break;
    }
E_100e0b60:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192)) == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192));
        goto L_100e0bb8;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e0b75:
    t1 = xi_ld16(XI_PTR(unsigned char *, edx + (uint32_t)(int16_t)eax * 0x1cu + 0x1a6a8u));
    if ((uint16_t)t1 == 0xffffu)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_100e0bb8;
    }
    eax = (uint32_t)(int16_t)eax;
E_100e0b8c:
    if (eax == 0xffffffffu) goto L_100e0bb8;
E_100e0b91:
L_100e0b95: ;
E_100e0b95:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x1cu + edx + 0x1a6acu)) == arg1) goto L_100e0bbb;
    ecx = eax * 0x1cu + edx + 0x1a6a4u;
E_100e0bb0:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 0xffffffffu)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100e0b95;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
L_100e0bb8: ;
E_100e0bb8:
    eax = 0xffffffffu;
L_100e0bbb: ;
E_100e0bbb:
    return eax;
    return eax;
}
