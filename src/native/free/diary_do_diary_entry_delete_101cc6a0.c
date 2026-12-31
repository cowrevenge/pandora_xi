/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_do_diary_entry_delete_101cc6a0.h"
#include "diary_entry_delete_101ccba0.h"

uint32_t diary_do_diary_entry_delete(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((int32_t)xi_ld32(self + (924)) >= 100) goto L_101cc6c1;
    eax = xi_ld32(self + (924));
    ecx = (uint32_t)(uintptr_t)(eax * 8u + (uint32_t)(uintptr_t)(self) + 8u);
L_101cc6b2: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0xffffu) goto L_101cc6d8;
    if ((int32_t)(eax + 1u) < 100)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_101cc6b2;
    }
L_101cc6c1: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau);
L_101cc6c6: ;
    if (!(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 1u)) goto L_101cc6de;
    if ((int32_t)(eax + 1u) < 100)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_101cc6c6;
    }
    return 0u;
L_101cc6d8: ;
    return (uint32_t)(uintptr_t)(eax * 8u + (uint32_t)(uintptr_t)(self) + 4u);
L_101cc6de: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    diary_entry_delete((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31cu);
    return eax;
}
