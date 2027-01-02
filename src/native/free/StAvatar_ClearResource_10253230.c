/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253230 */
#define XI_TYPED
#include "StAvatar_ClearResource_10253230.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t StAvatar_ClearResource(void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10005a40_v6732 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10005a40_v6732 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (!(((struct o_10253230_1 *)arg1)->f_0_1 & 1u))
    {
        goto L_10253286;
    }
    ((struct o_10253230_1 *)arg1)->f_c = 0xffffffffu;
    ((struct o_10253230_1 *)arg1)->f_10 = 0xffffffffu;
    ((struct o_10253230_1 *)arg1)->f_4 = 0u;
    t1 = ((struct o_10253230_1 *)arg1)->f_14;
    ((struct o_10253230_1 *)arg1)->f_8 = 0u;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = (uintptr_t)eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)eax->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        *out_edx = t3;
        {
            *out_ecx = arg1 + 0x14u;
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ((struct o_10253230_1 *)arg1)->f_14 = 0;
        ecx = t4;
        edx = t5;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) SqopSystem_ClearOpcodes(((void *)(*out_ecx)), arg1 + 0x18u, reg_ebx, reg_edi, (*out_edx), out_ecx, out_edx));
    }
    t6 = ((uint32_t)((struct o_10253230_1 *)arg1)->f_0_4 & 0xffffff00u) | ((uint32_t)((struct o_10253230_1 *)arg1)->f_0_4 & 0xf3u);
    ((struct o_10253230_1 *)arg1)->f_0_4 = t6;
    return 0u;
L_10253286:;
    return 0xffffffffu;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ClearResource(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StAvatar_ClearResource((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
