/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_ut_point_OnKeyDown_1014c2a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"

void menu_ut_point_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1014c2aau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1014c2aa;
    case 0x1014c2adu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_1014c2ad;
    case 0x1014c2c6u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2c6;
    case 0x1014c2ceu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2ce;
    case 0x1014c2d1u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2d1;
    case 0x1014c2d4u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2d4;
    case 0x1014c2deu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2de;
    case 0x1014c2f3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2f3;
    case 0x1014c2fcu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c2fc;
    case 0x1014c305u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c305;
    case 0x1014c30eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c30e;
    case 0x1014c315u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1014c315;
    case 0x1014c328u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1014c328;
    default: break;
    }
E_1014c2a0:
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_1014c2c6;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_1014c2aa:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1014c328;
    }
E_1014c2ad:
    t1 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t1, in_edx, in_edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)); return;
L_1014c2c6: ;
E_1014c2c6:
    if ((uint32_t)(int16_t)arg_0x8 == 1u) goto L_1014c305;
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_1014c2ce:
    if (eax == 1u) goto L_1014c2f3;
    eax = eax - 1u;
E_1014c2d1:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1014c328;
    }
    eax = eax - 1u;
E_1014c2d4:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u)
    {
        edx = in_edx;
        goto L_1014c328;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1014c2de:
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, XI_CAST(struct YkWndSearchMenuZone *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_zf, eax, in_edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1014c2f3: ;
E_1014c2f3:
    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668eccu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668eccu));
E_1014c2fc:
        xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(2u));
    }
L_1014c315: ;
E_1014c315:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103580e0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x103580e0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_1014c328: ;
E_1014c328:
    *out_edx = edx;
    return;
L_1014c305: ;
E_1014c305:
    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668eccu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668eccu));
E_1014c30e:
        xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(1u));
    }
    goto L_1014c315;
}
