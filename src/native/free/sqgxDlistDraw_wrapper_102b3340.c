/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3340 */
#define XI_TYPED
#include "sqgxDlistDraw_wrapper_102b3340.h"

/* not converted yet: sqgxDlistDraw */
#ifdef XI_JUDGE32
#include "sqgxDlistDraw_1029b9f0.h"
#ifdef XI_STACK
#define sqgxDlistDraw(sp, a0, a1, a3, a4, a5, a6) (sqgxDlistDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqgxDlistDraw(sp, a0, a1, a3, a4, a5, a6) (sqgxDlistDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqgxDlistDraw(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxDlistDraw(sp, ...) (sqgxDlistDraw)(__VA_ARGS__)
#endif
uintptr_t sqgxDlistDraw_wrapper(uint32_t pnx_entry, struct o_102b3340_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            goto E_102b334b;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_102b3352;
        default:
            break;
    }
E_102b3340:;
    if (arg1->f_44 == 0)
    {
        eax = (uintptr_t)arg1->f_44;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_44;
    E_102b334b:;
        *out_eax = (uintptr_t)((struct o_10003710_t3 *)eax);
        *out_edx = in_edx;
        t1 = (sqgxDlistDraw(-8, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10003710_t3 *)eax), (uintptr_t)((struct o_10003710_t3 *)eax), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
E_102b3352:;
    *out_edx = edx;
    return eax;
}

#undef sqgxDlistDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistDraw_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxDlistDraw_wrapper(((a0) == 0x102b334bu ? 1u : (a0) == 0x102b3352u ? 2u : 0u), (struct o_102b3340_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
