/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t CTkMenuMng_RequestOpenMainMenu(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
    case 0x1015ee4cu: eax = (*out_eax); in_edx = (*out_edx); goto E_1015ee4c;
    case 0x1015ee53u: eax = (*out_eax); in_edx = (*out_edx); goto E_1015ee53;
    case 0x1015ee5du: eax = (*out_eax); in_edx = (*out_edx); goto E_1015ee5d;
    case 0x1015ee68u: eax = (*out_eax); edx = (*out_edx); goto E_1015ee68;
    case 0x1015ee6cu: eax = (*out_eax); edx = (*out_edx); goto E_1015ee6c;
    case 0x1015ee75u: eax = (*out_eax); edx = (*out_edx); goto E_1015ee75;
    case 0x1015ee7cu: eax = (*out_eax); edx = (*out_edx); goto E_1015ee7c;
    case 0x1015ee8fu: eax = (*out_eax); edx = (*out_edx); goto E_1015ee8f;
    case 0x1015ee92u: eax = (*out_eax); edx = (*out_edx); goto E_1015ee92;
    default: break;
    }

    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u));
    if ((uint16_t)t1 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_1015ee92;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_1015ee4c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x59u)) != 0u) goto L_1015ee92;
    E_1015ee53: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xc4u)) != 0u) goto L_1015ee92;
    E_1015ee5d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662d40u))), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_1015ee68: ;
    if ((uint8_t)eax != 0u) goto L_1015ee92;
    E_1015ee6c: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1015ee7c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    E_1015ee75: ;
    t4 = xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu));
    if ((uint16_t)t4 != 0u) goto L_1015ee92;
L_1015ee7c: ;
    E_1015ee7c: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t5 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x10371b4cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t5;
    E_1015ee8f: ;
    return (eax & 0xffffff00u) | 1u;
L_1015ee92: ;
    E_1015ee92: ;
    return eax & 0xffffff00u;
}
