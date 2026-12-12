/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_do_c_str_1018d410.h"
#include "XiString_c_str_1018d470.h"

uint32_t XiString_do_c_str(unsigned char *self, uint32_t stack_arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t r1;

    /* 1018d411: mov esi, ecx */
    /* esi is the original this pointer. */

    /* 1018d413: mov ecx, dword ptr [esp + 8] */
    /* ecx becomes the incoming stack argument for the first call. */

    /* 1018d417: push -1 */
    /* 1018d419: call 0x1018d470 */
    /*
     * The callee ends in a bare ret, so the caller pops its stack arguments.
     * It is called with ecx = stack_arg and one stack argument, -1.
     */
    *out_ecx = stack_arg;
    r1 = (XiString_c_str(XI_CAST(uint32_t *, stack_arg), &pnx_callee_eax), 0u);

    /* Preserve the first call's eax for the push below and for the second call. */
    *out_eax = r1;

    /* 1018d41e: push eax */
    /* 1018d41f: mov ecx, esi */
    /* 1018d421: call 0x1018d4a0 */
    /*
     * The callee ends in ret 8, so it pops two stack arguments.
     * Those two stack arguments are eax from the first call and the -1
     * left on the stack by the first call.
     */
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1018d4a0u)(r1, 0xFFFFFFFFu);

    /*
     * 1018d426: pop esi
     * 1018d427: ret 4
     *
     * eax and edx are whatever the second call left in them.
     */
    return in_eax;
    return 0u;
}
