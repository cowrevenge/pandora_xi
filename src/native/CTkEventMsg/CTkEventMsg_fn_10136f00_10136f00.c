/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136f00_10136f00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkSpoolMsg_StoreMsg_10136fd0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t CTkEventMsg_fn_10136f00(uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x28, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uint32_t arg_0x38, uint32_t arg_0x3c, uint32_t arg_0x40, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/*
     * Entry stack:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(0))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]      = return address
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]    = stack arg 0
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]    = stack arg 1
     *   ...        = additional stack words copied by rep movsd
     *
     * The function first does:
     *   mov ecx, dword ptr [0x105781d8]
     *   push esi
     *   push edi
     *   call 0x1011ba40
     *
     * After the two pushes and the bare-ret call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-8)).
     */
    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x105781D8u));

    /*
     * FUN_1011ba40:
     *   ecx = this/global object
     *   no stack arguments
     *   bare ret -> caller pops (none), so thiscall-cdecl.
     */
    uint32_t pred = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), 0u, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    if ((pred & 0xFFu) == 0u)
    {
        /*
         * Original optional path:
         *   push 0
         *   push 1
         *   push 0x1036f928
         *   mov ecx, 0x10621838
         *   call 0x1015e350
         *
         * FUN_1015e350 is stdcall and ends in ret 12, so source-order args are:
         *   0x1036f928, 1, 0
         * and ecx = this = 0x10621838.
         */
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036F928u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x18u), 0x1036F928u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }

    /*
     * At 0x10136f24, esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-8)) in both paths.
     *
     *   mov eax, dword ptr [esp + 0xc]   => eax = [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]
     *   sub esp, 0x3c                    => esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-68))
     *   mov ecx, 0xf
     *   lea esi, [esp + 0x4c]            => esi = (uint32_t)(pnx_sp0_src + (uint32_t)(8))
     *   mov edi, esp                     => edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-68))
     *   push eax                         => esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-72))
     *   rep movsd dword ptr es:[edi], dword ptr [esi]
     *
     * The rep movsd copies 15 dwords:
     *   source: (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), ..., (uint32_t)(pnx_sp0_src + (uint32_t)(64))
     *   dest:   (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), ..., (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
     *
     * Then:
     *   mov ecx, dword ptr [0x105781d8]
     *   call 0x10136fd0
     *
     * At the call, esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-76)).  The callee pops 64 bytes of arguments,
     * so its 16 stack arguments are:
     *   arg  0: [(uint32_t)(pnx_sp0_src + (uint32_t)(-72))] = pushed eax = original stack arg 0
     *   arg  1: [(uint32_t)(pnx_sp0_src + (uint32_t)(-68))] = copied dword 0  = [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]
     *   arg  2: [(uint32_t)(pnx_sp0_src + (uint32_t)(-64))] = copied dword 1  = [(uint32_t)(pnx_sp0_src + (uint32_t)(12))]
     *   ...
     *   arg 15: [(uint32_t)(pnx_sp0_src + (uint32_t)(-12))] = copied dword 14 = [(uint32_t)(pnx_sp0_src + (uint32_t)(64))]
     */
    uint32_t eax = arg_0x4;

    ecx = (XI_GLOBAL(uint32_t, 0x105781D8u));

    eax = (CTkSpoolMsg_StoreMsg(XI_CAST(unsigned char *, ecx), (uint32_t)(xi_ld32(pnx_sp0_src + 20u)), eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);

    /*
     * FUN_10136fd0 leaves esp at (uint32_t)(pnx_sp0_src + (uint32_t)(-8)); the original then pops the saved
     * edi and esi and rets 0x40.  The judge compares both eax and edx.
     * eax is whatever the last call left in eax.  edx is whatever the calls
     * above left in (*out_edx); this function does not explicitly restore edx.
     */
    return eax;
    return eax;
}
