/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipInspectedItem_100e5720.h"

uint32_t gcEquipInspectedItem(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100e572bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e572b;
    case 0x100e5733u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5733;
    case 0x100e5740u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5740;
    case 0x100e5758u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5758;
    case 0x100e5763u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5763;
    case 0x100e5767u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5767;
    case 0x100e576fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e576f;
    case 0x100e5781u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e5781;
    default: break;
    }
E_100e5720:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100e5781;
    esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e572b:
    if (arg_0x4 == 0u) goto L_100e5767;
    eax = arg_0x4;
E_100e5733:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + 4u), (uint8_t)(t1 + 1u));
    arg_0x4 = (uint32_t)((uint8_t)(t1 + 1u));
    if ((uint8_t)(t1 + 1u) >= 0x10u) goto L_100e5781;
    edx = (in_edx & 0xffffff00u) | (uint8_t)(t1 + 1u);
L_100e5740: ;
E_100e5740:
    t2 = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (uint8_t)t2 * 0x24u + 0x19adcu)) != 0x10u)
    {
        ecx = t2;
        goto L_100e576f;
    }
E_100e5758:
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + 4u), (uint8_t)((uint8_t)edx + 1u));
    arg_0x4 = (uint32_t)((uint8_t)((uint8_t)edx + 1u));
    if ((uint8_t)((uint8_t)edx + 1u) < 0x10u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
        goto L_100e5740;
    }
E_100e5763:
    return 0u;
L_100e5767: ;
E_100e5767:
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + 4u), (uint8_t)0u);
    arg_0x4 = (uint32_t)(0u);
    edx = in_edx & 0xffffff00u;
    goto L_100e5740;
L_100e576f: ;
E_100e576f:
    return esi + (uint8_t)ecx * 0x24u + 0x19adcu;
L_100e5781: ;
E_100e5781:
    return 0u;
    return eax;
}
