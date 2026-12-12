/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_ShowInvalidTargetMessage_10152100.h"

void CTkTrade_ShowInvalidTargetMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10152111u: eax = in_eax; goto E_10152111;
    case 0x1015211bu: eax = in_eax; goto E_1015211b;
    case 0x10152129u: eax = in_eax; goto E_10152129;
    case 0x1015212du: eax = in_eax; goto E_1015212d;
    case 0x10152139u: eax = in_eax; goto E_10152139;
    case 0x1015213du: eax = in_eax; goto E_1015213d;
    case 0x10152148u: eax = in_eax; goto E_10152148;
    default: break;
    }
E_10152100:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u) goto L_1015213d;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
E_10152111:
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (528));
    if ((uint16_t)t1 == 0u) goto L_1015212d;
E_1015211b:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10151ad0u)(0x1cu, arg1, eax + 0x214u);
E_10152129:
    return;
L_1015212d: ;
E_1015212d:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10151ad0u)(0x1cu, arg1, eax + 0x7cu);
E_10152139:
    return;
L_1015213d: ;
E_1015213d:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10151ad0u)(0x1cu, arg1, 0u);
E_10152148:
    return;
}
