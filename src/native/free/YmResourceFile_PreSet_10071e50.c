/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e50 */
#define XI_TYPED
#include "YmResourceFile_PreSet_10071e50.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmGenerater_fn_10048220_10048220.h"

uintptr_t YmResourceFile_PreSet(uintptr_t self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10071e50_v18 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10071e50_v18 *t5;
    uintptr_t t6;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 0u;
    l_28.f_0 = 5u;
    l_2c.f_0 = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-48) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)self, 5u, 0u, 0xffffffffu, reg_ebx, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_20.f_0 = 0u;
    *out_edx = t1;
    {
        l_20.f_0 = 0u;
        t2 = ((XI_AT(-36) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10071e50_v18 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        goto L_10071e88;
    }
    eax = (uintptr_t)t2;
    edx = t3;
L_10071e72:;
    *out_edx = edx;
    (XI_AT(-32) YmGenerater_fn_10048220(0u, (struct o_10048220_1 *)((struct o_10071e50_v18 *)eax), reg_ebp, reg_edi, (*out_edx), reg_esi, (struct o_10048220_1 *)reg_edi, (struct o_10048220_7 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    l_20.f_0 = 0u;
    *out_edx = t4;
    {
        l_20.f_0 = 0u;
        t5 = ((XI_AT(-36) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10071e50_v18 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        goto L_10071e72;
    }
    eax = (uintptr_t)t5;
L_10071e88:;
    return eax;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_PreSet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YmResourceFile_PreSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
