/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "showHelpText_inner_step_10080300.h"

uint32_t showHelpText_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edi)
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
    case 0x10080309u: ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080309;
    case 0x10080317u: ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080317;
    case 0x10080322u: ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080322;
    case 0x10080329u: ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080329;
    case 0x10080332u: ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080332;
    case 0x10080334u: eax = in_eax; ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10080334;
    case 0x1008033cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1008033c;
    default: break;
    }
E_10080300:
    ecx = 0u;
    edx = in_edx;
L_10080309: ;
E_10080309:
    if (xi_ld16(XI_PTR(unsigned char *, 0x1032cbb0u + ecx * 4u)) == 0xffffu)
    {
        eax = 0u;
        goto L_1008033c;
    }
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1032cbb0u + ecx * 4u));
E_10080317:
    if (xi_ld16(XI_PTR(unsigned char *, 0x1032cbb2u + ecx * 4u)) == 0xffffu)
    {
        eax = 0u;
        goto L_1008033c;
    }
E_10080322:
    if (arg1 == (uint32_t)(int16_t)edx) goto L_10080334;
    edx = (uint32_t)(int16_t)edx;
E_10080329:
    if ((int32_t)(ecx + 1u) < 228)
    {
        ecx = ecx + 1u;
        goto L_10080309;
    }
E_10080332:
    return 0u;
L_10080334: ;
E_10080334:
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1032cbb2u + ecx * 4u));
L_1008033c: ;
E_1008033c:
    return eax;
    return eax;
}
