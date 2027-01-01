/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e260 */
#define XI_TYPED
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

uintptr_t CTkItemInfo_CTkItemInfo_open_or_reset(struct o_1013e260_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint16_t)arg1) != 0u)
    {
        goto L_1013e27c;
    }
    *out_eax = in_eax;
    t1 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    return t1;
L_1013e27c:;
    if (self->f_24 != ((uint16_t)arg1))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013e2b3;
    }
    if (self->f_26 != ((uint8_t)arg2))
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
        goto L_1013e2b3;
    }
    if ((self->f_348 == arg4) & (self->f_340 == arg3))
    {
        eax = self->f_348;
        goto L_1013e2e2;
    }
    eax = self->f_348;
    edx = self->f_348 == arg4;
L_1013e2b3:;
    *out_eax = eax;
    t2 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    self->f_24 = (uint16_t)((uint16_t)arg1);
    self->f_26 = (uint8_t)((uint8_t)arg2);
    self->f_340 = arg3;
    self->f_348 = arg4;
    self->f_374 = 0u;
    self->f_3a7 = (uint8_t)0u;
    eax = (t2 & 0xffffff00u) | ((uint8_t)arg2);
L_1013e2e2:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_CTkItemInfo_open_or_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
