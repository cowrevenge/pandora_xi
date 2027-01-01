/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017b00 */
#define XI_TYPED
#include "Shader_do__snprintf_10017b00.h"
#include "Shader_do__snprintf_shared_step_10019030.h"

/* not converted yet: Shader_do__snprintf_shared_step_a */
#ifdef XI_JUDGE32
#include "Shader_do__snprintf_shared_step_a_10019000.h"
#ifdef XI_STACK
#define Shader_do__snprintf_shared_step_a(sp, a0, a1, a3, a4, ...) ((uintptr_t)(uint32_t)(Shader_do__snprintf_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define Shader_do__snprintf_shared_step_a(sp, a0, a1, a3, a4, ...) ((uintptr_t)(uint32_t)(Shader_do__snprintf_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t Shader_do__snprintf_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define Shader_do__snprintf_shared_step_a(sp, ...) (Shader_do__snprintf_shared_step_a)(__VA_ARGS__)
#endif
/* not converted yet: free_snprintf_10313507 */
#ifdef XI_JUDGE32
#include "free_snprintf_10313507_10313507.h"
#ifdef XI_STACK
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_snprintf_10313507(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define free_snprintf_10313507(sp, ...) (free_snprintf_10313507)(__VA_ARGS__)
#endif
uint32_t Shader_do__snprintf(struct o_10017590_0 *self, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_edi;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        goto L_10017b17;
    }
    eax = self->f_14;
    if (((uint32_t)eax) == 1u)
    {
        goto L_10017b1f;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = in_esi;
        goto L_10017b86;
    }
    eax = ((uint32_t)eax) - 1u;
L_10017b17:;
    *out_ebx = in_ebx;
    return ((uint32_t)eax) & 0xffffff00u;
L_10017b1f:;
    if (g_103507dc.a_0[0].f_0 == 0)
    {
        eax = g_103507dc.a_0[0].f_0;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = in_esi;
    }
    else
    {
        l_14.f_0 = in_esi;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = (uintptr_t)(&g_103507dc);
    L_10017b2e:;
        t1 = ((struct o_100179e0_v8 *)esi)->f_4;
        l_18.f_0 = t1;
        l_1c.f_0 = (uintptr_t)(&g_10350958);
        l_20.f_0 = 5u;
        l_24.f_0 = (uintptr_t)(&l_8);
        *out_ebx = ebx;
        *out_edx = edx;
        ((uint32_t)free_snprintf_10313507(-40, (uintptr_t)(&l_8), 5u, (uintptr_t)(&g_10350958), t1, in_esi, ebx, in_edi, edx, (uintptr_t)((struct o_100179e0_v8 *)esi), 0u, 0u, &pnx_callee_ecx, 5u, (uintptr_t)(&g_10350958), t1));
        t2 = (*out_edx);
        if (((struct o_100179e0_v8 *)esi)[-1].f_8 == 0u)
        {
            goto L_10017b63;
        }
        eax = ((struct o_100179e0_v8 *)esi)[-1].f_8;
        edx = t2;
        if (((uint32_t)eax) != 1u)
        {
            goto L_10017b7b;
        }
        l_18.f_0 = (uintptr_t)(&l_8);
        l_1c.f_0 = ((struct o_100179e0_v8 *)esi)->f_0;
        t3 = ((struct o_100179e0_v8 *)esi)->f_0;
        t4 = (XI_AT(-32) Shader_do__snprintf_shared_step((struct o_10019030_0 *)(&self->f_c), t3, (uintptr_t)(&l_8), (uintptr_t)(&l_8), &pnx_callee_eax, out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    L_10017b75:;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            ebx = (uint32_t)ebx & 0xffffff00u;
        }
    L_10017b7b:;
        if (((struct o_100179e0_v8 *)esi)[1].f_0 != 0)
        {
            esi = (uintptr_t)((((struct o_100179e0_v8 *)esi) + (1)));
            goto L_10017b2e;
        }
        eax = ((struct o_100179e0_v8 *)esi)[1].f_0;
        esi = l_14.f_0;
    }
L_10017b86:;
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_10017b63:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = *((uintptr_t *)((struct o_100179e0_v8 *)esi)->f_0);
    *out_edx = ((struct o_100179e0_v8 *)esi)->f_0;
    t6 = (uint32_t)(*((uintptr_t *)((struct o_100179e0_v8 *)esi)->f_0));
    t7 = ((struct o_100179e0_v8 *)esi)->f_0;
    t8 = ((uint32_t)Shader_do__snprintf_shared_step_a(-32, (uintptr_t)(&self->f_c), (uintptr_t)(&l_8), t6, &pnx_callee_eax, t6, (uintptr_t)(&l_8)));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_10017b75;
    return (uint32_t)eax;
}

#undef Shader_do__snprintf_shared_step_a
#undef free_snprintf_10313507
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_do__snprintf(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) Shader_do__snprintf((struct o_10017590_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
