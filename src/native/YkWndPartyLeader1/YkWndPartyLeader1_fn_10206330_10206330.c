/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206330 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10206330_10206330.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

/* not converted yet: YkWndPartyMember_menu_prty */
#ifdef XI_JUDGE32
#include "YkWndPartyMember_menu_prty_10205310.h"
#define YkWndPartyMember_menu_prty(a0, a1, a3, a4) (YkWndPartyMember_menu_prty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void YkWndPartyMember_menu_prty(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndPartyLeader1_fn_10206330(void *self, uint32_t arg, uint32_t ecx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (int32_t)((int16_t)arg);
    eax = (int32_t)((uint32_t)(((uint32_t)eax) - 1));
    if (((uint32_t)eax) == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)eax) + 1);
        *out_ecx = (uintptr_t)self;
        *out_eax = (YkWndPartyMember_menu_prty((uintptr_t)((void *)(*out_ecx)), 0u, out_ecx, &pnx_callee_edx), 0u);
        return (uint32_t)(*out_eax);
    }
    eax = (int32_t)((uint32_t)(((uint32_t)eax) - 1));
    if (((uint32_t)eax) != 0)
    {
        return (uint32_t)eax;
    }
    arg_0x4 = (uintptr_t)self;
    eax = (uintptr_t)(*(&g_10664390.f_18));
    if (eax == 0)
    {
        return eax;
    }
    eax = (int32_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_eax = (YkWndPartyLeader1_fn_10202d30((uintptr_t)c_10205350, eax, 0u, 0u, 0u, 0, 0, out_eax, out_ecx, &pnx_callee_edx), 0u);
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10206330(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10206330((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
