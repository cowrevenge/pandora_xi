/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f7a0 */
#define XI_TYPED
#include "CTkStringDlg_logic_small_1014f7a0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkStringDlg_logic_small(struct o_1014f7a0_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((uint32_t)fn_10312090((uintptr_t)(&self->p_d8), arg1, 0x3fu, (uintptr_t)(&self->p_d8), (*out_edx), out_edx));
        t2 = (uint32_t)(*out_edx);
        self->f_117 = (uint8_t)0u;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_logic_small(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkStringDlg_logic_small((struct o_1014f7a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
