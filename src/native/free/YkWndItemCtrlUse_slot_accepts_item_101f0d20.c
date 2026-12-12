/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlUse_slot_accepts_item_101f0d20.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "KmItem_fn_101cc3e0_101cc3e0.h"

uint32_t YkWndItemCtrlUse_slot_accepts_item(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg2 >= 0x51u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f0e0b;
    }
    if (arg4 == 0u)
    {
        eax = arg4;
        edx = in_edx;
        goto L_101f0e0b;
    }
    if (arg1 - 0xau > 6u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e4cu));
        goto L_101f0d8b;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101f0e14u + arg1 * 4u - 0x28u));
    switch (t1 - XI_RD)
    {
    case 0x101f0d55u: goto L_101f0d55;
    case 0x101f0d5du: goto L_101f0d5d;
    case 0x101f0d65u: goto L_101f0d65;
    case 0x101f0d6du: goto L_101f0d6d;
    case 0x101f0d75u: goto L_101f0d75;
    case 0x101f0d7du: goto L_101f0d7d;
    case 0x101f0d85u: goto L_101f0d85;
    default: XI_TRAP(0x101f0d4eu, "switch");
    }
    return 0;
L_101f0d55: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
L_101f0d8b: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg2 * 0x18u + 0x7cu)) != (uint8_t)arg2)
    {
        eax = ((uint8_t)arg2 * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg2 * 0x18u + 0x7cu));
        edx = in_edx;
        goto L_101f0e0b;
    }
    eax = ((uint8_t)arg2 * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg2 * 0x18u + 0x7cu));
    esi = ecx + (uint8_t)arg2 * 0x18u + 0x6cu;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (20)) != (uint16_t)arg3)
    {
        edx = in_edx;
        goto L_101f0e0b;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = KmItem_fn_101cc3e0(eax, in_ecx, machine_edx);
    t3 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101f0e0b;
    }
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 8u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_101f0dc5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101f0d5d: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e54u));
    goto L_101f0d8b;
L_101f0d65: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e58u));
    goto L_101f0d8b;
L_101f0d6d: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    goto L_101f0d8b;
L_101f0d75: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e60u));
    goto L_101f0d8b;
L_101f0d7d: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e64u));
    goto L_101f0d8b;
L_101f0d85: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
    goto L_101f0d8b;
L_101f0dc5: ;
    if (eax == 0x16u) goto L_101f0de7;
    if (eax == 0x17u) goto L_101f0de7;
    *out_ebx = arg2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), arg2, arg1, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), edx, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_101f0def;
    }
    eax = t4;
    edx = t5;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (17)) == 0u) goto L_101f0def;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (17));
L_101f0de7: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101f0def: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 5u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_101f0e0b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (eax == 4u) goto L_101f0e0b;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax >> 0xau & 0xffffff00u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (18)) >> 0xau & 1u);
L_101f0e0b: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
