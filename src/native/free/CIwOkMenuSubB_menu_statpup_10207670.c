/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenuSubB_menu_statpup_10207670.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uint32_t CIwOkMenuSubB_menu_statpup(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        edx = in_edx;
        goto L_102076f7;
    }
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0x12u)
    {
        edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        goto L_102076f1;
    }
    edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) != 0x12u) goto L_102076f7;
    xi_st8(self + (28), (uint8_t)(1u));
L_10207691: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), 0xfffffc19u, 0xfffffc19u, 0u, 0u, in_ebx, in_edi, edx, in_zf, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    (BlueMagicSetListMenu_open_list(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))), (XI_GLOBAL(uint32_t, 0x10664438u)), 0xfffffc19u, 0xfffffc19u, 0x81u, in_ebx, in_edi, t1, in_zf, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385554u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385554u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    return (uint32_t)(CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385540u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385540u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
L_102076f1: ;
    xi_st8(self + (28), (uint8_t)(0u));
    goto L_10207691;
L_102076f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x57u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x57u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
}
