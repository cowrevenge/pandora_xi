/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTradeMyListGet_100ebc00.h"

uint32_t gcItemTradeMyListGet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    switch (pnx_entry)
    {
    case 0x100ebc0au: in_eax = machine_eax; ecx = in_ecx; edx = (*out_edx); goto E_100ebc0a;
    case 0x100ebc0du: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); goto E_100ebc0d;
    case 0x100ebc15u: ecx = in_ecx; edx = (*out_edx); goto E_100ebc15;
    case 0x100ebc18u: ecx = in_ecx; edx = (*out_edx); goto E_100ebc18;
    case 0x100ebc28u: ecx = in_ecx; edx = (*out_edx); goto E_100ebc28;
    case 0x100ebc2bu: ecx = in_ecx; edx = (*out_edx); goto E_100ebc2b;
    case 0x100ebc62u: ecx = in_ecx; edx = (*out_edx); goto E_100ebc62;
    case 0x100ebc65u: ecx = in_ecx; edx = (*out_edx); goto E_100ebc65;
    case 0x100ebc76u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); goto E_100ebc76;
    case 0x100ebc79u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); goto E_100ebc79;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ebc0d;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_100ebc0a: ;
    *out_edx = edx;
    return in_eax & 0xffffff00u;
L_100ebc0d: ;
    E_100ebc0d: ;
    if ((uint8_t)arg2 < 0xau) goto L_100ebc18;
    E_100ebc15: ;
    *out_edx = edx;
    return arg2 & 0xffffff00u;
L_100ebc18: ;
    E_100ebc18: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c4u)) != 0u) goto L_100ebc2b;
    E_100ebc28: ;
    *out_edx = edx;
    return 0u;
L_100ebc2b: ;
    E_100ebc2b: ;
    esi = edx + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c6u)) * 0x2cu + 0x9868u;
    edi = 0x104ca400u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint16_t, 0x104ca400u)) == xi_ld16(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c4u))) goto L_100ebc65;
    E_100ebc62: ;
    *out_edx = edx;
    return 0u;
L_100ebc65: ;
    E_100ebc65: ;
    if ((XI_GLOBAL(uint32_t, 0x104ca404u)) >= xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c0u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c0u));
        goto L_100ebc79;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg2 * 8u + 0x194c0u));
    E_100ebc76: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ebc79: ;
    E_100ebc79: ;
    XI_GLOBAL(uint32_t, 0x104ca404u) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0x104ca400u));
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
}
