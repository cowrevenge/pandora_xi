/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccd20 */
#define XI_TYPED
#include "diary_entry_read_wrapper_a_101ccd20.h"
#include "diary_entry_read_101cc720.h"

uint32_t diary_entry_read_wrapper_a(struct o_101ccc90_1 *self, uintptr_t arg0, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t old_edi, uint32_t old_esi, uint32_t arg_0x0, uint32_t arg_0x4, struct o_10001e70_v187 *arg_0x8, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edi = in_edi;
    uintptr_t esi = in_esi;
    uintptr_t eax = arg0;
    arg_0x4 = old_esi;
    *out_esi = (uintptr_t)self;
    eax = (XI_AT(-16) diary_entry_read(0u, (struct o_101cc720_1 *)self, eax, 0u, in_ebp, in_ebx, (uint32_t)edi, esi, (struct o_101cc720_1 *)esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint32_t)eax) != 0u)
    {
        *out_esi = arg_0x4;
        return (uint32_t)eax;
    }
    esi = (uintptr_t)(&self->a_c[99].p_4);
    arg_0x4 = old_edi;
    edi = (uintptr_t)((struct o_10001e70_v187 *)esi);
    uint32_t ecx = 0xFFFFFFFFu;
    uint8_t al = (uint8_t)((uint32_t)eax);
    while (ecx != 0u)
    {
        uint8_t b = *((uint8_t *)edi);
        uint8_t r = (uint8_t)(al - b);
        edi = (uint32_t)edi + (1u);
        ecx -= 1u;
        if (r == 0u)
        {
            break;
        }
    }
    edi = (uintptr_t)arg_0x8;
    ecx = ~ecx;
    uint32_t edx = ecx;
    ecx >>= 2u;
    while (ecx != 0u)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (4u);
        edi = (uint32_t)edi + (4u);
        ecx -= 1u;
    }
    ecx = edx;
    ecx &= 3u;
    while (ecx != 0u)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (1u);
        edi = (uint32_t)edi + (1u);
        ecx -= 1u;
    }
    edi = arg_0x4;
    esi = arg_0x0;
    *out_edi = old_edi;
    *out_esi = old_esi;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_entry_read_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) diary_entry_read_wrapper_a((struct o_101ccc90_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (struct o_10001e70_v187 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
