/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100175e0 */
#define XI_TYPED
#include "Shader_do__snprintf_shared_step_a_wrapper_100175e0.h"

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
uint32_t Shader_do__snprintf_shared_step_a_wrapper(struct o_10017590_0 *self, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_14 == 0u)
    {
        eax = self->f_14;
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        if (g_10350770 == 0u)
        {
            eax = g_10350770;
            edx = in_edx;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
            esi = (uintptr_t)(&g_10350770);
        L_100175fd:;
            t1 = ((struct o_100175e0_v5 *)esi)->f_4;
            *out_edx = ((struct o_100175e0_v5 *)esi)->f_0->f_0;
            t2 = ((struct o_100175e0_v5 *)esi)->f_0->f_0;
            t3 = ((uint32_t)Shader_do__snprintf_shared_step_a(-24, (uintptr_t)(&self->f_c), t1, t2, &pnx_callee_eax, t2, t1));
            t4 = (uint32_t)(*out_edx);
            if (((uint8_t)t3) != 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                ebx = ebx & 0xffffff00u;
            }
            if (((struct o_100175e0_v5 *)esi)->f_8 != 0u)
            {
                esi = (uintptr_t)(&((struct o_100175e0_v5 *)esi)->f_8);
                goto L_100175fd;
            }
            eax = ((struct o_100175e0_v5 *)esi)->f_8;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef Shader_do__snprintf_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_do__snprintf_shared_step_a_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) Shader_do__snprintf_shared_step_a_wrapper((struct o_10017590_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
