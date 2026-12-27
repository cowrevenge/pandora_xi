/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101593c0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: YkPartyListBase_IsParty */
#ifdef XI_JUDGE32
#include "YkPartyListBase_IsParty_102031f0.h"
#define YkPartyListBase_IsParty(a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(YkPartyListBase_IsParty)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YkPartyListBase_IsParty(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkInputCtrl_fn_101593c0(struct o_10029f50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    struct o_101593c0_v0 *iVar2;
    iVar2 = ((struct o_101593c0_v0 *)menu_fulllog_fn_101cc4f0());
    if ((iVar2 != 0) && (iVar2->f_78 == param_1->f_4))
    {
        *out_eax = 0;
        return;
    }
    if ((*(&g_10664390.f_18)) == 0)
    {
        *out_eax = 0;
        return;
    }
    cVar1 = ((uint32_t)YkPartyListBase_IsParty(param_1->f_4, 1, 0, (*out_eax), out_edx));
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_101593c0(a0, a1, a2, a3, a4) CTkInputCtrl_fn_101593c0((struct o_10029f50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
