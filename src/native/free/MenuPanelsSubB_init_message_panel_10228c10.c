/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228c10 */
#define XI_TYPED
#include "MenuPanelsSubB_init_message_panel_10228c10.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"

/* not converted yet: KaListBox_SetListCnt */
#ifdef XI_JUDGE32
#include "KaListBox_SetListCnt_10221a80.h"
#ifdef XI_STACK
#define KaListBox_SetListCnt(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(KaListBox_SetListCnt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define KaListBox_SetListCnt(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(KaListBox_SetListCnt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t KaListBox_SetListCnt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_SetListCnt(sp, ...) (KaListBox_SetListCnt)(__VA_ARGS__)
#endif
uintptr_t MenuPanelsSubB_init_message_panel(struct o_10228c10_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_1000d400_0 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_1000d400_0 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1000d400_0 **local = &l_4;
    l_4 = (struct o_1000d400_0 *)self;
    ((XI_AT(-28) KaMenuMagicSel_fn_10221900((uintptr_t)c_10229180, 0u, 0u, 0xEu, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    KaListBox_SetListCnt(-20, (uintptr_t)self, 0xEu, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    XI_CALL_AT(-4, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)local);
    struct o_1000d400_0 *eax = l_4;
    uint32_t v = eax->f_4;
    self->f_64 = v;
    self->f_68 = v;
    *out_edx = v;
    return (uintptr_t)eax;
    return (uintptr_t)((uintptr_t)(eax));
}

#undef KaListBox_SetListCnt
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubB_init_message_panel(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) MenuPanelsSubB_init_message_panel((struct o_10228c10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
