/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sjis_do_sjis_read_char_1011dba0.h"
#include "sjis_read_char_1011daa0.h"

uint32_t Sjis_do_sjis_read_char(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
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
    case 0x1011dbafu: eax = in_eax; edx = machine_edx; goto E_1011dbaf;
    case 0x1011dbbdu: eax = in_eax; edx = machine_edx; goto E_1011dbbd;
    case 0x1011dbc3u: eax = in_eax; edx = machine_edx; goto E_1011dbc3;
    case 0x1011dbc9u: eax = in_eax; edx = machine_edx; goto E_1011dbc9;
    case 0x1011dbcfu: eax = in_eax; edx = machine_edx; goto E_1011dbcf;
    case 0x1011dbd5u: eax = in_eax; edx = machine_edx; goto E_1011dbd5;
    case 0x1011dbdbu: eax = in_eax; edx = machine_edx; goto E_1011dbdb;
    case 0x1011dbe1u: eax = in_eax; edx = machine_edx; goto E_1011dbe1;
    case 0x1011dbe7u: eax = in_eax; edx = machine_edx; goto E_1011dbe7;
    case 0x1011dbedu: eax = in_eax; edx = machine_edx; goto E_1011dbed;
    case 0x1011dbf3u: eax = in_eax; edx = machine_edx; goto E_1011dbf3;
    case 0x1011dbf6u: eax = in_eax; edx = machine_edx; goto E_1011dbf6;
    default: break;
    }
E_1011dba0:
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
E_1011dbaf:
    if (arg_0x4 < 0x61u)
    {
        eax = (eax & 0xffff0000u) | arg_0x4;
        goto L_1011dbc3;
    }
    eax = (eax & 0xffff0000u) | arg_0x4;
E_1011dbbd:
    if ((uint16_t)eax <= 0x7au) goto L_1011dbf6;
L_1011dbc3: ;
E_1011dbc3:
    if ((uint16_t)eax < 0x85bfu) goto L_1011dbcf;
E_1011dbc9:
    if ((uint16_t)eax <= 0x85d5u) goto L_1011dbf6;
L_1011dbcf: ;
E_1011dbcf:
    if ((uint16_t)eax < 0x85d7u) goto L_1011dbdb;
E_1011dbd5:
    if ((uint16_t)eax <= 0x85ddu) goto L_1011dbf6;
L_1011dbdb: ;
E_1011dbdb:
    if ((uint16_t)eax == 0x855cu) goto L_1011dbf6;
E_1011dbe1:
    if ((uint16_t)eax == 0x855au) goto L_1011dbf6;
E_1011dbe7:
    if ((uint16_t)eax == 0x855eu) goto L_1011dbf6;
E_1011dbed:
    if ((uint16_t)eax == 0x85deu) goto L_1011dbf6;
E_1011dbf3:
    *out_edx = edx;
    return 0u;
L_1011dbf6: ;
E_1011dbf6:
    *out_edx = edx;
    return 1u;
    return eax;
}
