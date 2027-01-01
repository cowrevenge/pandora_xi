/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e200 */
#define XI_TYPED
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

uintptr_t CTkItemInfo_CTkItemInfo_do_reset_state(struct o_1013e200_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint16_t)arg1) != 0u)
    {
        goto L_1013e21a;
    }
    *out_eax = in_eax;
    t1 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, out_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    return t1;
L_1013e21a:;
    if (self->f_24 != ((uint16_t)arg1))
    {
        goto L_1013e22c;
    }
    if (self->f_348 == arg2)
    {
        eax = in_eax;
        goto L_1013e251;
    }
L_1013e22c:;
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, out_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    self->f_24 = (uint16_t)((uint16_t)arg1);
    self->f_348 = arg2;
    self->f_374 = arg4;
    self->f_3a7 = (uint8_t)((uint8_t)arg3);
    eax = arg4;
L_1013e251:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_CTkItemInfo_do_reset_state(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
