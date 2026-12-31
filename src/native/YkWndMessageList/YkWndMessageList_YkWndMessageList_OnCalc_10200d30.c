/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200d30 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_OnCalc_10200d30.h"
#include "YkWndMessageList_fn_100f6ed0_100f6ed0.h"

/* not converted yet: YkWndMessageList_YkWndMessageList_MakeList */
#ifdef XI_JUDGE32
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#ifdef XI_STACK
#define YkWndMessageList_YkWndMessageList_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndMessageList_YkWndMessageList_MakeList)((a0), (struct YkWndMessageList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YkWndMessageList_YkWndMessageList_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndMessageList_YkWndMessageList_MakeList)((a0), (struct YkWndMessageList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YkWndMessageList_YkWndMessageList_MakeList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMessageList_YkWndMessageList_MakeList(sp, ...) (YkWndMessageList_YkWndMessageList_MakeList)(__VA_ARGS__)
#endif
uint32_t YkWndMessageList_YkWndMessageList_OnCalc(struct o_10200d30_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (YkWndMessageList_fn_100f6ed0(&pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_64 = (uint8_t)1u;
    }
    if (self->f_64 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_64;
    }
    else
    {
        t3 = self->f_60;
        t4 = self->f_5c;
        t5 = self->f_58;
        *out_edx = t5;
        t6 = ((uint32_t)YkWndMessageList_YkWndMessageList_MakeList(-20, 0x0u, (uintptr_t)self, t5, t4, t3, t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            self->f_64 = (uint8_t)0u;
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef YkWndMessageList_YkWndMessageList_MakeList

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_YkWndMessageList_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) YkWndMessageList_YkWndMessageList_OnCalc((struct o_10200d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
