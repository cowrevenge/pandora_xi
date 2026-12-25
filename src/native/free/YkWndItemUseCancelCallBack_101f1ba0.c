/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUseCancelCallBack_101f1ba0.h"

uint32_t YkWndItemUseCancelCallBack(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* mov al, byte ptr [esp + 4] */
    eax = (eax & 0xFFFFFF00u) | (arg & 0xFFu);

    /* test al, al / je */
    if ((eax & 0xFFu) == 0u)
    {
        *out_edx = edx;
        return eax;
    }

    /* mov eax, dword ptr [ecx] */
    eax = xi_ld32(self + (0));

    /* Preserve the register state the original has at the call site. */
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;

    /*
       push 0
       push 6
       call dword ptr [eax + 0x18]

       Source-order arguments are (6, 0).  This is a virtual thiscall-style
       indirect call: ecx is the object pointer and the callee pops the
       two pushed argument words.
    */
    {
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, 0u));
    }

    /*
       After the call, eax and edx contain whatever the callee left there.
       The helper updates (*out_eax)/(*out_edx); return the final eax and leave edx
       exactly as the call left it.
    */
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
