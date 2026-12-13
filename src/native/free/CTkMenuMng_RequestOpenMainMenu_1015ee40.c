/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t CTkMenuMng_RequestOpenMainMenu(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1015ee4cu: eax = in_eax; in_edx = machine_edx; goto E_1015ee4c;
    case 0x1015ee53u: eax = in_eax; in_edx = machine_edx; goto E_1015ee53;
    case 0x1015ee5du: eax = in_eax; in_edx = machine_edx; goto E_1015ee5d;
    case 0x1015ee68u: eax = in_eax; edx = machine_edx; goto E_1015ee68;
    case 0x1015ee6cu: eax = in_eax; edx = machine_edx; goto E_1015ee6c;
    case 0x1015ee75u: eax = in_eax; edx = machine_edx; goto E_1015ee75;
    case 0x1015ee7cu: eax = in_eax; edx = machine_edx; goto E_1015ee7c;
    case 0x1015ee8fu: eax = in_eax; edx = machine_edx; goto E_1015ee8f;
    case 0x1015ee92u: eax = in_eax; edx = machine_edx; goto E_1015ee92;
    default: break;
    }
E_1015ee40:
    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104));
    if ((uint16_t)t1 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_1015ee92;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1015ee4c:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (89)) != 0u) goto L_1015ee92;
E_1015ee53:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u) goto L_1015ee92;
E_1015ee5d:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662d40u))), &pnx_callee_eax), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1015ee68:
    if ((uint8_t)eax != 0u) goto L_1015ee92;
E_1015ee6c:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1015ee7c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_1015ee75:
    t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (28));
    if ((uint16_t)t4 != 0u) goto L_1015ee92;
L_1015ee7c: ;
E_1015ee7c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371b4cu, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371b4cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t5;
E_1015ee8f:
    return (eax & 0xffffff00u) | 1u;
L_1015ee92: ;
E_1015ee92:
    return eax & 0xffffff00u;
    return eax;
}
