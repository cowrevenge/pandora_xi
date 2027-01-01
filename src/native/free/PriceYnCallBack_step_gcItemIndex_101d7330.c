/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7330 */
#define XI_TYPED
#include "PriceYnCallBack_step_gcItemIndex_101d7330.h"
#include "PriceYnCallBack_step_gcItemIndex_inner_step_101d72f0.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t PriceYnCallBack_step_gcItemIndex(void *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    PriceYnCallBack_step_gcItemIndex_inner_step((uintptr_t)self, &pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = (uint32_t)t3;
        esi = t1;
        goto L_101d7344;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101d7344:;
    *out_eax = eax;
    *out_ecx = ecx;
    t4 = CTkInspect_fn_100eb490(0u, arg1, out_edx);
    t5 = (uint32_t)(*out_ecx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        goto L_101d735e;
    }
    eax = t4;
    return (uint32_t)eax & 0xffffff00u;
L_101d735e:;
    ((struct o_101d7330_v2 *)esi)->f_a = (uint8_t)((uint8_t)arg1);
    ((struct o_101d7330_v2 *)esi)->f_8 = (uint16_t)(*((uint16_t *)eax));
    ((struct o_101d7330_v2 *)esi)->f_0 = arg3;
    ((struct o_101d7330_v2 *)esi)->f_b = (uint8_t)(arg4 == 0);
    *out_eax = arg3;
    t6 = XI_CALL_AT(-8, (uintptr_t)c_100df980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg3, (uintptr_t)((uint32_t)((uintptr_t)((uint8_t)arg1))), (uintptr_t)((uint32_t)((uintptr_t)((uint16_t)arg2))), (uintptr_t)arg4, (uintptr_t)in_edi);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack_step_gcItemIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) PriceYnCallBack_step_gcItemIndex((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
