/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102063d0 */
#define XI_TYPED
#include "YkWndPartyJoin_OnKeyDown_102063d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "gcGroupSolicitResSet_100e9490.h"

/* not converted yet: YkPartyListBase_ClearInvite */
#ifdef XI_JUDGE32
#include "YkPartyListBase_ClearInvite_102031e0.h"
#define YkPartyListBase_ClearInvite() (YkPartyListBase_ClearInvite)()
#else
extern void YkPartyListBase_ClearInvite(void);
#endif
uintptr_t YkWndPartyJoin_OnKeyDown(struct o_10201cc0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx = in_edx;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) == 5u)
    {
        goto L_102063df;
    }
    self->f_24 = (uint8_t)0u;
    return in_eax;
L_102063df:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_102063ee;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_102063f8;
    }
    eax = ((uint32_t)((int16_t)arg2)) - 2u;
    loc_4 = 0u;
L_102063f0:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcGroupSolicitResSet(((void *)(*out_ecx)), loc_4, edx, out_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102063f8:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (YkPartyListBase_ClearInvite(), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103853ec), 0u, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_102063ee:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    loc_4 = 1u;
    goto L_102063f0;
}

#undef YkPartyListBase_ClearInvite

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyJoin_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPartyJoin_OnKeyDown((struct o_10201cc0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
