/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3b20 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "game_in_file_sqStructArray_b_102b3ba0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"

uintptr_t game_in_file_sqStructArray_e(uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)arg2) <= 0)
    {
        goto L_102b3b7e;
    }
    if (((struct o_102b3b20_0 *)arg1)->f_24 == 0)
    {
        t3 = ((struct o_102b3b20_0 *)arg1)->f_20 * (uint32_t)arg2;
        {
            pnx_callee_eax = reg_eax;
            t4 = (uint32_t)(XI_AT(-28) sqMemPoolAlloc(0u, 0xf3u, 1u, t3, (uintptr_t)(&g_103bfe40), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        }
        eax = t4;
    }
    else
    {
        eax = ((struct o_102b3b20_0 *)arg1)->f_24;
        t1 = ((struct o_102b3b20_0 *)arg1)->f_20 * (uint32_t)arg2;
        t2 = (uint32_t)(XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)t1, (void *)(intptr_t)0xf2u, t1, (uintptr_t)(&g_103bfe40), in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, eax, t1, (uintptr_t)(&g_103bfe40), 0xf2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        eax = t2;
    }
    ((struct o_102b3b20_0 *)arg1)->f_24 = eax;
    if (eax != 0)
    {
        goto L_102b3b73;
    }
    return eax;
L_102b3b73:;
    ((struct o_102b3b20_0 *)arg1)->f_18 = arg2;
    return 1u;
L_102b3b7e:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) game_in_file_sqStructArray_b((struct o_102b3ba0_0 *)arg1, reg_eax, &reg_ecx, &reg_edx));
    }
    return 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) game_in_file_sqStructArray_e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
