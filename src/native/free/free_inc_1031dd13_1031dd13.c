/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031dd13 */
#define XI_TYPED
#include "free_inc_1031dd13_1031dd13.h"

/* not converted yet: free_filbuf_10319505 */
#ifdef XI_JUDGE32
#include "free_filbuf_10319505_10319505.h"
#ifdef XI_STACK
#define free_filbuf_10319505(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_filbuf_10319505)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_filbuf_10319505(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(free_filbuf_10319505)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_filbuf_10319505(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_filbuf_10319505(sp, ...) (free_filbuf_10319505)(__VA_ARGS__)
#endif
uint32_t free_inc_1031dd13(struct o_10313f6c_0 *param, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = param->f_4;
    param->f_4 = (uint32_t)(t1 - 1u);
    if (((int32_t)(t1 - 1u)) < 0)
    {
        goto L_1031dd25;
    }
    t2 = (uintptr_t)(param->f_0 + (1));
    t3 = *param->f_0;
    param->f_0 = (uint8_t *)t2;
    *out_edx = (uintptr_t)param;
    return t3;
L_1031dd25:;
    reg_eax = in_eax;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((uint32_t)free_filbuf_10319505(-8, 0x0u, (*out_ecx), (uintptr_t)param, reg_edi, (uintptr_t)param, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
}

#undef free_filbuf_10319505

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_inc_1031dd13(a0, a1, a2, a3, a4, a5) (XI_SP(a3) free_inc_1031dd13((struct o_10313f6c_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
