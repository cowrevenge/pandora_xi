/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f780 */
#define XI_TYPED
#include "CTkStringDlg_SetString_1014f780.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkStringDlg_SetString(struct o_1014f780_0 *self, uintptr_t src, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t dest = 0u;
    *out_eax = src;
    if (src != 0)
    {
        dest = (uintptr_t)(&self->p_58);
        ((uint32_t)fn_10312090(dest, src, 0x7fu, 0u, 0u, &pnx_callee_edx));
        *out_eax = dest;
    }
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_SetString(a0, a1, a2) CTkStringDlg_SetString((struct o_1014f780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
