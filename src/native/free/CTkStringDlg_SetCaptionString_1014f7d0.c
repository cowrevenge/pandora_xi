/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f7d0 */
#define XI_TYPED
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkStringDlg_SetCaptionString(struct o_1014f7d0_0 *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (arg1 == 0)
    {
        goto L_1014f7f8;
    }
    t1 = fn_10312090((uintptr_t)(&self->f_118), arg1, 0x3fu, (uintptr_t)(&self->f_118), (*out_edx), out_edx);
    eax = t1;
    self->f_157 = (uint8_t)0u;
    reg_esi = in_esi;
    return eax;
L_1014f7f8:;
    self->f_118 = (uint8_t)0u;
    reg_esi = in_esi;
    return arg1;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_SetCaptionString(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkStringDlg_SetCaptionString((struct o_1014f7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
