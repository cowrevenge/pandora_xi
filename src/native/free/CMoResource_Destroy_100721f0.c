/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100721f0 */
#define XI_TYPED
#include "CMoResource_Destroy_100721f0.h"
#include "YmResourceFile_Sub_10073b80.h"
#include "YmResourceFile_fn_10074180_10074180.h"

uintptr_t CMoResource_Destroy(struct o_100721f0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((self->f_1a_2 >> 1u) & 1u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_1a_2;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_1a_2;
        self->f_1a_2 = (uint16_t)((uint16_t)((((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 2u))));
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 2u));
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-12) YmResourceFile_Sub(0u, (struct o_10073b80_1 *)self, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        if (!(self->f_1a_1 & 1u))
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            t3 = self->f_14;
            self->f_1a_1 = (uint8_t)(self->f_1a_1 & 0xfeu);
            *out_eax = t3;
            t4 = YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (struct o_10005a40_v6146 *)t3, (*out_eax), (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
            *out_edx = self->f_0;
            t5 = self->f_0;
            t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_100721f0_v22 *)t5)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_Destroy(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoResource_Destroy((struct o_100721f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
