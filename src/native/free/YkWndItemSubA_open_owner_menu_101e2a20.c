/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubA_open_owner_menu_101e2a20.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"

void YkWndItemSubA_open_owner_menu(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634bcu))) + (8));
    t2 = (XI_GLOBAL(uint32_t, 0x106634bcu));
    arg_0x4 = (uint32_t)(t1);
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, in_edx), 0x10621838u, in_ebp, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, t2, in_ebp, in_ebx, in_edi, in_edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
}
