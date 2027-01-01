/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017590 */
#define XI_TYPED
#include "registry_create_ffxi_key_wrapper_wrapper_inner_step_10017590.h"

/* not converted yet: Shader_do__snprintf_a_shared_step */
#ifdef XI_JUDGE32
#include "Shader_do__snprintf_a_shared_step_10018f80.h"
#ifdef XI_STACK
#define Shader_do__snprintf_a_shared_step(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(Shader_do__snprintf_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define Shader_do__snprintf_a_shared_step(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(Shader_do__snprintf_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t Shader_do__snprintf_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define Shader_do__snprintf_a_shared_step(sp, ...) (Shader_do__snprintf_a_shared_step)(__VA_ARGS__)
#endif
uint32_t registry_create_ffxi_key_wrapper_wrapper_inner_step(struct o_10017590_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10010020_4 *t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        edi = in_edi;
    }
    else
    {
        if (g_10350770 == 0u)
        {
            eax = g_10350770;
            edi = in_edi;
        }
        else
        {
            l_c.f_0 = in_edi;
            edx = in_edx;
            esi = (uintptr_t)(&g_10350770);
        L_100175ab:;
            t1 = ((struct o_10017590_v5 *)esi)->f_4;
            l_10.f_0 = (uint32_t)t1;
            l_14.f_0 = (uintptr_t)(&l_4);
            *out_edx = edx;
            t2 = ((uint32_t)Shader_do__snprintf_a_shared_step(-24, (uintptr_t)(&self->f_c), (uintptr_t)(&l_4), t1, &pnx_callee_eax));
            t3 = (*out_edx);
            if (((uint8_t)t2) != 1u)
            {
                edx = t3;
            }
            else
            {
                t4 = l_4.f_0;
                t5 = ((struct o_10017590_v5 *)esi)->f_0;
                t5->f_0 = t4;
                edx = (uintptr_t)t5;
            }
            if (((struct o_10017590_v5 *)esi)->f_8 != 0u)
            {
                esi = (uintptr_t)(&((struct o_10017590_v5 *)esi)->f_8);
                goto L_100175ab;
            }
            eax = ((struct o_10017590_v5 *)esi)->f_8;
            edi = l_c.f_0;
        }
    }
    *out_edi = edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef Shader_do__snprintf_a_shared_step
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_create_ffxi_key_wrapper_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) registry_create_ffxi_key_wrapper_wrapper_inner_step((struct o_10017590_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
