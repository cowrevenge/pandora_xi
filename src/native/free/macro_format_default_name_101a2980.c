/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2980 */
#define XI_TYPED
#include "macro_format_default_name_101a2980.h"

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
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void macro_format_default_name(uint32_t pnx_entry, struct o_101a2980_1 *self, uintptr_t arg1, uint8_t *arg2, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101a2980_1 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_101a2988;
        case 2:
            self = ((struct o_101a2980_1 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_101a298d;
        case 3:
            self = ((struct o_101a2980_1 *)(*out_ecx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101a2997;
        case 4:
            self = ((struct o_101a2980_1 *)(*out_ecx));
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101a29c8;
        case 5:
            in_esi = machine_esi;
            goto E_101a29e8;
        default:
            break;
    }
E_101a2980:;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a29e8;
    }
E_101a2988:;
    if (((int32_t)arg1) >= 40)
    {
        goto L_101a29e8;
    }
E_101a298d:;
    if ((*arg2) != 0u)
    {
        goto L_101a29c8;
    }
E_101a2997:;
    *out_eax = (uint32_t)arg1 + 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uint32_t)arg1 << 4u;
    t1 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)0x6cu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (uintptr_t)(&self->a_1dc6[(int32_t)((uint32_t)arg1)]);
    ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), t4, t1, in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, t4, t1));
    self->a_1dc6[(int32_t)((uint32_t)arg1)].f_f = (uint8_t)0u;
    *out_esi = in_esi;
    return;
L_101a29c8:;
E_101a29c8:;
    t5 = (uintptr_t)(&self->a_1dc6[(int32_t)((uint32_t)arg1)]);
    ((uint32_t)fn_10312090(t5, (uintptr_t)arg2, 0xfu, (uint32_t)arg1 << 4u, (*out_edx), out_edx));
    self->a_1dc6[(int32_t)((uint32_t)arg1)].f_f = (uint8_t)0u;
L_101a29e8:;
E_101a29e8:;
    *out_esi = in_esi;
    return;
}

#undef fn_10312031
#undef fn_10312090
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_format_default_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) macro_format_default_name(((a0) == 0x101a2988u ? 1u : (a0) == 0x101a298du ? 2u : (a0) == 0x101a2997u ? 3u : (a0) == 0x101a29c8u ? 4u : (a0) == 0x101a29e8u ? 5u : 0u), (struct o_101a2980_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
