/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void Iw_show_menu_and_wait(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (Iw_play_menu_close_effects((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t1 = (*out_edx);
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x14u));
    t3 = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x258u), (uint8_t)(0u));
    if (t2 == 0u)
    {
        eax = t2;
        esi = t3;
        xi_st32(XI_PTR(unsigned char *, esi + 0x25cu), (uint32_t)(0u));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = esi + 0x24cu; (XiString_Assign_cstr(0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t4 = (*out_edx);
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(0u));
    }
    *out_eax = param_1;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x24cu; t5 = (XiString_Assign_cstr(param_1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x10350334u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x25cu;
    *out_eax = eax;
    *out_edx = t9;
    t10 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t9, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    reg_esi = in_esi;
    { *out_eax = 0u; return; }
}
