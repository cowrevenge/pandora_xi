/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubA_item_is_sendable_1014c690.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t CTkPostSubA_item_is_sendable(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1014c6a5u: eax = in_eax; in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c6a5;
    case 0x1014c6afu: eax = in_eax; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014c6af;
    case 0x1014c6c4u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1014c6c4;
    case 0x1014c6c8u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1014c6c8;
    case 0x1014c6d2u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1014c6d2;
    case 0x1014c6e5u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1014c6e5;
    case 0x1014c6ecu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1014c6ec;
    case 0x1014c6f7u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1014c6f7;
    case 0x1014c6feu: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1014c6fe;
    case 0x1014c711u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1014c711;
    case 0x1014c716u: eax = in_eax; edx = machine_edx; esi = machine_esi; goto E_1014c716;
    default: break;
    }
E_1014c690:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (5308))) + (0)) >> 8u & 0x20u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (5308))) + (0));
        goto L_1014c6af;
    }
E_1014c6a5:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80404040u;
L_1014c6af: ;
E_1014c6af:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t1 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_eax = eax;
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t1, 0u, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), t1, t1, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
    esi = t2;
E_1014c6c4:
    if ((uint8_t)eax == 0u) goto L_1014c6d2;
E_1014c6c8:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0x80404040u;
L_1014c6d2: ;
E_1014c6d2:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 1u, eax, &pnx_callee_edx);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_1014c6e5:
    if ((uint8_t)eax == 0u) goto L_1014c711;
E_1014c6ec:
    if (arg_0x8 != xi_ld8(XI_PTR(unsigned char *, esi) + (2)))
    {
        edx = (edx & 0xffffff00u) | arg_0x8;
        goto L_1014c711;
    }
    edx = (edx & 0xffffff00u) | arg_0x8;
E_1014c6f7:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t7 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (84))))((uint32_t)(uintptr_t)(self)));
    t9 = machine_edx;
    eax = t8;
    edx = t9;
E_1014c6fe:
    if ((uint8_t)arg_0x4 == eax)
    {
        eax = 0x80404040u;
        goto L_1014c716;
    }
L_1014c711: ;
E_1014c711:
    eax = 0x80808080u;
L_1014c716: ;
E_1014c716:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return eax;
    return eax;
}
