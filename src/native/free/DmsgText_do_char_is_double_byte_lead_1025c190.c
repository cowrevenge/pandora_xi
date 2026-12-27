/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c190 */
#define XI_TYPED
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "char_is_double_byte_lead_1011da80.h"

/* not converted yet: XiString_get_length */
#ifdef XI_JUDGE32
#include "XiString_get_length_1018d490.h"
#define XiString_get_length(a0, a1) (XiString_get_length)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_get_length(uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_do_ConvertCharByLanguage */
#ifdef XI_JUDGE32
#include "DmsgText_do_ConvertCharByLanguage_1025c160.h"
#ifdef XI_STACK
#define DmsgText_do_ConvertCharByLanguage(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(DmsgText_do_ConvertCharByLanguage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define DmsgText_do_ConvertCharByLanguage(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(DmsgText_do_ConvertCharByLanguage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t DmsgText_do_ConvertCharByLanguage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define DmsgText_do_ConvertCharByLanguage(sp, ...) (DmsgText_do_ConvertCharByLanguage)(__VA_ARGS__)
#endif
void DmsgText_do_char_is_double_byte_lead(struct o_1018d410_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = (char_is_double_byte_lead(arg2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, 0u, (*out_edx), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = ((uint32_t)DmsgText_do_ConvertCharByLanguage(-12, (uintptr_t)arg1, arg2, (uint32_t)(*out_edx), 0u, &pnx_callee_eax, out_ecx, &pnx_callee_esi, (uintptr_t)arg1, arg2));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = ((XI_AT(-8) TextInputFiles_Append((uintptr_t)arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    XiString_get_length((uintptr_t)arg1, &pnx_callee_eax);
    return;
    return;
}

#undef XiString_get_length
#undef DmsgText_do_ConvertCharByLanguage

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_char_is_double_byte_lead(a0, a1, a2, a3, a4, a5) (XI_SP(a3) DmsgText_do_char_is_double_byte_lead((struct o_1018d410_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
