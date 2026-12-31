/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206330 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10206330_10206330.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

/* not converted yet: YkWndPartyMember_menu_prty */
#ifdef XI_JUDGE32
#include "YkWndPartyMember_menu_prty_10205310.h"
#ifdef XI_STACK
#define YkWndPartyMember_menu_prty(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndPartyMember_menu_prty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndPartyMember_menu_prty(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndPartyMember_menu_prty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndPartyMember_menu_prty(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndPartyMember_menu_prty(sp, ...) (YkWndPartyMember_menu_prty)(__VA_ARGS__)
#endif
uintptr_t YkWndPartyLeader1_fn_10206330(struct o_101b4660_2 *self, uint32_t arg, uint32_t ecx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (int32_t)((int16_t)arg);
    eax = (int32_t)((uint32_t)(((uint32_t)eax) - 1));
    if (((uint32_t)eax) == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)eax) + 1);
        *out_ecx = (uintptr_t)self;
        *out_eax = ((uint32_t)YkWndPartyMember_menu_prty(-4, (uintptr_t)((struct o_101b4660_2 *)(*out_ecx)), 0u, out_ecx, &pnx_callee_edx));
        return (*out_eax);
    }
    eax = (int32_t)((uint32_t)(((uint32_t)eax) - 1));
    if (((uint32_t)eax) != 0)
    {
        return (uint32_t)eax;
    }
    arg_0x4 = (uintptr_t)self;
    eax = (int32_t)((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    if (eax == 0)
    {
        return eax;
    }
    eax = (uintptr_t)((struct o_101b4660_2 *)arg_0x4);
    *out_eax = (uintptr_t)((struct o_101b4660_2 *)eax);
    *out_ecx = (uintptr_t)self;
    *out_eax = ((XI_AT(-28) YkWndPartyLeader1_fn_10202d30((uintptr_t)c_10205350, ((struct o_101b4660_2 *)eax), 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edx)), (uint32_t)(*out_eax));
    return (*out_eax);
    return eax;
}

#undef YkWndPartyMember_menu_prty

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10206330(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartyLeader1_fn_10206330((struct o_101b4660_2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
