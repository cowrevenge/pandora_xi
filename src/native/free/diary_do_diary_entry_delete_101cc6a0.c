/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc6a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "diary_do_diary_entry_delete_101cc6a0.h"
#include "diary_entry_delete_101ccba0.h"

uintptr_t diary_do_diary_entry_delete(struct o_101cc6a0_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (((int32_t)self->f_39c) >= 100)
    {
        goto L_101cc6c1;
    }
    eax = self->f_39c;
    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
L_101cc6b2:;
    if (((struct o_100eaf70_v6 *)ecx)->f_0 == 0xffffu)
    {
        goto L_101cc6d8;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 100)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)((((struct o_100eaf70_v6 *)ecx) + (1)));
        goto L_101cc6b2;
    }
L_101cc6c1:;
    eax = 0u;
    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0xa, 0xe)));
L_101cc6c6:;
    if (!(((struct o_101cc6a0_v5 *)ecx)->f_0 & 1u))
    {
        goto L_101cc6de;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 100)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)((((struct o_101cc6a0_v5 *)ecx) + (1)));
        goto L_101cc6c6;
    }
    return 0u;
L_101cc6d8:;
    return (uintptr_t)(((unsigned char *)self + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
L_101cc6de:;
    (XI_AT(-12) diary_entry_delete((struct o_101ccba0_0 *)self, eax, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx));
    return (uintptr_t)(&self->a_c[98]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_do_diary_entry_delete(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) diary_do_diary_entry_delete((struct o_101cc6a0_0 *)(uintptr_t)(a0))))
