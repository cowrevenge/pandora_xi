/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bba0 */
#define XI_TYPED
#include "DmsgText_FindPrefixEntry_1025bba0.h"

uintptr_t DmsgText_FindPrefixEntry(uintptr_t arg1, uintptr_t arg2, struct o_1025bba0_2 *arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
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
    if (((int32_t)(*((uintptr_t *)eax))) > ((int32_t)arg2))
    {
        goto L_1025bbd5;
    }
    ecx = ((struct o_1025bba0_v6 *)ecx)->f_0;
    edi = *((uintptr_t *)eax);
    *out_edx = edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10312980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)ecx, (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1025bbeb;
    }
L_1025bbd5:;
    if (((struct o_1025bba0_v17 *)esi)[1].f_0 != 0)
    {
        eax = (uintptr_t)(&((struct o_1025bba0_v17 *)esi)->f_4);
        ecx = (uintptr_t)((((struct o_1025bba0_v17 *)esi) + (1)));
        edx = (uintptr_t)((struct o_1025bba0_v17 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_1025bba0_v17 *)esi) + (1)));
        goto L_1025bbbe;
    }
    edx = (uintptr_t)((struct o_1025bba0_v17 *)esi)[1].f_0;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindPrefixEntry(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) DmsgText_FindPrefixEntry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1025bba0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
