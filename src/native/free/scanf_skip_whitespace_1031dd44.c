/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031dd44 */
#define XI_TYPED
#include "scanf_skip_whitespace_1031dd44.h"

/* not converted yet: fn_103147f1 */
#ifdef XI_JUDGE32
#include "fn_103147f1_103147f1.h"
#ifdef XI_STACK
#define fn_103147f1(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_103147f1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define fn_103147f1(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_103147f1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_103147f1(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_103147f1(sp, ...) (fn_103147f1)(__VA_ARGS__)
#endif
/* not converted yet: free_inc_1031dd13 */
#ifdef XI_JUDGE32
#include "free_inc_1031dd13_1031dd13.h"
#ifdef XI_STACK
#define free_inc_1031dd13(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_inc_1031dd13)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define free_inc_1031dd13(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(free_inc_1031dd13)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t free_inc_1031dd13(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define free_inc_1031dd13(sp, ...) (free_inc_1031dd13)(__VA_ARGS__)
#endif
uintptr_t scanf_skip_whitespace(void *self, uint32_t *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1031dd4a:;
    *arg1 = (uint32_t)((*arg1) + 1u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((uint32_t)free_inc_1031dd13(-16, arg2, edi, 0u, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = ((uint32_t)fn_103147f1(-20, t2, t1, edx, out_edx));
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = arg2;
        edx = t5;
        goto L_1031dd4a;
    }
    edx = t5;
    edi = t1;
    *out_edx = (uint32_t)edx;
    return edi;
    return eax;
}

#undef fn_103147f1
#undef free_inc_1031dd13

/* the judge's shim includes this file and calls it with 32-bit words */
#define scanf_skip_whitespace(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) scanf_skip_whitespace((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
