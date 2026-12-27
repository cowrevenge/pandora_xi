/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032746b */
#define XI_TYPED
#include "exception_ctor_QAEABQBDZ_1032746b.h"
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
#define fn_10317500(a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(fn_10317500)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t fn_10317500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t exception_ctor_QAEABQBDZ(struct o_10265a10_0 *self, uint32_t *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    self->f_0 = (uintptr_t)c_1034b4c8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = ((uint32_t)fn_10317480(t1, in_eax, (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_eax = t2 + 1u;
    t5 = Allocator_Generic(XI_ROOM(t2 + 1u), out_eax, out_ecx, out_edx);
    t6 = (uint32_t)(*out_edx);
    self->f_4 = t5;
    if (t5 != 0)
    {
        eax = t5;
        ecx = t1;
        edx = t6;
        *out_edi = (uintptr_t)arg1;
        t7 = *arg1;
        ((uint32_t)fn_10317500((*out_ecx), eax, eax, 0u, edx, &pnx_callee_edi));
    }
    self->f_8 = 1u;
    *out_edi = in_edi;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define exception_ctor_QAEABQBDZ(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)exception_ctor_QAEABQBDZ((struct o_10265a10_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
