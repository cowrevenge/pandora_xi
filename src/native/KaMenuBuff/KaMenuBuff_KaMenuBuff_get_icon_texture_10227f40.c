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
#define KaMenuBuff_dtor(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(KaMenuBuff_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t KaMenuBuff_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t KaMenuBuff_KaMenuBuff_get_icon_texture(struct o_10227f40_0 *self, uintptr_t eax, uintptr_t ecx, uint32_t esi, uintptr_t *out_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = esi;
    uintptr_t v_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    {
        pnx_callee_ebp = reg_ebp;
        reg_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t1 = ((uint32_t)KaMenuBuff_dtor((uintptr_t)self, reg_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)reg_edx;
    v_eax = t1;
    edx = t2;
    if (self->f_65 >= 2u)
    {
        v_eax = (((uint32_t)v_eax) & 0xffffff00u) | self->f_65;
    }
    else
    {
        v_eax = (((uint32_t)v_eax) & 0xffffff00u) | self->f_65;
        t3 = g_1033c204[(uint8_t)((uint32_t)v_eax)];
        reg_eax = t3;
        t4 = (KaMenuBuff_do_file_request_list_cancel_and_free(-8, (uintptr_t)(*(&g_106671a4.f_10)), t3, reg_edi, reg_edx, reg_esi, &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax);
        v_eax = t4;
    }
    reg_esi = esi;
    return v_eax;
}

#undef KaMenuBuff_do_file_request_list_cancel_and_free
#undef KaMenuBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_KaMenuBuff_get_icon_texture(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuBuff_KaMenuBuff_get_icon_texture((struct o_10227f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (a6))))
