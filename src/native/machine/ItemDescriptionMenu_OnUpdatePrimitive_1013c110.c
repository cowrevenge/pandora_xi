/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ItemDescriptionMenu_OnUpdatePrimitive_1013c110.h"
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"

uint32_t ItemDescriptionMenu_OnUpdatePrimitive(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
const unsigned char *buf = pnx_sp0 - (8);
    /* Original:
       sub esp, 8
       lea eax, [esp]
       push eax
       call 0x1013e560
       add esp, 8
       ret

       At the call instruction the guest esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-12)).  The callee is
       declared as thiscall/stdcall with one stack argument and ends in ret 4,
       so it pops the argument itself.  Set esp to the post-sub value so the
       helper can push the argument and return address exactly as the original
       does.
    */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8u);

    *out_eax = (CTkItemInfo_OnUpdatePrimitive((*out_ecx), XI_PTRP(uint32_t *, buf), (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* The original's add esp, 8 and ret are handled by the adapter.  The
       callee's final eax and edx are the values this function returns/leaves.
    */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
