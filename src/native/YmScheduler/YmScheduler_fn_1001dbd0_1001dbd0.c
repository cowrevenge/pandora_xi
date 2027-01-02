/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001dbd0 */
#define XI_TYPED
#include "YmScheduler_fn_1001dbd0_1001dbd0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "TexObj_Release_100399d0.h"
#include "Util_Copy16Bytes_10039810.h"

uintptr_t YmScheduler_fn_1001dbd0(struct o_1001dbd0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100384b0_1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1000a820_v82 *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&self->p_31);
    Util_Copy16Bytes((uintptr_t)(&l_10), (uintptr_t)(&self->p_31), in_edx, &reg_ecx, out_edx);
    t1 = (uint32_t)(*out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_edx = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = g_1047b970;
        t2 = (TexMgr_FindByName((uint8_t *)(&l_10), (uintptr_t)self, 0u, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_1000a820_v82 *)pnx_callee_eax));
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t3;
        if (((struct o_1000a820_v82 *)eax)->f_4 != 0)
        {
            ecx = ((struct o_1000a820_v82 *)eax)->f_4;
            ((struct o_1000a820_v82 *)eax)->f_4 = (uint32_t)((uint32_t)ecx - 1u);
        }
        if (((struct o_1000a820_v82 *)eax)->f_4 == 0)
        {
            *out_eax = (uintptr_t)((struct o_1000a820_v82 *)eax);
            *out_edx = (uint32_t)edx;
            t4 = (XI_AT(-20) TexObj_Release((struct o_100399d0_0 *)((struct o_1000a820_v82 *)eax), &reg_ecx, out_edx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1001dbd0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmScheduler_fn_1001dbd0((struct o_1001dbd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
