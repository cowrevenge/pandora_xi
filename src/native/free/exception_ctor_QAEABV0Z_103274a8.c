/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103274a8 */
#define XI_TYPED
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10317500 */
#ifdef XI_JUDGE32
#include "fn_10317500_10317500.h"
#ifdef XI_STACK
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define fn_10317500(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_10317500(sp, ...) (fn_10317500)(__VA_ARGS__)
#endif
uintptr_t exception_ctor_QAEABV0Z(struct o_100c31f0_0 *self, struct o_100536c0_v195 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1034b4c8;
    t1 = arg1->f_8;
    t2 = arg1->f_8;
    self->f_8 = t1;
    if (t2 == 0u)
    {
        t10 = arg1->f_4;
        self->f_4 = t10;
    }
    else
    {
        eax = t1;
        t3 = arg1->f_4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t4 = ((uint32_t)fn_10317480(t3, eax, (*out_edx), out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        {
            l_c.f_0 = t3;
            l_8.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t7 = (XI_AT(-20) Allocator_Generic(XI_ROOM(t4 + 1u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_edx);
        self->f_4 = t7;
        if (t7 != 0)
        {
            eax = t7;
            ecx = t3;
            edx = t8;
            t9 = arg1->f_4;
            {
                l_c.f_0 = t9;
                l_8.f_0 = in_edi;
                ((uint32_t)fn_10317500(-20, (*out_ecx), eax, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
            }
        }
    }
    return (uintptr_t)self;
}

#undef fn_10317480
#undef fn_10317500
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define exception_ctor_QAEABV0Z(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) exception_ctor_QAEABV0Z((struct o_100c31f0_0 *)(uintptr_t)(a0), (struct o_100536c0_v195 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
