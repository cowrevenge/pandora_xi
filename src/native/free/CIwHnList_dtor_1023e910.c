/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e910 */
#define XI_TYPED
#include "CIwHnList_dtor_1023e910.h"
#include "CTkObject_dtor_10126330.h"

/* not converted yet: YmIcon_dtor */
#ifdef XI_JUDGE32
#include "YmIcon_dtor_101c7c80.h"
#ifdef XI_STACK
#define YmIcon_dtor(sp, a0, a1, a3) (YmIcon_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define YmIcon_dtor(sp, a0, a1, a3) (YmIcon_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YmIcon_dtor(uintptr_t, uintptr_t, uintptr_t *);
#define YmIcon_dtor(sp, ...) (YmIcon_dtor)(__VA_ARGS__)
#endif
void CIwHnList_dtor(struct o_1023e910_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_1033ca40;
    t1 = (uint32_t)((uint32_t)(YmIcon_dtor(-4, (uintptr_t)(&self->a_50[0]), in_edx, out_edx), 0u));
    t2 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_10333360;
    *out_edx = t2;
    CTkObject_dtor();
    return;
    return;
}

#undef YmIcon_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_dtor(a0, a1, a2, a3) (XI_SP(a2) CIwHnList_dtor((struct o_1023e910_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
