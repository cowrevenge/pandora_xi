/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SetFieldCallback2_10197a70.h"
#include "FsKeyboardConfigMenu_ConfigCallback_101978e0.h"

uint32_t TextInputFiles_SetFieldCallback2(uint32_t arg0, uint32_t arg1, unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
/*
     * Original:
     *   eax = [esp+8]   -> arg1
     *   ecx = [esp+4]   -> arg0
     *   push eax        -> second argument to callee
     *   push ecx        -> first argument to callee
     *   ecx = [esp+0x14] after the two pushes:
     *       esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
     *       [esp + 0x14] = [(uint32_t)(pnx_sp0_src + (uint32_t)(12))]
     *   call 0x101978e0
     *
     * The callee is thiscall and pops two stack words.  The last pushed value is
     * the first C argument, so the call is:
     *       FUN_101978e0(self, arg0, arg1)
     */
    (FsKeyboardConfigMenu_ConfigCallback((uint32_t *)(uintptr_t)(uintptr_t)(self), arg0, arg1, &pnx_callee_eax), pnx_callee_eax);

    /*
     * The original then executes:
     *   mov eax, 1
     *   ret
     *
     * edx is whatever the callee left in (*out_edx); do not modify it here.
     */
    return 1u;
    return eax;
}
