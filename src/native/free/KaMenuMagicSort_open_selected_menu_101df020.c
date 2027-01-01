/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSort_open_selected_menu_101df020.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "NetCellFont_GetTableByteForTens_10101bc0.h"

uint32_t KaMenuMagicSort_open_selected_menu(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)) goto L_101df117;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0x10u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u));
        goto L_101df04c;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u));
    if ((uint8_t)ecx != 0x10u) goto L_101df117;
    if ((uint8_t)eax != (uint8_t)ecx) goto L_101df069;
L_101df04c: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint8_t)(0u));
    t5 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
    *out_edx = in_edx;
    t6 = NetCellFont_GetTableByteForTens((pnx_sp0_src - 0xcu), t5);
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu), (uint8_t)((uint8_t)t6));
    ecx = (XI_GLOBAL(uint8_t, 0x10485641u));
    edx = t7;
    loc_c = (XI_GLOBAL(uint8_t, 0x10485641u));
L_101df08d: ;
    *out_edx = edx;
    t8 = KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(XI_CAST(unsigned char *, (*out_ecx)), loc_c, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t9 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu), (uint8_t)((uint8_t)t8));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783e4u)) + 0x1cu), (uint8_t)(2u));
    *out_edx = t9;
    { pnx_callee_eax = reg_eax; t10 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1036f818u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_edx);
    t12 = CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), 0u, 0xfffffc19u, 0xfffffc19u, 0u, reg_ebx, reg_edi, t11, in_zf, (pnx_sp0_src - 0x18u), out_edx);
    t13 = (XI_GLOBAL(uint32_t, 0x106634a8u));
    (BlueMagicSetListMenu_open_list(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))), 0x81u, t13, 0xfffffc19u, 0xfffffc19u, reg_ebx, reg_edi, t13, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1037f220u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1037f20cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return reg_eax;
L_101df069: ;
    if ((uint8_t)ecx != 0x10u) goto L_101df124;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint8_t)(1u));
    t1 = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u));
    *out_ecx = ecx;
    *out_edx = t1;
    t2 = NetCellFont_GetTableByteForTens((pnx_sp0_src - 0xcu), t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu), (uint8_t)((uint8_t)t2));
    ecx = t3;
    edx = t4;
    loc_c = (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_101df08d;
L_101df117: ;
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), 0x57u, (0x57u >> 8), (0x57u >> 16), &pnx_callee_eax, out_edx);
L_101df124: ;
    return reg_eax;
}
