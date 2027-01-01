/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bba0 */
#define XI_TYPED
#include "DmsgText_FindPrefixEntry_1025bba0.h"

/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t DmsgText_FindPrefixEntry(uintptr_t arg1, uintptr_t arg2, struct o_1025bba0_2 *arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (arg3->f_4 == 0)
    {
        goto L_1025bbf2;
    }
    eax = (uintptr_t)arg3;
    ecx = (uintptr_t)(&arg3->f_4);
    edx = 0u;
    esi = (uintptr_t)(&arg3->f_4);
L_1025bbbe:;
    if (((int32_t)(*((uint32_t *)eax))) > ((int32_t)arg2))
    {
        goto L_1025bbd5;
    }
    ecx = ((struct o_1025bba0_v6 *)ecx)->f_0;
    edi = *((uint32_t *)eax);
    *out_edx = edx;
    t1 = ((uint32_t)fn_10312980(arg1, ecx, edi, 0u));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1025bbeb;
    }
L_1025bbd5:;
    if (((struct o_1025bba0_v15 *)esi)[1].f_0 != 0)
    {
        eax = (uintptr_t)(&((struct o_1025bba0_v15 *)esi)->f_4);
        ecx = (uintptr_t)((((struct o_1025bba0_v15 *)esi) + (1)));
        edx = (uintptr_t)((struct o_1025bba0_v15 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_1025bba0_v15 *)esi) + (1)));
        goto L_1025bbbe;
    }
    edx = (uintptr_t)((struct o_1025bba0_v15 *)esi)[1].f_0;
    *out_edx = edx;
    return 0u;
L_1025bbeb:;
    *out_edx = edx;
    return edi;
L_1025bbf2:;
    *out_edx = 0u;
    return 0u;
    return eax;
}

#undef fn_10312980

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindPrefixEntry(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)DmsgText_FindPrefixEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1025bba0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
