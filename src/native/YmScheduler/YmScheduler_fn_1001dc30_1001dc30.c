/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001dc30 */
#define XI_TYPED
#include "YmScheduler_fn_1001dc30_1001dc30.h"
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "Util_Copy16Bytes_10039810.h"

uintptr_t YmScheduler_fn_1001dc30(struct o_1001dc30_0 *self, uintptr_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1001dc30_v10 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(((unsigned char *)&self->a_2c[1] + 1));
    Util_Copy16Bytes((uintptr_t)(&l_10), (uintptr_t)(((unsigned char *)&self->a_2c[1] + 1)), in_edx, &reg_ecx, out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = g_1047b970;
        t1 = (TexMgr_FindByName((uint8_t *)(&l_10), arg1, 0u, &pnx_callee_eax, &reg_ecx, out_edx), ((struct o_1001dc30_v10 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        l_18.f_0 = (uintptr_t)((struct o_1001dc30_v10 *)eax);
        *out_eax = (uintptr_t)((struct o_1001dc30_v10 *)eax);
        *out_edx = edx;
        t3 = (XI_AT(-28) CMoBpRes_find_texture_by_name_shared_step((uintptr_t)self, (uintptr_t)((struct o_1001dc30_v10 *)eax), (*out_eax), reg_edi, 0u, &reg_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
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
#define YmScheduler_fn_1001dc30(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmScheduler_fn_1001dc30((struct o_1001dc30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
