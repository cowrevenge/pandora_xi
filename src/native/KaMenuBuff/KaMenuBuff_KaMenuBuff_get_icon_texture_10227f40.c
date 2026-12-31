/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227f40 */
#define XI_TYPED
#include "KaMenuBuff_KaMenuBuff_get_icon_texture_10227f40.h"

/* not converted yet: KaMenuBuff_do_file_request_list_cancel_and_free */
#ifdef XI_JUDGE32
#include "KaMenuBuff_do_file_request_list_cancel_and_free_10227280.h"
#ifdef XI_STACK
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KaMenuBuff_do_file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, a0, a1, a2, a3, a4, a6, a7, a8) (KaMenuBuff_do_file_request_list_cancel_and_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void KaMenuBuff_do_file_request_list_cancel_and_free(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuBuff_do_file_request_list_cancel_and_free(sp, ...) (KaMenuBuff_do_file_request_list_cancel_and_free)(__VA_ARGS__)
#endif
/* not converted yet: KaMenuBuff_dtor */
#ifdef XI_JUDGE32
#include "KaMenuBuff_dtor_10227f10.h"
#define KaMenuBuff_dtor(a0, a1, a2, a3, a4, a5) (KaMenuBuff_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void KaMenuBuff_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void KaMenuBuff_KaMenuBuff_get_icon_texture(struct o_10227f40_0 *self, uintptr_t eax, uintptr_t ecx, uint32_t esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (KaMenuBuff_dtor((uintptr_t)self, 0u, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    uint32_t b = self->f_65;
    if (b < 2u)
    {
        *out_ecx = (uintptr_t)(*((struct o_102277e0_v23 **)&g_106671a4.a_c[0].f_4));
        uintptr_t arg = g_1033c204[(int32_t)b];
        (KaMenuBuff_do_file_request_list_cancel_and_free(-8, (*out_ecx), arg, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    }
}

#undef KaMenuBuff_do_file_request_list_cancel_and_free
#undef KaMenuBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_KaMenuBuff_get_icon_texture(a0, a1, a2, a3, a4, a5) (XI_SP(a4) KaMenuBuff_KaMenuBuff_get_icon_texture((struct o_10227f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
