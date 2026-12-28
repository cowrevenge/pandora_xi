/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032466a */
#define XI_TYPED
#include "free_ungetc_lk_1032466a_1032466a.h"
#include "free_getbuf_10323b8a_10323b8a.h"

uint32_t free_ungetc_lk_1032466a(uintptr_t arg1, struct o_1032466a_1 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0xffffffffu)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_103246b6;
    }
    if (arg2->f_c_4 & 1u)
    {
        eax = arg2->f_c_4;
        goto L_10324688;
    }
    eax = arg2->f_c_4;
    if ((((uint32_t)eax) & 0x80u) == 0u)
    {
        edx = in_edx;
        goto L_103246b6;
    }
    if ((((uint32_t)eax) & 2u) != 0u)
    {
        edx = in_edx;
        goto L_103246b6;
    }
L_10324688:;
    if (arg2->f_8 != 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((XI_AT(-8) free_getbuf_10323b8a((struct o_10323b8a_0 *)arg2, edx, out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    if (arg2->f_0 != arg2->f_8)
    {
        goto L_103246a5;
    }
    eax = arg2->f_0;
    if (arg2->f_4 != 0u)
    {
        goto L_103246b6;
    }
    arg2->f_0 = (uint32_t)((uint32_t)eax + 1u);
L_103246a5:;
    if ((arg2->f_c_1 & 0x40u) == 0u)
    {
        goto L_103246bc;
    }
    arg2->f_0 = arg2->f_0 - 1u;
    if ((*((uint8_t *)arg2->f_0)) == ((uint8_t)arg1))
    {
        goto L_103246c2;
    }
    eax = arg2->f_0;
    arg2->f_0 = (uint32_t)((uint32_t)eax + 1u);
    eax = (uint32_t)eax + 1u;
L_103246b6:;
    eax = 0xffffffffu;
L_103246b9:;
    *out_edx = edx;
    return (uint32_t)eax;
L_103246bc:;
    arg2->f_0 = arg2->f_0 - 1u;
    *((uint8_t *)arg2->f_0) = (uint8_t)((uint8_t)arg1);
L_103246c2:;
    t2 = arg2->f_c_4;
    arg2->f_4 = (uint32_t)(arg2->f_4 + 1u);
    t3 = ((t2 & 0xffffff00u) | (t2 & 0xefu)) | 1u;
    arg2->f_c_4 = t3;
    eax = (uint8_t)arg1;
    goto L_103246b9;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ungetc_lk_1032466a(a0, a1, a2, a3, a4, a5) (XI_SP(a4) free_ungetc_lk_1032466a((uintptr_t)(uintptr_t)(a0), (struct o_1032466a_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
