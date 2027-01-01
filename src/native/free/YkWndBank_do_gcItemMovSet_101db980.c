/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101db980 */
#define XI_TYPED
#include "YkWndBank_do_gcItemMovSet_101db980.h"
#include "CTkItemInfo_Open_1013e3b0.h"

/* not converted yet: gcItemMovSet */
#ifdef XI_JUDGE32
#include "gcItemMovSet_100eb710.h"
#ifdef XI_STACK
#define gcItemMovSet(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(gcItemMovSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define gcItemMovSet(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(gcItemMovSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t gcItemMovSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcItemMovSet(sp, ...) (gcItemMovSet)(__VA_ARGS__)
#endif
void YkWndBank_do_gcItemMovSet(uintptr_t param_1, struct o_101db980_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101db980_v20 *t5;
    uintptr_t t6;
    uintptr_t t7;
    if (param_2 == 0)
    {
        eax = (uintptr_t)param_2;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)param_1) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            t1 = param_2->f_8;
            t2 = param_2->f_0->f_2;
            t3 = param_2->f_4;
            *out_edx = t3;
            gcItemMovSet(-24, (uintptr_t)((void *)(*out_ecx)), 0x52u, param_1, t3, t2, t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t4 = (*out_edx);
            edx = t4;
        }
        t5 = g_1066346c;
        t5->f_4 = (uint8_t)0u;
        g_10663470->f_4 = (uint8_t)0u;
        eax = (uintptr_t)t5;
    }
    {
        *out_edx = edx;
        t6 = (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef gcItemMovSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_do_gcItemMovSet(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndBank_do_gcItemMovSet((uintptr_t)(uintptr_t)(a0), (struct o_101db980_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
