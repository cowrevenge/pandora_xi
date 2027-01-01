/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013af90 */
#define XI_TYPED
#include "format_angle_bracket_value_1013af90.h"

/* not converted yet: XiAtelMess_expand_entry_text */
#ifdef XI_JUDGE32
#include "XiAtelMess_expand_entry_text_101c8450.h"
#ifdef XI_STACK
#define XiAtelMess_expand_entry_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiAtelMess_expand_entry_text)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiAtelMess_expand_entry_text(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiAtelMess_expand_entry_text)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiAtelMess_expand_entry_text(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiAtelMess_expand_entry_text(sp, ...) (XiAtelMess_expand_entry_text)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t format_angle_bracket_value(struct o_1013af90_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_21c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10010020_4 l_21c;
    struct o_10010020_4 l_218;
    struct o_100013c0_t3 l_214;
    struct o_10010020_4 l_210;
    struct o_10010020_4 l_20c;
    struct o_10010020_4 l_208;
    struct o_10010020_4 l_204;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100bd9b0_v0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    l_204.f_0 = in_esi;
    if (((uint16_t)arg2) == 0u)
    {
        eax = in_eax;
        goto L_1013b003;
    }
    l_208.f_0 = 0x3eu;
    *out_edx = in_edx;
    t1 = self->f_14;
    t2 = XiAtelMess_expand_entry_text(-524, 0x0u, (uintptr_t)t1, 0x3eu, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x3eu);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t4;
        goto L_1013afd7;
    }
    ecx = t3;
    edx = t4;
    l_208.f_0 = (uint32_t)((uint16_t)arg2);
    l_20c.f_0 = (uintptr_t)(&g_1036fdcc);
    l_210.f_0 = arg1;
    t5 = ((uint32_t)fn_10312031(-532, 0x0u, (*out_ecx), arg1, (uintptr_t)(&g_1036fdcc), in_ebp, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, (uintptr_t)(&g_1036fdcc)));
    *out_esi = l_204.f_0;
    return eax;
L_1013afd7:;
    l_208.f_0 = eax;
    l_20c.f_0 = (uintptr_t)(&g_1036fdc4);
    l_210.f_0 = (uintptr_t)(&l_200);
    *out_ecx = (uintptr_t)(&l_200);
    ((uint32_t)fn_10312031(-532, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_1036fdc4), in_ebp, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_1036fdc4)));
    t6 = (*out_ecx);
    l_214.f_0 = (uint32_t)((uint16_t)arg2);
    l_218.f_0 = (uintptr_t)(&l_200);
    l_21c.f_0 = arg1;
    t7 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), arg1, (uintptr_t)(&l_200), in_ebp, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, (uintptr_t)(&l_200)));
    eax = t7;
L_1013b003:;
    return eax;
}

#undef XiAtelMess_expand_entry_text
#undef fn_10312031
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_angle_bracket_value(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) format_angle_bracket_value((struct o_1013af90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
