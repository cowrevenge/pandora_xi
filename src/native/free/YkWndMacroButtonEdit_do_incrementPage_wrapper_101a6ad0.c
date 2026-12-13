/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_do_incrementPage_wrapper_101a6ad0.h"
#include "YkWndMacroButtonEdit_do_incrementPage_101a2c80.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage_wrapper(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t old_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* mov al, byte ptr [esp + 8] */
    *out_eax = (old_eax & 0xFFFFFF00u) | (arg2 & 0xFFu);

    /* test al, al; je ret */
    if ((in_eax & 0xFFu) == 0u)
    {
        return in_eax;
    }

    /* mov eax, dword ptr [esp + 4] */
    *out_eax = arg1;

    /* mov ecx, dword ptr [0x10662794] */
    const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662794u));

    /* push eax; call 0x101a2c80 */
    return YkWndMacroButtonEdit_do_incrementPage(XI_CAST(unsigned char *, self), arg1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
