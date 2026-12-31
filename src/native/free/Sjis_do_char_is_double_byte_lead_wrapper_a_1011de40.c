/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011de40 */
#define XI_TYPED
#include "Sjis_do_char_is_double_byte_lead_wrapper_a_1011de40.h"

/* not converted yet: Sjis_do_char_is_double_byte_lead */
#ifdef XI_JUDGE32
#include "Sjis_do_char_is_double_byte_lead_1011dd70.h"
#ifdef XI_STACK
#define Sjis_do_char_is_double_byte_lead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(Sjis_do_char_is_double_byte_lead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define Sjis_do_char_is_double_byte_lead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(Sjis_do_char_is_double_byte_lead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t Sjis_do_char_is_double_byte_lead(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define Sjis_do_char_is_double_byte_lead(sp, ...) (Sjis_do_char_is_double_byte_lead)(__VA_ARGS__)
#endif
void Sjis_do_char_is_double_byte_lead_wrapper_a(uint32_t param_1, void *param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = param_1;
    *out_eax = ((uint32_t)Sjis_do_char_is_double_byte_lead(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct x_menu_conf1 *)(*out_eax)), 1u, (*out_edx), (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 1u, (*out_edx), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct x_menu_conf1 *)(*out_eax))));
    return;
}

#undef Sjis_do_char_is_double_byte_lead

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sjis_do_char_is_double_byte_lead_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Sjis_do_char_is_double_byte_lead_wrapper_a((a0), (void *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
