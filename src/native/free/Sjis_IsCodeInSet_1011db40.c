/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011db40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_IsCodeInSet_1011db40.h"
#include "sjis_read_char_1011daa0.h"

uint32_t Sjis_IsCodeInSet(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011db4fu: eax = in_eax; edx = machine_edx; goto E_1011db4f;
    case 0x1011db5du: eax = in_eax; edx = machine_edx; goto E_1011db5d;
    case 0x1011db63u: eax = in_eax; edx = machine_edx; goto E_1011db63;
    case 0x1011db69u: eax = in_eax; edx = machine_edx; goto E_1011db69;
    case 0x1011db6fu: eax = in_eax; edx = machine_edx; goto E_1011db6f;
    case 0x1011db75u: eax = in_eax; edx = machine_edx; goto E_1011db75;
    case 0x1011db7bu: eax = in_eax; edx = machine_edx; goto E_1011db7b;
    case 0x1011db81u: eax = in_eax; edx = machine_edx; goto E_1011db81;
    case 0x1011db87u: eax = in_eax; edx = machine_edx; goto E_1011db87;
    case 0x1011db8du: eax = in_eax; edx = machine_edx; goto E_1011db8d;
    case 0x1011db93u: eax = in_eax; edx = machine_edx; goto E_1011db93;
    case 0x1011db96u: eax = in_eax; edx = machine_edx; goto E_1011db96;
    default: break;
    }
E_1011db40:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (0)));
    t2 = sjis_read_char(XI_CAST(unsigned char *, t1), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), t1, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1011db4f:
    if (arg_0x4 < 0x41u)
    {
        eax = (eax & 0xffff0000u) | arg_0x4;
        goto L_1011db63;
    }
    eax = (eax & 0xffff0000u) | arg_0x4;
E_1011db5d:
    if ((uint16_t)eax <= 0x5au) goto L_1011db96;
L_1011db63: ;
E_1011db63:
    if ((uint16_t)eax < 0x859fu) goto L_1011db6f;
E_1011db69:
    if ((uint16_t)eax <= 0x85b5u) goto L_1011db96;
L_1011db6f: ;
E_1011db6f:
    if ((uint16_t)eax < 0x85b7u) goto L_1011db7b;
E_1011db75:
    if ((uint16_t)eax <= 0x85bdu) goto L_1011db96;
L_1011db7b: ;
E_1011db7b:
    if ((uint16_t)eax == 0x854cu) goto L_1011db96;
E_1011db81:
    if ((uint16_t)eax == 0x854au) goto L_1011db96;
E_1011db87:
    if ((uint16_t)eax == 0x854eu) goto L_1011db96;
E_1011db8d:
    if ((uint16_t)eax == 0x855fu) goto L_1011db96;
E_1011db93:
    *out_edx = edx;
    return 0u;
L_1011db96: ;
E_1011db96:
    *out_edx = edx;
    return 1u;
    return eax;
}
