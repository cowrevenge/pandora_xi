/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_menu_level_10142210.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkMenuWind_menu_level(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((XI_GLOBAL(uint32_t, 0x106636a0u)) == 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x106636a0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106636a0u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
            t1 = xi_ld8(XI_PTR(unsigned char *, eax + 0x38u));
            xi_st8(XI_PTR(unsigned char *, eax + 0x38u), (uint8_t)(t1 & 0xfbu));
            ecx = (XI_GLOBAL(uint32_t, 0x106636a0u));
        }
    }
    *out_edx = in_edx;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), (pnx_sp0_src - 0x4u), out_edx);
    t2 = (*out_edx);
    edx = t2;
    if ((XI_GLOBAL(uint32_t, 0x105783e8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783e8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783e8u));
        xi_st8(XI_PTR(unsigned char *, eax + 0x1cu), (uint8_t)(2u));
    }
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x10371518u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
}
