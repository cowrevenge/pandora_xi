/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200d30 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_OnCalc_10200d30.h"
#include "YkWndMessageList_fn_100f6ed0_100f6ed0.h"

/* not converted yet: YkWndMessageList_YkWndMessageList_MakeList */
#ifdef XI_JUDGE32
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#define YkWndMessageList_YkWndMessageList_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndMessageList_YkWndMessageList_MakeList)((a0), (struct YkWndMessageList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
extern uintptr_t YkWndMessageList_YkWndMessageList_MakeList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndMessageList_YkWndMessageList_OnCalc(struct o_10200d30_0 *self, struct o_1014afa0_3 *in_ebp, struct o_1014afa0_3 *in_ebx, struct x_YkWndMessageList *in_edi, uint32_t in_edx, struct x_YkWndMessageList *in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = (YkWndMessageList_fn_100f6ed0(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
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
        eax = (eax & 0xffffff00u) | self->f_64;
    }
    else
    {
        t3 = self->f_60;
        t4 = self->f_5c;
        t5 = self->f_58;
        *out_edx = t5;
        t6 = ((uint32_t)YkWndMessageList_YkWndMessageList_MakeList(0x0u, (uintptr_t)self, t5, t4, t3, t3, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, (uintptr_t)in_ebp, (uintptr_t)in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (uint32_t)(*out_edx);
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
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_YkWndMessageList_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMessageList_YkWndMessageList_OnCalc((struct o_10200d30_0 *)(uintptr_t)(a0), (struct o_1014afa0_3 *)(uintptr_t)(a1), (struct o_1014afa0_3 *)(uintptr_t)(a2), (struct x_YkWndMessageList *)(uintptr_t)(a3), (a4), (struct x_YkWndMessageList *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
