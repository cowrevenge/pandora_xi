/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a2b0 */
#define XI_TYPED
#include "Font_IsSingleByte_wrapper_1012a2b0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t Font_IsSingleByte_wrapper(void *self, struct x_menu_conf1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int16_t)arg2) <= 0)
    {
        edx = in_edx;
        esi = (uintptr_t)arg1;
        goto L_1012a2ec;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_1012a2c2:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_1012a2ec;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    if (((uint8_t)eax) == 0x1eu)
    {
        goto L_1012a2e4;
    }
    if (((uint8_t)eax) == 0x7fu)
    {
        goto L_1012a2e4;
    }
    if (((uint8_t)eax) == 0x7eu)
    {
        goto L_1012a2e4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (menu_cnqframe_fn_1011c900((uintptr_t)((uint8_t *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1012a2e4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
L_1012a2e7:;
    if (((int32_t)(edi + 1u)) < ((int16_t)arg2))
    {
        edi = edi + 1u;
        goto L_1012a2c2;
    }
L_1012a2ec:;
    *out_edx = edx;
    return esi;
L_1012a2e4:;
    esi = (uintptr_t)(((uint8_t *)esi) + (2));
    goto L_1012a2e7;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_IsSingleByte_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Font_IsSingleByte_wrapper((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
