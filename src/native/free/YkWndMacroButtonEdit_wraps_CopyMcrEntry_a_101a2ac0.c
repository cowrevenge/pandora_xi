/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_a_101a2ac0.h"
#include "TextInputFiles_CopyMcrEntry_101a1740.h"

uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if ((int32_t)arg1 < 0) goto L_101a2aea;
    if ((int32_t)arg1 >= 20) goto L_101a2aea;
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_CopyMcrEntry((uint32_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x21d0u), (uint32_t)(uintptr_t)(arg1 * 0x17cu + (uint32_t)(uintptr_t)(self) + 4u), out_eax), (*out_eax)));
    return (t1 & 0xffffff00u) | 1u;
L_101a2aea: ;
    return arg1 & 0xffffff00u;
    return 0u;
}
