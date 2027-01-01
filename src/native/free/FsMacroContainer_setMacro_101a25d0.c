/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a25d0 */
#define XI_TYPED
#include "FsMacroContainer_setMacro_101a25d0.h"

/* not converted yet: FsMacro_setLine */
#ifdef XI_JUDGE32
#include "FsMacro_setLine_101a18a0.h"
#define FsMacro_setLine(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(FsMacro_setLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t FsMacro_setLine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsMacro_setName */
#ifdef XI_JUDGE32
#include "FsMacro_setName_101a1940.h"
#define FsMacro_setName(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FsMacro_setName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t FsMacro_setName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMacroContainer_setMacro(struct o_101a25d0_0 *param_1, struct o_1012d7f0_v6 *param_2, struct o_101a25d0_2 *param_3, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = FsMacro_setName((uintptr_t)param_1, (uintptr_t)param_2, 0u, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) >= 0)
    {
        esi = (uintptr_t)param_3;
        edi = 0u;
    L_101a25ed:;
        if (((struct o_101a25d0_v11 *)esi) == 0)
        {
            goto L_101a260c;
        }
        t3 = ((struct o_101a25d0_v11 *)esi)->f_0;
        if (((uint8_t)t3) == 0u)
        {
            goto L_101a260c;
        }
        *out_edx = edx;
        t4 = FsMacro_setLine((uintptr_t)param_1, edi, (uintptr_t)((struct o_101a25d0_v11 *)esi), 0u, eax, (*out_edx), out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        if (((int32_t)eax) < 0)
        {
            goto L_101a260c;
        }
        if (((int32_t)((uint32_t)edi + 1u)) < 6)
        {
            esi = (uintptr_t)((((struct o_101a25d0_v11 *)esi) + (1)));
            edi = (uint32_t)edi + 1u;
            goto L_101a25ed;
        }
    }
L_101a260c:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef FsMacro_setLine
#undef FsMacro_setName

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setMacro(a0, a1, a2, a3, a4) FsMacroContainer_setMacro((struct o_101a25d0_0 *)(uintptr_t)(a0), (struct o_1012d7f0_v6 *)(uintptr_t)(a1), (struct o_101a25d0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
