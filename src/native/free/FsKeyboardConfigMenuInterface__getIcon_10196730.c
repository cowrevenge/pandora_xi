/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterface__getIcon_10196730.h"

void FsKeyboardConfigMenuInterface__getIcon(uintptr_t edi, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, struct o_10196730_5 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (((int32_t)arg_0x8) <= 0)
    {
        goto L_10196761;
    }
    eax = 0u;
    ecx = (uintptr_t)(&arg_0x4->a_4[2]);
L_10196747:;
    t1 = ((struct o_100ac290_v4 *)ecx)->f_0;
    if (t1 == arg_0xc)
    {
        goto L_10196756;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)arg_0x8))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100ac290_v4 *)ecx) + (1)));
        goto L_10196747;
    }
    return;
L_10196756:;
    *(uintptr_t *)((unsigned char *)arg_0x4 + XI_BY(0x8, 0xc) + ((int32_t)eax) * XI_BY(16, 28)) = arg_0x10;
L_10196761:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterface__getIcon(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FsKeyboardConfigMenuInterface__getIcon((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10196730_5 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
