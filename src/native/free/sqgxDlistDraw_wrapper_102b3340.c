/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3340 */
#define XI_TYPED
#include "sqgxDlistDraw_wrapper_102b3340.h"

/* not converted yet: sqgxDlistDraw */
#ifdef XI_JUDGE32
#include "sqgxDlistDraw_1029b9f0.h"
#define sqgxDlistDraw(a0, a1, a3, a4, a5, a6) (sqgxDlistDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void sqgxDlistDraw(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t);
#endif
void sqgxDlistDraw_wrapper(uint32_t pnx_entry, struct o_1013f0d0_v3 *arg1, uint32_t in_edx, uintptr_t *out_eax, void **out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = *out_edx;
            goto E_102b334b;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = *out_edx;
            goto E_102b3352;
        default:
            break;
    }
E_102b3340:;
    if (arg1->f_44 == 0u)
    {
        eax = arg1->f_44;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_44;
    E_102b334b:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (sqgxDlistDraw((uintptr_t)(*out_ecx), eax, eax, out_eax, (uintptr_t)out_ecx, (uintptr_t)out_edx), 0u);
        t2 = *out_edx;
        eax = t1;
        edx = t2;
    }
E_102b3352:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistDraw_wrapper(a0, a1, a2, a3, a4, a5, a6) sqgxDlistDraw_wrapper(((a0) == 0x102b334bu ? 1u : (a0) == 0x102b3352u ? 2u : 0u), (struct o_1013f0d0_v3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (void **)(uintptr_t)(a5), (a6))
