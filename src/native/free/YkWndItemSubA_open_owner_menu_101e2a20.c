/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubA_open_owner_menu_101e2a20.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"

uint32_t YkWndItemSubA_open_owner_menu(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634bcu))) + (8));
    t2 = (XI_GLOBAL(uint32_t, 0x106634bcu));
    arg_0x4 = (uint32_t)(t1);
    return CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, in_edx), 0x10621838u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, arg_0x4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);        
}
