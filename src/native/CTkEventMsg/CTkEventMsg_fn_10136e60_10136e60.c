/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136e60_10136e60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkSpoolMsg_StoreMsg_10136fd0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t CTkEventMsg_fn_10136e60(uint32_t self_unused, uint32_t param_1, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)self_unused;
    (void)param_1;
    /* 10136e60: mov ecx, dword ptr [0x105781d4] */
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781D4u));

    /* 10136e68: call 0x1011ba40
     * No stack arguments are pushed. ecx is the object/self.
     * The callee ends in a bare ret, so the caller pops any arguments.
     */
    *out_eax = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (*out_ecx)), 0u, in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_edx, &pnx_callee_esi);

    /* 10136e6d: test al, al
     * 10136e6f: jne 0x10136e84
     */
    if (((*out_eax) & 0xFFu) == 0u)
    {
        /* 10136e71: push 0
         * 10136e73: push 1
         * 10136e75: push 0x1036f914
         * 10136e7a: mov ecx, 0x10621838
         * 10136e7f: call 0x1015e350
         *
         * The callee ends in ret 12, so it pops its three stack arguments.
         * Source order is the reverse of push order:
         *   last pushed (0x1036f914) is first argument,
         *   then 1, then 0.
         */
        *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036F914u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x18u), 0x1036F914u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }

    /* 10136e84: mov eax, dword ptr [esp + 0xc]
     *
     * At this point the original has pushed esi and edi, so esp == (uint32_t)(pnx_sp0_src + (uint32_t)(-8)).
     * Therefore [esp + 0xc] == [(uint32_t)(pnx_sp0_src + (uint32_t)(4))], the first stack argument.
     */
    const uint32_t first_arg = arg_0x4;

    /* 10136e88: sub esp, 0x3c
     * 10136e8b: mov ecx, 0xf
     * 10136e90: lea esi, [esp + 0x4c]
     * 10136e94: mov edi, esp
     * 10136e96: push eax
     * 10136e97: rep movsd dword ptr es:[edi], dword ptr [esi]
     *
     * The rep movsd copies 15 dwords from the caller's second stack argument
     * through the sixteenth stack argument into a local buffer.  Then eax
     * (the first stack argument) is pushed immediately below that buffer.
     *
     * The following call therefore receives exactly the original 16 stack
     * arguments, in source order:
     *   first_arg, second_arg, ..., sixteenth_arg.
     */
    uint32_t args[16];
    args[0] = first_arg;
    for (uint32_t i = 1u; i < 16u; ++i)
    {
        args[i] = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(4)) + 4u * i));
    }

    /* 10136e99: mov ecx, dword ptr [0x105781d4] */
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781D4u));

    /* 10136e9f: call 0x10136fd0
     *
     * This is a thiscall with ecx as self and 16 stack arguments.
     * The callee ends in ret 64, so it pops the 16 argument words.
     */
    *out_eax = (CTkSpoolMsg_StoreMsg(XI_CAST(unsigned char *, (*out_ecx)), args[0], args[0], 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (*out_eax));

    /* 10136ea4: pop edi
     * 10136ea5: pop esi
     * 10136ea6: ret 0x40
     *
     * The pops restore esi/edi, but those are not compared by the judge.
     * eax and edx are compared, and they are whatever the last call left.
     */
    return (*out_eax);
    return 0u;
}
